# Pushan Evaluation
The evaluation project for the Pushan Deobfuscator.

## Installation
This will install a specific version of `angr` that is compatible. PLEASE USE A VENV.
```
mkvirtualenv pushan-eval
pip install -e .
pip install -r requirements.txt
```

## Usage
Because things are a little hacky right now, there is three different evals you can get:
### Previous Work Malware (Pushan Only)
To get scores for the supported binaries and their deobfuscation, use the test for now:
```
python tests/test_deobfuscation_eval.py
```

You must execute it from it's `__main__` as shown above. For now this will output something like the following:
```markdown
[+] Running evaluation on 4 targets...
Target              | Sim %  | Edit Dist | Node # Diff | Edge # Diff
------------------- | ------ | --------- | ----------- | -----------
Netsky (VMProtect)  | 95.83% | 5.0       | 1           | 1          
Netsky (Themida)    | 95.83% | 5.0       | 1           | 1          
Huffman (VMProtect) | 93.52% | 7.0       | 1           | 1          
Huffman (Themida)   | 92.31% | 8.0       | 3           | 3  
```

#### Updating the evaluation
To run it on an updated version of the AIL pickle or the binaries, simply edit the `tests/` folder and their 
specific subfolders for your target. For example, to update the deobfuscated AIL pickle for the `Netsky (VMProtect)`
target, you would replace `tests/netsky/vmprot_deob_ail.pickle` with the new one. You can also do this for the original
binary if you like. 

### Tigress
To get scores for the Tigress dataset, run:
```
pushan-eval --eval-tigress ./dataset/tigress 
```

This will output a `tigress_scores.json` in the same directory the dataset exits. If you'd like to run only one
specific sample, you can instead provide a path to just that samples directory:

```
pushan-eval --eval-tigress ./dataset/tigress/script_0_0/
```

#### Salwan Evaluation
To run the previous work's evaluation on the Tigress dataset, you can use:
```
pushan-eval --eval-salwan ./dataset/salwan_deobfuscated_binaries --eval-tigress ./dataset/tigress
```

This will output the `tigress_salwan_scores.json` in the same directory as the dataset.

#### Updating the evaluation
Update the cfgs found in each `script*` folder


### Previous Work Malware (Yadegari Eval)
Use the `./previous_work_eval.py`.

| Target               | Sim %  | Edit Dist | Node# Diff | Edge# Diff | \|OG CFG\| | \|Deob CFG\| |
|----------------------|--------|-----------|------------|------------|------------|--------------|
| Blaster (VMProtect)  | 48.84% | 44.0      | 12         | 18         | 58         | 28           |
| Netsky (VMProtect)   | 34.1%  | 143.0     | 28         | 47         | 146        | 71           |
| Netsky (Themida)     | 19.1%  | 144.0     | 44         | 70         | 146        | 32           |
| Huffman (VMProtect)  | 32.59% | 91.0      | 20         | 31         | 42         | 93           |
| Huffman (Themida)    | 30.77% | 90.0      | 19         | 27         | 42         | 88           |
| Hunatcha (VMProtect) | 30.0%  | 42.0      | 15         | 23         | 11         | 49           |
| Hunatcha (Themida)   | 23.38% | 59.0      | 22         | 33         | 11         | 66           |
| Newstar (VMProtect)  | 52.94% | 16.0      | 4          | 6          | 12         | 22           |
| Newstar (Themida)    | 18.39% | 71.0      | 26         | 37         | 12         | 75           |


## TODO
- [ ] Add api to add more targets and still do the eval
- [ ] Show single-case CLI usage

