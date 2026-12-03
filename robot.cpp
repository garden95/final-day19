#include <iostream>
#include "robot.h"
#include <string>

using namespace std;

Robot::Robot() : battery(0), name("미등록"), deliveries(0){

}

Robot::Robot(string name, int battery)
    : battery(0), name(name), deliveries(0){
    setBattery(battery);
    }

Robot:: ~Robot(){

}

int Robot::getBattery() const{
    return battery;
} 

string Robot::status() const{
    if(battery >= 50){
        return "정상";
    }else if(battery >= 20){
        return "주의";
    }else{
        return "충전 필요";
    }
}

bool Robot::setBattery(int battery){
    if(battery < 0 || battery > 100){
        return false;
    }
    this -> battery = battery;
    return true;
}

bool Robot::deliver(int cost){
    if (cost < 1 || cost > battery){
        return false;
    }
    battery -= cost;
    deliveries += 1;
    return true;

}