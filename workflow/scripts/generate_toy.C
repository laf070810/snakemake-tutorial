void generate_toy(TString output_path_2016, TString output_path_2017, TString output_path_2018)
{
    RooWorkspace w("workspace", "workspace");
    w.factory("Gaussian::gauss(x[-10, 10], mean[1], sigma[1])");

    TFile output_file_2016(output_path_2016, "recreate");
    auto data_2016 = w.pdf("gauss")->generate(RooArgSet(*w.var("x")), 1000);
    data_2016->SetName("data");
    data_2016->Write();
    output_file_2016.Close();
    delete data_2016;

    TFile output_file_2017(output_path_2017, "recreate");
    w.var("mean")->setVal(2);
    auto data_2017 = w.pdf("gauss")->generate(RooArgSet(*w.var("x")), 1000);
    data_2017->SetName("data");
    data_2017->Write();
    output_file_2017.Close();
    delete data_2017;

    TFile output_file_2018(output_path_2018, "recreate");
    w.var("mean")->setVal(3);
    auto data_2018 = w.pdf("gauss")->generate(RooArgSet(*w.var("x")), 1000);
    data_2018->SetName("data");
    data_2018->Write();
    output_file_2018.Close();
    delete data_2018;
}