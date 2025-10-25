#include <iostream>
class Engine {
public:
    void start() {
        std::cout << "Engine started!" << std::endl;}
};
class Driver {
public:
    std::string name;

    Driver(std::string n) {
        name = n;}
    void drive() {
        std::cout << name << " is driving the car." << std::endl;}
};
class Car {
public:
    Engine engine;   
    Driver* driver; 
    Car() {
        driver = nullptr;}
    void setDriver(Driver* d) {
        driver = d;}
    void startCar() {
        engine.start();
        if (driver != nullptr)
            std::cout << driver->name << " is ready to go!" << std::endl;
        else
            std::cout << "No driver!" << std::endl;}
};
int main() {
    Engine e;
    Driver d("Ani");
    Car c;
    c.engine = e;
    c.setDriver(&d);
    c.startCar();
    d.drive();
    return 0;}
