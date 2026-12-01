#include "PaketPrioritas.h"
std::string PaketPrioritas::getLayanan() const { return "Prioritas"; }
double PaketPrioritas::biayaDasar() const {
    // Tarif contoh sementara: Rp8.000/kg. Sesuaikan dengan ketentuan resmi UTS.
    return beratTagihan() * 8000.0;
}
double PaketPrioritas::biayaPrioritas() const {
    // Tambahan contoh sementara 25% dari biaya dasar.
    return biayaDasar() * 0.25;
}
