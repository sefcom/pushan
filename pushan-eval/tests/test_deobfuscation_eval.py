import json
import unittest
from pathlib import Path
import tempfile
import logging
import subprocess

import pushan_eval
from pushan_eval import evaluate_on_files

PRIV_PATH = Path(__file__).parent.absolute()
NETSKY_PATH = PRIV_PATH / "netsky"
NETSKY_ULTRA_VMP_PATH = PRIV_PATH / "netsky_ultra_vmp"
HUFFMAN_PATH = PRIV_PATH / "huffman"
HUFFMAN_ULTRA_VMP_PATH = PRIV_PATH / "huffman_ultra_vmp"
CAIRUH_PATH = PRIV_PATH / "cairuh"
CAIRUH_ULTRA_VMP_PATH = PRIV_PATH / "cairuh_ultra_vmp"
NEWSTAR_PATH = PRIV_PATH / "newstar"
NEWSTAR_INFECT_ULTRA_VMP_PATH = PRIV_PATH / "newstar_infect_ultra_vmp"
NEWSTAR_BACKDOOR_PATH = PRIV_PATH / "newstar_backdoor"
NEWSTAR_BACKDOOR_ULTRA_VMP_PATH = PRIV_PATH / "newstar_backdoor_ultra_vmp"
BLASTER_PATH = PRIV_PATH / "blaster"
BLASTER_ULTRA_VMP_PATH = PRIV_PATH / "blaster_ultra_vmp"
BLASTER_DOLPHIN_THEMIDA_PATH = PRIV_PATH / "blaster_dolphin_themida"
BLASTER_TIGER_THEMIDA_PATH = PRIV_PATH / "blaster_tiger_themida"
JUST_IF_PATH = PRIV_PATH / "just_if"
JUST_IF_ULTRA_VMP_PATH = PRIV_PATH / "just_if_ultra_vmp"
JUST_IF_DOLPHIN_THEMIDA_PATH = PRIV_PATH / "just_if_dolphin_themida"
JUST_IF_TIGER_THEMIDA_PATH = PRIV_PATH / "just_if_tiger_themida"
LOOP_PATH = PRIV_PATH / "loop"
LOOP_ULTRA_VMP_PATH = PRIV_PATH / "loop_ultra_vmp"
PACKED_JUST_IF_VMP_PATH = PRIV_PATH / "packed_just_if_vmp"
PACKED_LOOP_VMP_PATH = PRIV_PATH / "packed_loop_vmp"
HUNATCHA_PATH = PRIV_PATH / "hunatcha"
HUNATCHA_ULTRA_VMP_PATH = PRIV_PATH / "hunatcha_ultra_vmp"
SMT_NO_SOLVE_PATH = PRIV_PATH / "smt_no_solve"
SMT_NO_SOLVE_ULTRA_VMP_PATH = PRIV_PATH / "smt_no_solve_ultra_vmp"
CURL_PATH = PRIV_PATH / "open-source-curl"
CURL_ULTRA_VMP_PATH = PRIV_PATH / "open-source-curl-ultra-vmp"
LIBPNG_PATH = PRIV_PATH / "open-source-libpng"
LIBPNG_ULTRA_VMP_PATH = PRIV_PATH / "open-source-libpng-ultra-vmp"
ZLIB_PATH = PRIV_PATH / "open-source-zlib"
ZLIB_ULTRA_VMP_PATH = PRIV_PATH / "open-source-zlib-ultra-vmp"
SDL_PATH = PRIV_PATH / "open-source-sdl"
SDL_ULTRA_VMP_PATH = PRIV_PATH / "open-source-sdl-ultra-vmp"

DEBUG = False
EVAL_TIMEOUT = 600
if DEBUG:
    logging.getLogger("cfgutils.similarity.ged.basque_cfged").setLevel(logging.DEBUG)


