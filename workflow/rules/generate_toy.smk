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
