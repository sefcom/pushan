#!/usr/bin/env python3
"""
Plot exact/hu/pushan/vj trends from many JSON files, sorted by exact.

Input JSON format (per file):
{
  "<function_name>": {
      "exact": <number>,
      "hu": <number>,
      "pushan": [<...>, <value_of_interest>, ...],
      "vj": <number>
  },
  ...
}

Behavior:
- Recursively reads all *.json files under data_dir
- Extracts exact, hu, pushan[1], vj per function
- Sorts all rows by exact ascending
- Plots faint raw points + bold smoothed trend lines
  (rolling mean by default; optional LOWESS)
"""

import argparse
import json
import math
from pathlib import Path
from typing import Any, Dict, List, Optional, Tuple

import matplotlib.pyplot as plt
import numpy as np
import pandas as pd


def safe_float(x: Any) -> Optional[float]:
    """Convert x to float if possible and finite; otherwise return None."""
    try:
        v = float(x)
        if math.isfinite(v):
            return v
        return None
    except Exception:
        return None


def extract_scores(alg_dict: Dict[str, Any]) -> Tuple[Optional[float], Optional[float], Optional[float], Optional[float]]:
    """
    Extract (exact, hu, pushan_value, vj) from a per-function dict.
    pushan_value is pushan[1] when pushan is list/tuple and length > 1.
    """
    exact = safe_float(alg_dict.get("exact"))
    hu = safe_float(alg_dict.get("hu"))
    vj = safe_float(alg_dict.get("vj"))

    pushan_raw = alg_dict.get("pushan")
    pushan_val = None
    if isinstance(pushan_raw, (list, tuple)) and len(pushan_raw) > 1:
        pushan_val = safe_float(pushan_raw[1])

    return exact, hu, pushan_val, vj


def load_all_rows(data_dir: Path) -> List[Dict[str, Any]]:
    """
    Reads all JSON files in data_dir (recursively).
    Returns rows: {file, function, exact, hu, pushan, vj}.
    Skips items missing exact (since we sort by exact).
    """
    rows: List[Dict[str, Any]] = []

    json_files = sorted(data_dir.rglob("*.json"))
    if not json_files:
        raise FileNotFoundError(f"No .json files found under: {data_dir}")

    for fp in json_files:
        try:
            with fp.open("r", encoding="utf-8") as f:
                obj = json.load(f)
        except Exception as e:
            print(f"[WARN] Skipping unreadable JSON: {fp} ({e})")
            continue

        if not isinstance(obj, dict):
            print(f"[WARN] Skipping non-dict JSON root: {fp}")
            continue

        for func_name, alg_dict in obj.items():
            if not isinstance(alg_dict, dict):
                continue

            exact, hu, pushan, vj = extract_scores(alg_dict)
            if exact is None:
                continue

            rows.append(
                {
                    "file": str(fp),
                    "function": str(func_name),
                    "exact": exact,
                    "hu": hu,
                    "pushan": pushan,
                    "vj": vj,
                }
            )

    if not rows:
        raise ValueError("No usable rows found (are 'exact' values present in your JSONs?)")

    return rows


