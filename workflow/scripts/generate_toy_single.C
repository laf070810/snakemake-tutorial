void generate_toy_single(TString output_path, TString year)
{
    RooWorkspace w("workspace", "workspace");
    w.factory("Gaussian::gauss(x[-10, 10], mean[1], sigma[1])");

    if (year == "2017")
    {
        std::cout << "setting mean to 2 for year " << year << std::endl;
        w.var("mean")->setVal(2);
    }
    else if (year == "2018")
    {
        std::cout << "setting mean to 3 for year " << year << std::endl;
        w.var("mean")->setVal(3);
    }

    TFile output_file(output_path, "recreate");
    auto data = w.pdf("gauss")->generate(RooArgSet(*w.var("x")), 1000);
    data->SetName("data");
    data->Write();
    output_file.Close();
    delete data;
}