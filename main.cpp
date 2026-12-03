#include <iostream>
#include "robot.h"
#include <string>
#include <vector>

using namespace std;

void print_team(const vector<Robot>& team);
int pick_robot(const vector<Robot>& team);
void dispatch_order(Robot& r, int order, int cost);
int total_deliver(const vector<Robot>& team);
void charge_if_low(Robot& r);





int main() {

    vector<Robot> team;

    team.push_back(Robot("alpha", 80));
    team.push_back(Robot("bravo", 45));
    team.push_back(Robot("charlie", 60));

    int n;
    cin >> n;

    for(int order = 1; order <= n; order++){
        int cost;
        cin >> cost;

        int i = pick_robot(team);
        dispatch_order(team[i], order, cost);
    }

    cout << "--- 결과 ---" << endl;
    print_team(team);
    cout << "배달 성공 합계 : " << total_deliver(team) << "회" << endl;

    return 0;
}

void print_team(const vector<Robot>& team){
    for(const Robot& r : team){
        cout << r.name << " : 배터리 " 
            << r.getBattery() << ", 배달 " 
            << r.deliveries << "회 (" 
            << r.status() << ")" << endl;
    }

}

int pick_robot(const vector<Robot>& team){
    int best = 0;
    for(int i = 0; i < team.size(); i++){
        if(team[best].getBattery() < team[i].getBattery()){
            best = i;
        }
    }
    return best;
}

void dispatch_order(Robot& r, int order, int cost){
    int before = r.getBattery();
    if(r.deliver(cost)){
       cout << "주문 " << order << ": " << r.name << " 출발 ("
             << before << " -> " << r.getBattery() << ")" << endl;
        charge_if_low(r);
    }else{
        cout << "주문 " << order << ": 배달 불가" << endl;
    }
}

int total_deliver(const vector<Robot>& team){
    int total = 0;
    for(const auto& r : team){
        total += r.deliveries;
    }
    return total; 
}

void charge_if_low(Robot& r){
    if(r.getBattery() < 20){
        int before = r.getBattery();
        r.setBattery(60);
        cout << "충전소: " << r.name << " (" << before
             << " -> " << r.getBattery() << ")" << endl;
    }
}