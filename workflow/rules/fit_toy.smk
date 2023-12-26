rule fit_toy:
    input:
        expand("data/toy_{year}.root", year=[2016, 2017, 2018]),
    output:
        "data/fitresult.root",
    log:
        "logs/fit_toy.log",
    benchmark:
        "benchmarks/fit_toy.benchmark.txt"
    conda:
        "../envs/analysis.yml"
    shell:
        "root -q 'workflow/scripts/fit_toy.C"
        '("{input[0]}", "{input[1]}", "{input[2]}", "{output}")\' | tee {log}'
