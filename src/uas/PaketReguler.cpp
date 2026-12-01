#include "PaketReguler.h"
std::string PaketReguler::getLayanan() const { return "Reguler"; }
double PaketReguler::biayaDasar() const {
    // Tarif contoh sementara: Rp8.000/kg. Sesuaikan dengan ketentuan resmi UTS.
    return beratTagihan() * 8000.0;
}
