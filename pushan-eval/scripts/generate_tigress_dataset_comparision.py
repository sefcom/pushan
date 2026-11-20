import json
import matplotlib.pyplot as plt
import pandas as pd

plt.rcParams.update({
    "axes.titlesize": 16,
    "axes.labelsize": 14,
    "xtick.labelsize": 12,
    "ytick.labelsize": 12,
    "legend.fontsize": 13
})

# Load the JSON files
with open("../dataset/salwan_deobfuscated_binaries/tigress_salwan_scores.json") as f1, open("../dataset/tigress/tigress_scores.json") as f2:
    salwan_data = json.load(f1)
    tigress_data = json.load(f2)

# Find common script IDs
common_keys = set(salwan_data.keys()) & set(tigress_data.keys())
# Build a DataFrame with comparison data
comparison = []
for key in common_keys:
    comparison.append({
        "script_id": key,
        "salwan_similarity": salwan_data[key]["similarity"],
        "pushan_similarity": tigress_data[key]["similarity"]
    })

df = pd.DataFrame(comparison)

# Plot the histogram
plt.figure(figsize=(10, 6))
plt.hist(df["salwan_similarity"]*100, bins=30, alpha=0.6, label="Salwan", color="red", edgecolor='black')
plt.hist(df["pushan_similarity"]*100, bins=30, alpha=0.6, label="PUSHAN", color="blue", edgecolor='black')

#plt.title("Histogram of Similarity Scores (Salwan vs PUSHAN)", fontsize=14)
plt.xlabel("Similarity %")
plt.ylabel("Frequency")
plt.legend()
plt.grid(True, linestyle="--", alpha=0.5)
plt.tight_layout()

# Save to PDF
plt.savefig("similarity_histogram.pdf", format="pdf")