class TestDeobfuscationEval(unittest.TestCase):
    def test_cli(self):
        output = subprocess.run(["pushan-eval", "--version"], capture_output=True)
        version = output.stdout.decode().strip()
        assert version == pushan_eval.__version__
    def test_sdl_vmprotect(self):
        func_names = {
            0x180700ad0: 'memset',
            0x180002B5D: 'SDL_SetAtomicInt',
            0x180002EAA: 'SDL_WaitThread',
            0x180004ACA: 'SDL_DestroyProperties',
            0x180001BEF: 'SDL_DestroySurface',
            0x18000121C: 'SDL_aligned_free',
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                SDL_PATH / "sdl_vmprot.dll",
                SDL_PATH / "vmprot_deob_ail.pickle",
                0x18003E6C0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_sdl_ultra_vmprotect(self):
        func_names = {
            0x180700ad0: 'memset',
            0x180002B5D: 'SDL_SetAtomicInt',
            0x180002EAA: 'SDL_WaitThread',
            0x180004ACA: 'SDL_DestroyProperties',
            0x180001BEF: 'SDL_DestroySurface',
            0x18000121C: 'SDL_aligned_free',
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                SDL_ULTRA_VMP_PATH / "SDL3.dll",
                SDL_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x18003E6C0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score
    
    def test_sdl_themida(self):
        func_names = {
            0x180700ad0: 'memset',
            0x180002B5D: 'SDL_SetAtomicInt',
            0x180002EAA: 'SDL_WaitThread',
            0x180004ACA: 'SDL_DestroyProperties',
            0x180001BEF: 'SDL_DestroySurface',
            0x18000121C: 'SDL_aligned_free',
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                SDL_PATH / "sdl_themida.dll",
                SDL_PATH / "themida_deob_ail.pickle",
                0x18003E6C0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_zlib_vmprotect(self):
        func_names = {
            0x018000EBF0: 'gz_skip',
            0x018000EAC0: 'gz_fetch',
            0x018000E3F0: 'gz_load',
            0x018000E920: 'gz_decomp',
            0x018000164A :'png_free',
            0x180100068: 'memcpy'         
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                ZLIB_PATH / "zlib_vmprot.dll",
                ZLIB_PATH / "vmprot_deob_ail.pickle",
                0x018000ECF0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_zlib_ultra_vmprotect(self):
        func_names = {
            0x018000EBF0: 'gz_skip',
            0x018000EAC0: 'gz_fetch',
            0x018000E3F0: 'gz_load',
            0x018000E920: 'gz_decomp',
            0x018000164A :'png_free',
            0x180100068: 'memcpy'
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                ZLIB_ULTRA_VMP_PATH / "zlib_vmprot.dll",
                ZLIB_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x018000ECF0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_zlib_themida(self):
        func_names = {
            0x018000EBF0: 'gz_skip',
            0x018000EAC0: 'gz_fetch',
            0x018000E3F0: 'gz_load',
            0x018000E920: 'gz_decomp',
            0x018000164A :'png_free',
            0x180100068: 'memcpy'    ,
            0x7FFE55B5EBF0: "gz_skip",
            0x7FFE57FD1280: "memcpy",
            0x7FFEAD491010: "memcpy",
            0x7FFE55B5EAC0: "gz_fetch",
            0x7FFE55B5E3F0: "gz_load",
            0x7FFE55B5E920: "gz_decomp"     
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                ZLIB_PATH / "zlib_themida.dll",
                ZLIB_PATH / "themida_deob_ail.pickle",
                0x018000ECF0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score
    
        
    def test_libpng_vmprotect(self):
        func_names = {
            0x18002ED20: 'png_inflate_claim',
            0x018002EFB0: 'png_inflate',
            0x018000237C: 'inflateReset',
            0x018000186B: 'j_png_malloc_base',
            0x018000164A :'png_free',
            0x01800014BA : 'png_chunk_benign_error',
            0x0180004C40: 'png_zstream_error',
            0x180051070: 'memcmp',
            0x180051076: 'memset'         
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                LIBPNG_PATH / "libpng_vmprot.dll",
                LIBPNG_PATH / "vmprot_deob_ail.pickle",
                0x018002F2F0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_libpng_ultra_vmprotect(self):
        func_names = {
            0x18002ED20: 'png_inflate_claim',
            0x018002EFB0: 'png_inflate',
            0x018000237C: 'inflateReset',
            0x018000186B: 'j_png_malloc_base',
            0x018000164A :'png_free',
            0x01800014BA : 'png_chunk_benign_error',
            0x0180004C40: 'png_zstream_error',
            0x180051070: 'memcmp',
            0x180051076: 'memset'
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                LIBPNG_ULTRA_VMP_PATH / "libpng_vmprot.dll",
                LIBPNG_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x018002F2F0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_libpng_themida(self):
        func_names = {
            0x18002ED20: 'png_inflate_claim',
            0x018002EFB0: 'png_inflate',
            0x018000237C: 'inflateReset',
            0x018000186B: 'j_png_malloc_base',
            0x018000164A :'png_free',
            0x01800014BA : 'png_chunk_benign_error',
            0x0180004C40: 'png_zstream_error',
            0x180051070: 'memcmp',
            0x180051076: 'memset',
            0x7FFE13B5ED20: "png_inflate_claim",
            0x7FFE13B5EFB0: "png_inflate",
            0x7FFE13B3237C: "inflateReset",
            0x7FFE13B3186B: "j_png_malloc_base",
            0x7FFEA7B202B0: "memset",
            0x7FFEA7B21010: "memcpy",
            0x7FFE13B3164A: "png_free",
            0x7FFE13B314BA: "png_chunk_benign_error",
            0x7FFE13B3173A: "png_zstream_error"         
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                LIBPNG_PATH / "libpng_themida.dll",
                LIBPNG_PATH / "themida_deob_ail.pickle",
                0x018002F2F0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score
    
    def test_curl_vmprotect(self):
        func_names = {
            0x140100700: 'free',
            0x1401006f8: 'malloc',
            0x1401006b8: 'strlen',
            0x140100468: 'calloc',
            0x140001186 :'j_glob_cleanup',
            0x14002F780 : 'glob_parse',
            0x140100008: 'curl_mfprintf',
            0x140100010: 'curl_msnprintf'           
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                CURL_PATH / "curl_vmprot.exe",
                CURL_PATH / "vmprot_deob_ail.pickle",
                0x14002DAA0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_curl_ultra_vmprotect(self):
        func_names = {
            0x140100700: 'free',
            0x1401006f8: 'malloc',
            0x1401006b8: 'strlen',
            0x140100468: 'calloc',
            0x140001186 :'j_glob_cleanup',
            0x14002F780 : 'glob_parse',
            0x140100008: 'curl_mfprintf',
            0x140100010: 'curl_msnprintf'
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                CURL_ULTRA_VMP_PATH / "curl_vmprot.exe",
                CURL_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x14002DAA0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_curl_themida(self):
        func_names = {
            0x140100700: 'free',
            0x1401006f8: 'malloc',
            0x1401006b8: 'strlen',
            0x140100468: 'calloc',
            0x140001186 :'j_glob_cleanup',
            0x14002F780 : 'glob_parse',
            0x140100020: 'curl_mfprintf',
            0x140100028: 'curl_msnprintf',
            0x7FFE57F37C90: "strlen",
            0x7FFE57EC0DD0: "malloc",
            0x7FFE57EBBE60: "calloc",
            0x7FFE57EC0A20: "free",
            0x07FF782F0F780: "glob_parse",
            0x7FFE57861483: "curl_msnprintf",
            0x7FFE5786120D: "curl_mfprintf",
            0x07FF782EE1186: "j_glob_cleanup"           
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                CURL_PATH / "curl_themida.exe",
                CURL_PATH / "themida_deob_ail.pickle",
                0x14002DAA0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    #
    # smt_no_solve aka hash
    #

    def test_smt_no_solve_vmprotect(self):
        func_names = {
            0x1400011B0: 'printf',
            0x140001210: 'scanf',
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                SMT_NO_SOLVE_PATH / "smt_no_solve_vmprot.exe",
                SMT_NO_SOLVE_PATH / "vmprot_deob_ail.pickle",
                0x140001000,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score
    
    def test_smt_no_solve_themida(self):
        func_names = {
            0x1400027B1: 'printf',
            0x140001762: 'scanf',
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                SMT_NO_SOLVE_PATH / "smt_no_solve_themida.exe",
                SMT_NO_SOLVE_PATH / "themida_deob_ail.pickle",
                0x140007D30,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_smt_no_solve_ultra_vmprotect(self):
        func_names = {
            0x1400028C9: 'printf',
            0x140008580: 'printf',
            0x1400017DA: 'scanf',
            0x1400085F0: 'scanf',
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                SMT_NO_SOLVE_ULTRA_VMP_PATH / "smt_no_solve_inline_hash.exe",
                SMT_NO_SOLVE_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x140008370,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    #
    # hunatcha
    #

    def test_hunatcha_vmprotect(self):
        func_names = {
            0x401770: 'sprintf',
            0x402AF1: 'memset',
            0x402B15: 'strcat',
            0x402B21: 'strcpy',
            0x4300020: 'SetFileAttributesA',
            0x4300028: 'GetSystemDirectoryA',
            0x430003c: 'CopyFileA'
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                HUNATCHA_PATH / "hunatcha_vmprot.exe",
                HUNATCHA_PATH / "vmprot_deob_ail.pickle",
                0x4011A0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_hunatcha_ultra_vmprotect(self):
        func_names = {
            0x401770: 'sprintf',
            0x402AF1: 'memset',
            0x402B15: 'strcat',
            0x402B21: 'strcpy',
            0x4300020: 'SetFileAttributesA',
            0x4300028: 'GetSystemDirectoryA',
            0x430003c: 'CopyFileA'
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                HUNATCHA_ULTRA_VMP_PATH / "hunatcha_vmprot.exe",
                HUNATCHA_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x4011A0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score
    
    def test_hunatcha_themida(self):
        func_names = {
            0x4300024: "GetSystemDirectoryA",
            0x430011c: "strcat",
            0x4300104: "memset",
            0x4300100: "strcpy",
            0x4300000: "CopyFileA",
            0x4300020: "SetFileAttributesA",
            0x4300108: "sprintf"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                HUNATCHA_PATH / "hunatcha_themida.exe",
                HUNATCHA_PATH / "themida_deob_ail.pickle",
                0x4012B0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score
    
    #
    # loop
    #

    def test_loop_vmprotect(self):
        func_names = {
            0x14001143D: 'printf'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                LOOP_PATH / "loop_vmprot.exe",
                LOOP_PATH / "vmprot_deob_ail.pickle",
                0x140012030,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_loop_ultra_vmprotect(self):
        func_names = {
            0x14001143D: 'printf',
            0x1400118A0: 'printf',
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                LOOP_ULTRA_VMP_PATH / "loop_test.exe",
                LOOP_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x140012030,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_packed_loop_vmprotect(self):
        func_names = {
            0x14001143D: 'printf',
            0x1400118A0: 'printf',
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                PACKED_LOOP_VMP_PATH / "loop_vmprot.exe",
                PACKED_LOOP_VMP_PATH / "vmprot_deob_ail.pickle",
                0x140012030,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score
    
    def test_loop_themida(self):
        func_names = {
            0x1400024BE: 'printf'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                LOOP_PATH / "loop_themida.exe",
                LOOP_PATH / "themida_deob_ail.pickle",
                0x140006E80,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score
    
    #
    # just_if
    #

    def test_just_if_vmprotect(self):
        func_names = {
            0x140001762: 'scanf',
            0x1400027B1: 'printf'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                JUST_IF_PATH / "if_test_vmprot.exe",
                JUST_IF_PATH / "vmprot_deob_ail.pickle",
                0x140007D30,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_just_if_ultra_vmprotect(self):
        func_names = {
            0x140001762: 'scanf',
            0x1400027B1: 'printf'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                JUST_IF_ULTRA_VMP_PATH / "if_test.exe",
                JUST_IF_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x140007D30,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_packed_just_if_vmprotect(self):
        func_names = {
            0x140001762: 'scanf',
            0x1400027B1: 'printf'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                PACKED_JUST_IF_VMP_PATH / "if_test_vmprot.exe",
                PACKED_JUST_IF_VMP_PATH / "vmprot_deob_ail.pickle",
                0x140007D30,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score
    
    def test_just_if_themida(self):
        func_names = {
            0x140001762: 'scanf',
            0x1400027B1: 'printf'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                JUST_IF_PATH / "if_test_themida.exe",
                JUST_IF_PATH / "themida_deob_ail.pickle",
                0x140007D34,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_just_if_dolphin_themida(self):
        func_names = {
            0x140001762: 'scanf',
            0x1400027B1: 'printf',
            0x7FF795CA1762: 'scanf',
            0x7FF795CA27B1: 'printf',
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                JUST_IF_DOLPHIN_THEMIDA_PATH / "if_test_themida.exe",
                JUST_IF_DOLPHIN_THEMIDA_PATH / "themida_deob_ail.pickle",
                0x140007D34,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_just_if_tiger_themida(self):
        func_names = {
            0x140001762: 'scanf',
            0x1400027B1: 'printf',
            0x7FF780DD1762: 'scanf',
            0x7FF780DD27B1: 'printf',
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                JUST_IF_TIGER_THEMIDA_PATH / "if_test_themida.exe",
                JUST_IF_TIGER_THEMIDA_PATH / "themida_deob_ail.pickle",
                0x140007D34,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    #
    # Netsky
    #

    def test_netsky_vmprotect(self):
        func_names = {
            0x841040: 'printf',
            0x140200040: 'LoadLibraryA',
            0x140200028: 'OpenProcess',
            0x140200018: 'CloseHandle',
            0x140200020: 'TerminateProcess',
            0x140200030: 'FreeLibrary',
            0x140200048: 'K32EnumProcesses',
            0x14011ab07: 'K32GetModuleBaseNameA',
            0x14011aaff: 'K32EnumProcessModules',
            0x140003350: 'strcpy',
            0x140003230: 'strcmp',
            0x1400036A8: 'strupr'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NETSKY_PATH / "process_terminator_vmprot.exe",
                NETSKY_PATH / "vmprot_deob_ail.pickle",
                0x140001000,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # should actually be above 95%, but lets be conservative
        # assert score[0] >= 0.90
        return score

    def test_netsky_ultra_vmprotect(self):
        func_names = {
            0x841040: 'printf',
            0x140200040: 'LoadLibraryA',
            0x140200028: 'OpenProcess',
            0x140200018: 'CloseHandle',
            0x140200020: 'TerminateProcess',
            0x140200030: 'FreeLibrary',
            0x140200048: 'K32EnumProcesses',
            0x14011ab07: 'K32GetModuleBaseNameA',
            0x14011aaff: 'K32EnumProcessModules',
            0x140003350: 'strcpy',
            0x140003230: 'strcmp',
            0x1400036A8: 'strupr'
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NETSKY_ULTRA_VMP_PATH / "process_terminator.exe",
                NETSKY_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x140001000,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_netsky_themida(self):
        func_names = {
            0x7fff454b0800: 'LoadLibraryA',
            0x7FFF454AB0F0: 'OpenProcess',
            0x7FFF454B4BF0: 'CloseHandle',
            0x7FFF454B0A70: 'TerminateProcess',
            0x7FFF454ACAE0: 'FreeLibrary',
            0x7FF75A977208: 'K32EnumProcesses',
            0x7ff75acf000f: 'K32GetModuleBaseNameA',
            0x7ff75acf0007: 'K32EnumProcessModules',
            0x7FF75A971EC9: 'strcpy',
            0x7FF75A973F67: 'strcmp',
            0x7FF75A9723A6: 'strupr',
            0x7FFF454AB1D0: 'GetProcAddress',
            # resolve a stack offset that always contains the same func
            "s_0x48": "K32GetModuleBaseNameA",
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NETSKY_PATH / "process_terminator_themida.exe",
                NETSKY_PATH / "themida_deob_ail.pickle",
                0x140006ee0,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name,
            )

        # assert score[0] >= 0.90
        return score

    #
    # Huffman
    #

    def test_huffman_vmprotect(self):
        func_names = {
            # addrs for the original binary (unresolved syms)
            0x4015f0: 'heap_remove',
            0x401470: 'heap_destroy',
            0x401570: 'heap_add',
            0x401410: 'heap_create',
            0x401eb0: 'chkstk',
            # addrs for the deobfuscated binary (luckily, no overlap)
            0x842330: 'heap_remove',
            0x8424B0: 'heap_destroy',
            0x842360: 'heap_add',
            0x8424E0: 'heap_create',
            0x842540: 'chkstk',
            0x7b1833e0: 'memcpy',
            0x7B183960: 'memset',
            0x75520130: 'malloc',
            0x75523C50: 'free',
            0x75526810: 'realloc',
            0x7553C3C0: 'abs',
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                HUFFMAN_PATH / "huffman_vmprot.exe",
                HUFFMAN_PATH / "vmprot_deob_ail.pickle",
                0x401620,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )
        print(score)
        # assert score[0] >= 0.90
        return score

    def test_huffman_ultra_vmprotect(self):
        func_names = {
            # addrs for the original binary (unresolved syms)
            0x4015f0: 'heap_remove',
            0x401470: 'heap_destroy',
            0x401570: 'heap_add',
            0x401410: 'heap_create',
            0x401eb0: 'chkstk',
            # addrs for the deobfuscated binary (luckily, no overlap)
            0x842330: 'heap_remove',
            0x8424B0: 'heap_destroy',
            0x842360: 'heap_add',
            0x8424E0: 'heap_create',
            0x842540: 'chkstk',
            0x7b1833e0: 'memcpy',
            0x7B183960: 'memset',
            0x75520130: 'malloc',
            0x75523C50: 'free',
            0x75526810: 'realloc',
            0x7553C3C0: 'abs',
        }
        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                HUFFMAN_ULTRA_VMP_PATH / "huffman.exe",
                HUFFMAN_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x401620,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_huffman_themida(self):
        func_names = {
            # original addrs
            0x401410: 'heap_create',
            0x401570: 'heap_add',
            0x401470: 'heap_destroy',
            0x4015f0: 'heap_remove',
            0x401eb0: 'chkstk',
            # addrs for the deobfuscated binary (luckily, no overlap)
            0x842330: 'heap_remove',
            0x8424B0: 'heap_destroy',
            0x842360: 'heap_add',
            0x8424E0: 'heap_create',
            0x842540: 'chkstk',
            0x7b1833e0: 'memcpy',
            0x7B183960: 'memset',
            0x75520130: 'malloc',
            0x75523C50: 'free',
            0x75526810: 'realloc',
            0x7553C3C0: 'abs',
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                HUFFMAN_PATH / "huffman_themida.exe",
                HUFFMAN_PATH / "themida_deob_ail.pickle",
                0x401620,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )
        
        print(score[0])
        # assert score[0] >= 0.90
        return score

    def test_cairuh_vmprotect(self):
        func_names = {
            0x600094: "srand",
            0x600098: "rand",
            0x600070: "memset",
            0x60009c: "strcat",
            0x6000a0: "strlen",
            0x6000a4: "strcpy",
            0x60003c: "GetTickCount",
            0x600054: "RegOpenKeyExA",
            0x600060: "RegQueryValueExA",
            0x600058: "RegCloseKey",
            0x600044: "CopyFileA",
            0x4F1090: "CiphStr",
            0x4f1713: "security_check_cookie"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                CAIRUH_PATH / "Cairuh.exe",
                CAIRUH_PATH / "vmprot_deob_ail.pickle",
                0x4010B5,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # assert score[0] >= 0.90
        return score

    def test_cairuh_ultra_vmprotect(self):
        func_names = {
            0x600094: "srand",
            0x600098: "rand",
            0x600070: "memset",
            0x60009c: "strcat",
            0x6000a0: "strlen",
            0x6000a4: "strcpy",
            0x60003c: "GetTickCount",
            0x600054: "RegOpenKeyExA",
            0x600060: "RegQueryValueExA",
            0x600058: "RegCloseKey",
            0x600044: "CopyFileA",
            0x4F1090: "CiphStr",
            0x4f1713: "security_check_cookie"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                CAIRUH_ULTRA_VMP_PATH / "Cairuh.exe",
                CAIRUH_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x4010B5,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score
    
    def test_cairuh_themida(self):
        func_names = {
            0x75302610: "rand",
            0x75302520: "srand",
            0x75203960: "memset",
            0x7530C840: "strcat",
            0x7530CE30: "strlen",
            0x7530C830: "strcpy",
            0x75d02a40: "GetTickCount",
            0x7669ecd0: "RegOpenKeyExA",
            0x7669EB10: "RegQueryValueExA",
            0x7669EBE0: "RegCloseKey",
            0x75CF8B60: "CopyFileA",
            0x2E1090: "CiphStr",
            0x2e170e: "security_check_cookie"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                CAIRUH_PATH / "Cairuh.exe",
                CAIRUH_PATH / "themida_deob_ail.pickle",
                0x4010b5,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # assert score[0] >= 0.90
        return score

    def test_newstar_vmprotect(self):
        func_names = {
            0x800010: "GetModuleFileNameW",
            0x800014: "FindFirstFileW",
            0x800018: "SetFileAttributesW",
            0x80001c: "CopyFileW",
            0x800020: "FindNextFileW",
            0x6C1161: "security_check_cookie"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NEWSTAR_PATH / "newstar-infect.exe",
                NEWSTAR_PATH / "vmprot_deob_ail.pickle",
                0x401080,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        # assert score[0] >= 0.90
        return score

    def test_newstar_ultra_vmprotect(self):
        func_names = {
            0x800010: "GetModuleFileNameW",
            0x800014: "FindFirstFileW",
            0x800018: "SetFileAttributesW",
            0x80001c: "CopyFileW",
            0x800020: "FindNextFileW",
            0x6C1161: "security_check_cookie"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NEWSTAR_INFECT_ULTRA_VMP_PATH / "newstar-infect.exe",
                NEWSTAR_INFECT_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x401080,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_newstar_themida(self):
        func_names = {
            0x75d00fa0: "GetModuleFileNameW",
            0x75d038c0: "FindFirstFileW",
            0x75d03bd0: "SetFileAttributesW",
            0x75d03e80: "CopyFileW",
            0x75d03910: "FindNextFileW",
            0x52116d: "security_check_cookie"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NEWSTAR_PATH / "newstar-infect.exe",
                NEWSTAR_PATH / "themida_deob_ail.pickle",
                0x401080,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_newstar_backdoor_vmprot(self):
        func_names = {
            'WSAStartup': 0x60001c,
            'WSASocketA': 0x600010,
            'htons': 0x600020,
            'htonl': 0x600018,
            'bind': 0x600004,
            'listen': 0x600024,
            'accept': 0x600008,
            'recv': 0x600014,
            'send': 0x60000c,
            'closesocket': 0x600000,
            'CreateProcessA': 0x60002c,
            'memset': 0x600068,
            'strcmp': 0x600084,
            'security_check_cookie': 0x4A11E0
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NEWSTAR_BACKDOOR_PATH / "newstar.exe",
                NEWSTAR_BACKDOOR_PATH / "vmprot_deob_ail.pickle",
                0x401000,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_newstar_backdoor_ultra_vmprot(self):
        func_names = {
            'WSAStartup': 0x60001c,
            'WSASocketA': 0x600010,
            'htons': 0x600020,
            'htonl': 0x600018,
            'bind': 0x600004,
            'listen': 0x600024,
            'accept': 0x600008,
            'recv': 0x600014,
            'send': 0x60000c,
            'closesocket': 0x600000,
            'CreateProcessA': 0x60002c,
            'memset': 0x600068,
            'strcmp': 0x600084,
            'security_check_cookie': 0x4A11E0
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NEWSTAR_BACKDOOR_ULTRA_VMP_PATH / "newstar.exe",
                NEWSTAR_BACKDOOR_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x401000,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_newstar_backdoor_themida(self):
        func_names = {
            0x74F99CC0: "WSAStartup",
            0x74FA7140: "WSASocketA",
            0x74F956E0: "htons",
            0x74F95350: "htonl",
            0x74F9D890: "bind",
            0x74FA5D90: "listen",
            0x74FA69C0: "accept",
            0x74FA23A0: "recv",
            0x74FA58A0: "send",
            0x74F9EA60: "closesocket",
            0x764E4110: "CreateProcessA",
            0x70983960: "memset",
            0x7605c9a0: "strcmp",
            0xEB1208: "security_check_cookie"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                NEWSTAR_BACKDOOR_PATH / "newstar.exe",
                NEWSTAR_BACKDOOR_PATH / "themida_deob_ail.pickle",
                0x401000,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_blaster_vmprot(self):
        func_names = {
            0xb00054: "connect",
            0xb00074: "htons",
            0xb0007c: "socket",
            0xb00070: "ioctlsocket",
            0xb00078: "inet_addr",
            0xb00060: "select",
            0xb00058: "closesocket",
            0xb00068: "getpeername",
            0xb0008c: "inet_ntoa",
            0xb00004: "Sleep",
            0xb00094: "memset",
            0x9A19D6: "security_check_cookie",
            0x9A14DD: "blaster_exploit_target",
            0x9A12E3: "blaster_increment_ip",
            0x9A1048: "sprintf"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                BLASTER_PATH / "blaster.exe",
                BLASTER_PATH / "vmprot_deob_ail.pickle",
                0x40134E,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_blaster_ultra_vmprot(self):
        func_names = {
            0xb00054: "connect",
            0xb00074: "htons",
            0xb0007c: "socket",
            0xb00070: "ioctlsocket",
            0xb00078: "inet_addr",
            0xb00060: "select",
            0xb00058: "closesocket",
            0xb00068: "getpeername",
            0xb0008c: "inet_ntoa",
            0xb00004: "Sleep",
            0xb00094: "memset",
            0x9A19D6: "security_check_cookie",
            0x9A14DD: "blaster_exploit_target",
            0x9A12E3: "blaster_increment_ip",
            0x9A1048: "sprintf"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                BLASTER_ULTRA_VMP_PATH / "blaster.exe",
                BLASTER_ULTRA_VMP_PATH / "vmprot_deob_ail.pickle",
                0x40134E,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_blaster_themida(self):
        func_names = {
            0x75DC5710: "connect",
            0x75DB56E0: "htons",
            0x75DBC990: "socket",
            0x75DC2520: "ioctlsocket",
            0x75DB57E0: "inet_addr",
            0x75DC5E50: "select",
            0x75DBEA60: "closesocket",
            0x75DC3200: "getpeername",
            0x75DB5940: "inet_ntoa",
            0x777415A0: "Sleep",
            0x753A3960: "memset",
            0xF519EA: "security_check_cookie",
            0xF514F1: "blaster_exploit_target",
            0xF512E3: "blaster_increment_ip",
            0xF51048: "sprintf"
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                BLASTER_PATH / "blaster.exe",
                BLASTER_PATH / "themida_deob_ail.pickle",
                0x40134E,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_blaster_dolphin_themida(self):
        func_names = {
            0x75DC5710: "connect",
            0x75DB56E0: "htons",
            0x75DBC990: "socket",
            0x75DC2520: "ioctlsocket",
            0x75DB57E0: "inet_addr",
            0x75DC5E50: "select",
            0x75DBEA60: "closesocket",
            0x75DC3200: "getpeername",
            0x75DB5940: "inet_ntoa",
            0x777415A0: "Sleep",
            0x753A3960: "memset",
            0xF519EA: "security_check_cookie",
            0xF514F1: "blaster_exploit_target",
            0xF512E3: "blaster_increment_ip",
            0xF51048: "sprintf",
            0x762A5710: "connect",
            0x762956E0: "htons",
            0x7629C990: "socket",
            0x762A2520: "ioctlsocket",
            0x762957E0: "inet_addr",
            0x762A5E50: "select",
            0x7629EA60: "closesocket",
            0x762A3200: "getpeername",
            0x76295940: "inet_ntoa",
            0x763C11A0: "Sleep",
            0x6D61E710: "memset",
            0x002319EA: "security_check_cookie",
            0x002314F1: "blaster_exploit_target",
            0x002312E3: "blaster_increment_ip",
            0x00231048: "sprintf",
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                BLASTER_DOLPHIN_THEMIDA_PATH / "blaster.exe",
                BLASTER_DOLPHIN_THEMIDA_PATH / "themida_deob_ail.pickle",
                0x40134E,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

    def test_blaster_tiger_themida(self):
        func_names = {
            0x75DC5710: "connect",
            0x75DB56E0: "htons",
            0x75DBC990: "socket",
            0x75DC2520: "ioctlsocket",
            0x75DB57E0: "inet_addr",
            0x75DC5E50: "select",
            0x75DBEA60: "closesocket",
            0x75DC3200: "getpeername",
            0x75DB5940: "inet_ntoa",
            0x777415A0: "Sleep",
            0x753A3960: "memset",
            0xF519EA: "security_check_cookie",
            0xF514F1: "blaster_exploit_target",
            0xF512E3: "blaster_increment_ip",
            0xF51048: "sprintf",
            0x762A5710: "connect",
            0x762956E0: "htons",
            0x7629C990: "socket",
            0x762A2520: "ioctlsocket",
            0x762957E0: "inet_addr",
            0x762A5E50: "select",
            0x7629EA60: "closesocket",
            0x762A3200: "getpeername",
            0x76295940: "inet_ntoa",
            0x763C11A0: "Sleep",
            0x6D61E710: "memset",
            0x007B19EA: "security_check_cookie",
            0x007B14F1: "blaster_exploit_target",
            0x007B12E3: "blaster_increment_ip",
            0x007B1048: "sprintf",
        }

        with tempfile.NamedTemporaryFile(delete=True) as fp:
            fp.write(json.dumps(func_names).encode())
            fp.seek(0)

            score = evaluate_on_files(
                BLASTER_TIGER_THEMIDA_PATH / "blaster.exe",
                BLASTER_TIGER_THEMIDA_PATH / "themida_deob_ail.pickle",
                0x40134E,
                timeout=EVAL_TIMEOUT,
                debug=DEBUG,
                func_names_path=fp.name
            )

        return score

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
    logging.getLogger("angr").setLevel(logging.CRITICAL)
    logging.getLogger("cle").setLevel(logging.CRITICAL)
    tester = TestDeobfuscationEval()
    targets = {
        "SDL (VMProtect)": tester.test_sdl_vmprotect,
        "SDL (Ultra VMProtect)": tester.test_sdl_ultra_vmprotect,
        "SDL (Themida)": tester.test_sdl_themida,
        "Zlib (VMProtect)": tester.test_zlib_vmprotect,
        "Zlib (Ultra VMProtect)": tester.test_zlib_ultra_vmprotect,
        "Zlib (Themida)": tester.test_zlib_themida,
        "Libpng (VMProtect)": tester.test_libpng_vmprotect,
        "Libpng (Ultra VMProtect)": tester.test_libpng_ultra_vmprotect,
        "Libpng (Themida)": tester.test_libpng_themida,
        "Curl (VMProtect)": tester.test_curl_vmprotect,
        "Curl (Ultra VMProtect)": tester.test_curl_ultra_vmprotect,
        "Curl (Themida)": tester.test_curl_themida,
        "Netsky (Themida)": tester.test_netsky_themida,
        "Netsky (VMProtect)": tester.test_netsky_vmprotect,
        "Netsky (Ultra VMProtect)": tester.test_netsky_ultra_vmprotect,
        "Huffman (VMProtect)": tester.test_huffman_vmprotect,
        "Huffman (Ultra VMProtect)": tester.test_huffman_ultra_vmprotect,
        "Huffman (Themida)": tester.test_huffman_themida,
        "Cairuh (VMProtect)": tester.test_cairuh_vmprotect,
        "Cairuh (Ultra VMProtect)": tester.test_cairuh_ultra_vmprotect,
        "Cairuh (Themida)": tester.test_cairuh_themida,
        "Newstar (VMProtect)": tester.test_newstar_vmprotect,
        "Newstar (Ultra VMProtect)": tester.test_newstar_ultra_vmprotect,
        "Newstar (Themida)": tester.test_newstar_themida,
        "Newstar Backdoor (VMProtect)": tester.test_newstar_backdoor_vmprot,
        "Newstar Backdoor (Ultra VMProtect)": tester.test_newstar_backdoor_ultra_vmprot,
        "Newstar Backdoor (Themida)": tester.test_newstar_backdoor_themida,
        "Blaster (VMProtect)": tester.test_blaster_vmprot,
        "Blaster (Ultra VMProtect)": tester.test_blaster_ultra_vmprot,
        "Blaster (Themida)": tester.test_blaster_themida,
        "Blaster Dolphin (Themida)": tester.test_blaster_dolphin_themida,
        "Blaster Tiger (Themida)": tester.test_blaster_tiger_themida,
        "Just If (VMProtect)": tester.test_just_if_vmprotect,
        "Just If (Ultra VMProtect)": tester.test_just_if_ultra_vmprotect,
        "Packed Just If (VMProtect)": tester.test_packed_just_if_vmprotect,
        "Just If (Themida)": tester.test_just_if_themida,
        "Just If Dolphin (Themida)": tester.test_just_if_dolphin_themida,
        "Just If Tiger (Themida)": tester.test_just_if_tiger_themida,
        "Loop (VMProtect)": tester.test_loop_vmprotect,
        "Loop (Ultra VMProtect)": tester.test_loop_ultra_vmprotect,
        "Packed Loop (VMProtect)": tester.test_packed_loop_vmprotect,
        "Loop (Themida)": tester.test_loop_themida,
        "Hunatcha (VMProtect)": tester.test_hunatcha_vmprotect,
        "Hunatcha (Ultra VMProtect)": tester.test_hunatcha_ultra_vmprotect,
        "Hunatcha (Themida)": tester.test_hunatcha_themida,
        "Hash (VMProtect)": tester.test_smt_no_solve_vmprotect,
        "Hash (Ultra VMProtect)": tester.test_smt_no_solve_ultra_vmprotect,
        "Hash (Themida)": tester.test_smt_no_solve_themida,

    }
    print(f"[+] Running evaluation on {len(targets)} targets...")
    data_by_target = {}
    for target, test_func in targets.items():
        score_data = test_func()
        data_by_target[target] = {
            "Sim %": f"{round(score_data[0] * 100, 2)}%",
            "Edit Dist": score_data[1],
            "Node # Diff": score_data[2],
            "Edge # Diff": score_data[3],
            "Signed Node Diff": score_data[6],
            "Signed Edge Diff": score_data[7],
            "OG Nodes": score_data[8],
            "OG Edges": score_data[9],
            "Deob Nodes": score_data[10],
            "Deob Edges": score_data[11],
            "|OG CFG|": score_data[4],
            "|Deob CFG|": score_data[5],
        }

    table_str = tablify_data(data_by_target)
    print(table_str)
