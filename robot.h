#pragma once
#include <string>
using namespace std;

class Robot{

private :
    int battery;

public :
    string name;
    int deliveries;

    Robot();
    Robot(string name, int battery);
    ~Robot();

    int getBattery() const;
    string status() const;
    bool setBattery(int battery);
    bool deliver(int cost);
};