#pragma once
#include <string>

class Paket {
protected:
    std::string nomor;
    std::string penerima;
    std::string zona;
    double nilaiBarang{};
    double beratAktual{};
    double panjang{}, lebar{}, tinggi{};
    std::string status{"Diproses"};
public:
    Paket(std::string nomor, std::string penerima, std::string zona,
          double nilaiBarang, double beratAktual,
          double panjang, double lebar, double tinggi);
    virtual ~Paket() = default;
    const std::string& getNomor() const;
    const std::string& getStatus() const;
    void setStatus(const std::string& statusBaru);
    virtual std::string getLayanan() const = 0;
    double beratVolumetrik() const;
    double beratTagihan() const;
    virtual double biayaDasar() const = 0;
    virtual double biayaPrioritas() const;
    double biayaAsuransi() const;
    double totalBiaya() const;
    void tampilkan() const;
    void ubahData(const std::string& penerimaBaru, const std::string& zonaBaru,
                  double nilai, double berat, double p, double l, double t);
};
