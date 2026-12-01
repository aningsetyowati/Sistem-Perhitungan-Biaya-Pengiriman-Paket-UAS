#pragma once
#include "Paket.h"
class PaketReguler : public Paket {
public:
    using Paket::Paket;
    std::string getLayanan() const override;
    double biayaDasar() const override;
};
