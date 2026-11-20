from pathlib import Path
from pushan_eval.eval_target import EvaluationTarget
from pushan_eval.evaluate import evaluate_yadegari_target


def tablify_data(scored_by_target):
    table_summary = list()
    for program, data in scored_by_target.items():
        row = {"Target": program}
        for metric_name, metric_data in data.items():
            row[metric_name] = metric_data

        table_summary.append(row)

    def format_table(myDict, colList=None):
        """ Pretty print a list of dictionaries (myDict) as a dynamically sized table.
        If column names (colList) aren't specified, they will show in random order.
        Author: Thierry Husson - Use it as you want but don't blame me.
        """
        if not colList: colList = list(myDict[0].keys() if myDict else [])
        myList = [colList]  # 1st row = header
        for item in myDict: myList.append([str(item[col] if item[col] is not None else '') for col in colList])
        colSize = [max(map(len, col)) for col in zip(*myList)]
        formatStr = ' | '.join(["{{:<{}}}".format(i) for i in colSize])
        myList.insert(1, ['-' * i for i in colSize])  # Seperating line
        for item in myList: yield formatStr.format(*item)

    table = "\n".join(format_table(table_summary))
    return table


if __name__ == "__main__":
    yadegari_dir = Path("./dataset/yadegari_targets").absolute()
    target_files = list(yadegari_dir.glob("*.toml"))
    data_by_target = {}
    for target_file in target_files:
        target = EvaluationTarget.from_toml(target_file)
        score_data = evaluate_yadegari_target(target_file)

        name = target.name.split("_")[0].capitalize()
        obfuscator = target.obfuscator.capitalize()

        data_by_target[f"{name} ({obfuscator})"] = {
            "Sim %": f"{round(score_data[0] * 100, 2)}%",
            "Edit Dist": score_data[1],
            "Node# Diff": score_data[2],
            "Edge# Diff": score_data[3],
            "|OG CFG|": score_data[4],
            "|Deob CFG|": score_data[5],
        }

    table_str = tablify_data(data_by_target)
    print(table_str)
