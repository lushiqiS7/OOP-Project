#include "../include/Transporter.h"

Transporter::Transporter()
    : Entity(), assigned(false), charge(false) {}

Transporter::Transporter(const string& id)
    : Entity(id), assigned(false), charge(false) {}

Transporter::~Transporter() {}

bool Transporter::isAssigned() const {
    return assigned;
}

void Transporter::setAssigned(bool assigned) {
    this->assigned = assigned;
}

bool Transporter::needsCharge() const {
    return charge;
}

void Transporter::setCharge(bool charge) {
    this->charge = charge;
}