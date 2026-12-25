//
// Created by aref on 12/24/26.
//

#ifndef POINTER_AND_REF_TEMPERATURECALIBRATOR_H
#define POINTER_AND_REF_TEMPERATURECALIBRATOR_H
#ifndef TEMPERATURECALIBRATOR_H
#define TEMPERATURECALIBRATOR_H

class TemperatureCalibrator {
private:
    double offset;

public:
    explicit TemperatureCalibrator(double offset);

    double calibrated(double reading) const;

    void calibrateInPlace(double& reading) const;

    bool tryCalibrate(double* reading) const;
};

#endif
#endif //POINTER_AND_REF_TEMPERATURECALIBRATOR_H