import ROOT

w = ROOT.RooWorkspace('workspace', 'workspace')
w.factory('Gaussian::gauss(x[-10, 10], mean[1], sigma[1])')

if snakemake.wildcards.year == '2017':
    print('setting mean to 2 for year 2017')
    w.var("mean").setVal(2)
elif snakemake.wildcards.year == '2018':
    print('setting mean to 2 for year 2018')
    w.var("mean").setVal(3)

output_file = ROOT.TFile(snakemake.output[0], 'recreate')
data = w.pdf('gauss').generate((w.var('x')), 1000)
data.SetName('data')
data.Write()
output_file.Close()
