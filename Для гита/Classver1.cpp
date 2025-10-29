#ifndef CLASSVER1_H
#define CLASSVER1_H

#include <string>

class FailureProbability {
private:
    double usageHours;
    double loadFactor;
public:
    FailureProbability(double usageHours, double loadFactor);
    double calculateProbability() const;
};

class MachinePart {
private:
    std::string partName;
    double materialThickness;
    double length;
    double usageHours;
    double loadFactor;
    FailureProbability failureProb;
public:
    MachinePart(std::string name, double thickness, double length, double usage, double load);
    double calculateMaterialVolume() const;
    double getFailureProbability() const;
    void printReport() const;
};

#endif // CLASSVER1_H
