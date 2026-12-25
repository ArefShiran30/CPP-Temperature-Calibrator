//
// Created by aref on 12/24/26.
//


#include "TemperatureCalibrator.h"


TemperatureCalibrator::TemperatureCalibrator(double offset) {
    this->offset = offset;
}

double TemperatureCalibrator::calibrated(double reading) const {
    return reading + offset;
}


bool TemperatureCalibrator::tryCalibrate(double *reading) const {
    if (reading != nullptr) {
        this->calibrateInPlace(*reading);
        return true;
    } else {
        return false;
    }
}

void TemperatureCalibrator::calibrateInPlace(double &reading) const {
    reading = this->calibrated(reading);
}