def rolling_smooth(series: pd.Series, window: int) -> pd.Series:
    """Centered rolling mean smoothing."""
    return series.rolling(window, center=True, min_periods=max(3, window // 5)).mean()


def lowess_smooth(y: np.ndarray, frac: float) -> np.ndarray:
    """
    LOWESS smoothing (requires statsmodels).
    Returns an array of same length with NaNs preserved.
    """
    from statsmodels.nonparametric.smoothers_lowess import lowess  # type: ignore

    y = y.astype(float)
    mask = ~np.isnan(y)
    smoothed = np.full_like(y, np.nan, dtype=float)

    if mask.sum() < 5:
        return smoothed

    x_idx = np.where(mask)[0]
    smoothed_vals = lowess(y[mask], x_idx, frac=frac, return_sorted=False)
    smoothed[mask] = smoothed_vals
    return smoothed


def main() -> None:
    ap = argparse.ArgumentParser(description="Plot smoothed exact/hu/pushan/vj trends sorted by exact.")
    ap.add_argument("data_dir", type=str, help="Directory containing JSON files (recursively searched).")
    ap.add_argument("--title", type=str, default="Smoothed trend comparison (sorted by exact)", help="Plot title.")
    ap.add_argument(
        "--smooth",
        choices=["rolling", "lowess"],
        default="rolling",
        help="Smoothing method for trend lines.",
    )
    ap.add_argument(
        "--window",
        type=int,
        default=0,
        help="Rolling window size (only for --smooth rolling). Default adapts to dataset size.",
    )
    ap.add_argument(
        "--lowess-frac",
        type=float,
        default=0.08,
        help="LOWESS fraction (only for --smooth lowess). Higher = smoother.",
    )
    ap.add_argument(
        "--raw-alpha",
        type=float,
        default=0.12,
        help="Alpha for raw scatter points.",
    )
    ap.add_argument(
        "--raw-size",
        type=float,
        default=10.0,
        help="Marker size for raw scatter points.",
    )
    ap.add_argument(
        "--trend-width",
        type=float,
        default=3.0,
        help="Line width for smoothed trend lines.",
    )
    ap.add_argument("--show-labels", action="store_true", help="Show function names on x-axis (can get crowded).")
    ap.add_argument("--output", type=str, default="", help="If set, save plot to this path instead of showing it.")
    ap.add_argument("--gt-zero-only", action="store_true", help="Only plot functions with exact > 0.")
    args = ap.parse_args()

    data_dir = Path(args.data_dir).expanduser().resolve()
    rows = load_all_rows(data_dir)

    df = pd.DataFrame(rows).sort_values("exact").reset_index(drop=True)
    x = np.arange(len(df))

    # Ensure numeric dtype; keep missing as NaN
    for col in ["exact", "hu", "pushan", "vj"]:
        df[col] = pd.to_numeric(df[col], errors="coerce")

    # removes cases of 0 exact score
    if args.gt_zero_only:
        df = df[df["exact"] > 0].reset_index(drop=True)

    # (Optional but recommended) drop rows with missing exact since we sort/plot by it
    df = df.dropna(subset=["exact"])

    # Sort and reset index so lengths are consistent
    df = df.sort_values("exact").reset_index(drop=True)

    # NOW create x
    x = np.arange(len(df))

    # Smoothing
    if args.smooth == "rolling":
        window = args.window if args.window and args.window > 1 else max(10, len(df) // 30)
        df["exact_smooth"] = rolling_smooth(df["exact"], window)
        df["hu_smooth"] = rolling_smooth(df["hu"], window)
        df["pushan_smooth"] = rolling_smooth(df["pushan"], window)
        df["vj_smooth"] = rolling_smooth(df["vj"], window)
        subtitle = f"(rolling window={window})"
    else:
        # LOWESS smoothing (requires statsmodels)
        df["exact_smooth"] = lowess_smooth(df["exact"].to_numpy(), frac=args.lowess_frac)
        df["hu_smooth"] = lowess_smooth(df["hu"].to_numpy(), frac=args.lowess_frac)
        df["pushan_smooth"] = lowess_smooth(df["pushan"].to_numpy(), frac=args.lowess_frac)
        df["vj_smooth"] = lowess_smooth(df["vj"].to_numpy(), frac=args.lowess_frac)
        subtitle = f"(LOWESS frac={args.lowess_frac})"

    # Plot
    plt.figure(figsize=(13, 6))

    # Raw points (light, optional context)
    plt.scatter(x, df["exact"], s=args.raw_size, alpha=args.raw_alpha)
    plt.scatter(x, df["hu"], s=args.raw_size, alpha=args.raw_alpha)
    plt.scatter(x, df["pushan"], s=args.raw_size, alpha=args.raw_alpha)
    plt.scatter(x, df["vj"], s=args.raw_size, alpha=args.raw_alpha)

    # Trend lines (primary signal)
    plt.plot(x, df["exact_smooth"], linewidth=args.trend_width, label="exact (trend)")
    plt.plot(x, df["hu_smooth"], linewidth=args.trend_width, label="hu (trend)")
    plt.plot(x, df["pushan_smooth"], linewidth=args.trend_width, label="cfged (trend)")
    plt.plot(x, df["vj_smooth"], linewidth=args.trend_width, label="vj (trend)")

    plt.title(f"{args.title} {subtitle}")
    plt.xlabel("Functions (sorted by exact)")
    plt.ylabel("Score")
    plt.grid(alpha=0.25)
    plt.legend()
    plt.tight_layout()

    if args.show_labels:
        labels = df["function"].tolist()
        plt.xticks(x, labels, rotation=90)
        plt.tight_layout()

    if args.output:
        out_path = Path(args.output).expanduser().resolve()
        out_path.parent.mkdir(parents=True, exist_ok=True)
        plt.savefig(out_path, dpi=200, bbox_inches="tight")
        print(f"Saved plot to: {out_path}")
    else:
        plt.show()


if __name__ == "__main__":
    main()
