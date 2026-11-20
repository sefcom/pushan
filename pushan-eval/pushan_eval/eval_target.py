from pathlib import Path
import toml


class EvaluationTarget:
    def __init__(
        self, name: str, obfuscator: str, original_binary: Path, deobfuscated_cfg: Path, original_func: int,
        only_calls=False
    ):
        self.name = name
        self.obfuscator = obfuscator
        self.original_binary = original_binary
        self.deobfuscated_cfg = deobfuscated_cfg
        self.original_func = original_func
        self.only_calls = only_calls

    @classmethod
    def from_toml(cls, toml_path: Path):
        with open(toml_path, 'r') as f:
            toml_dict = toml.load(f)

        return cls(
            toml_dict['name'], toml_dict['obfuscator'], Path(toml_dict['original_binary']),
            Path(toml_dict['deobfuscated_cfg']), toml_dict['original_func'],
            only_calls=toml_dict.get('only_calls', False)
        )

    def __str__(self):
        return f"<EvalTarget: name={self.name} ({self.obfuscator})>"

    def __repr__(self):
        return self.__str__()

