#include "Classver1"
#include <iostream>

// FailureProbability

FailureProbability::FailureProbability(double usageHours, double loadFactor)
    : usageHours(usageHours), loadFactor(loadFactor) {}

double FailureProbability::calculateProbability() const {
    double baseProb = 0.01;
    double prob = baseProb + 0.05 * usageHours + 0.1 * loadFactor;
    if (prob > 1.0) prob = 1.0;
    return prob;
}

// MachinePart

MachinePart::MachinePart(std::string name, double thickness, double length, double usage, double load)
    : partName(name), materialThickness(thickness), length(length), usageHours(usage), loadFactor(load),
    failureProb(usage, load) {}

double MachinePart::calculateMaterialVolume() const {
    return materialThickness * length;
}

double MachinePart::getFailureProbability() const {
    return failureProb.calculateProbability();
}

void MachinePart::printReport() const {
    std::cout << "Деталь: " << partName << std::endl
        << "Объем материала: " << calculateMaterialVolume() << " кв. ед." << std::endl
        << "Вероятность поломки: " << getFailureProbability() * 100 << " %" << std::endl;
}
