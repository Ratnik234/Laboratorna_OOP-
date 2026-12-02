#ifndef CONVERTER_H
#define CONVERTER_H

#include <iostream>


class Converter {
private:
    double value;   

public:
 
    Converter(double v = 0.0) : value(v) {}

    
    void setValue(double v) { value = v; }


    double getValue() const { return value; }

   
    double metersToKilometers() const { return value / 1000.0; }

    
    double kilometersToMeters() const { return value * 1000.0; }

   
    double kilogramsToGrams() const { return value * 1000.0; }

   
    double gramsToKilograms() const { return value / 1000.0; }
};
