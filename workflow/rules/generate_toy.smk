rule generate_toy:
    output:
        "data/toy_{year}.root",
    log:
        "logs/generate_toy/{year}.log",
    benchmark:
        "benchmarks/generate_toy/{year}.benchmark.txt"
    conda:
        "../envs/analysis.yml"
    shell:
        "root -q 'workflow/scripts/generate_toy_single.C"
        '("{output}", "{wildcards.year}")\' | tee {log}'


# -------- 对脚本语言的特殊支持演示 --------
# rule generate_toy:
#     output:
#         "data/toy_{year}.root",
#     log:
#         "logs/generate_toy/{year}.log",
#     benchmark:
#         "benchmarks/generate_toy/{year}.benchmark.txt"
#     conda:
#         "../envs/analysis.yml"
#     script:
#         "../scripts/generate_toy.py"


# -------- Jupyter notebook集成演示 --------
# rule generate_toy:
#     output:
#         "data/toy_{year}.root",
#     log:
#         "logs/generate_toy/{year}.log",
#     benchmark:
#         "benchmarks/generate_toy/{year}.benchmark.txt"
#     conda:
#         "../envs/analysis.yml"
#     notebook:
#         "../notebooks/generate_toy.py.ipynb"
