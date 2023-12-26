void fit_toy(TString input_path_2016, TString input_path_2017, TString input_path_2018, TString output_path)
{
    RooWorkspace w("workspace", "workspace");
    w.factory("Gaussian::gauss(x[-10, 10], mean[1, 0, 5], sigma[1])");

    TFile output_file(output_path, "recreate");

    TFile input_file_2016(input_path_2016);
    RooFitResult *fitresult_2016 = w.pdf("gauss")->fitTo(*static_cast<RooDataSet *>(input_file_2016.Get("data")), RooFit::Save());
    fitresult_2016->SetName("fitresult_2016");
    output_file.cd();
    fitresult_2016->Write();
    input_file_2016.Close();

    TFile input_file_2017(input_path_2017);
    RooFitResult *fitresult_2017 = w.pdf("gauss")->fitTo(*static_cast<RooDataSet *>(input_file_2017.Get("data")), RooFit::Save());
    fitresult_2017->SetName("fitresult_2017");
    output_file.cd();
    fitresult_2017->Write();
    input_file_2017.Close();

    TFile input_file_2018(input_path_2018);
    RooFitResult *fitresult_2018 = w.pdf("gauss")->fitTo(*static_cast<RooDataSet *>(input_file_2018.Get("data")), RooFit::Save());
    fitresult_2018->SetName("fitresult_2018");
    output_file.cd();
    fitresult_2018->Write();
    input_file_2018.Close();

    output_file.Close();
}