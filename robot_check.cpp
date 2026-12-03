#include <iostream>
#include "robot.h"
#include <string>

using namespace std;

int main(){
    
    string name;
    int startBattery;
    int cost;

    cin >> name >> startBattery >> cost;
    
    Robot r(name, startBattery);
    r.deliver(cost);

    cout << r.name << " : 배터리 " << r.getBattery() << ", 배달 " << r.deliveries << "회 (" << r.status() << ")" << endl;


    
    return 0;
}