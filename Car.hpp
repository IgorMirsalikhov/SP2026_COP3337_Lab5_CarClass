#ifndef CAR_H
#define CAR_H
#include <string>

class Car {
public:
    //constructor
    Car();
    Car(std::string make, std::string model, int year, double MPG, double fuel_capacity);
    
    //print method
    void print() const;

    void setMake(std::string make);
    void setModel(std::string model);
    void setYear(int year);
    void setMPG(double MPG);

    std::string getMake() const;
    std::string getModel() const;
    int getYear() const;
    double getMPG() const;

private:
    std::string make;
    std::string model;
    int year;
    double MPG;
};

#endif