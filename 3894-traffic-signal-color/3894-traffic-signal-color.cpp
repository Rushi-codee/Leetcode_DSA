#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0){
            return "Green";
        }else if(timer == 30){
            return "Orange";
        }else if(timer > 30 && timer <= 90){
            return "Red";
        }else{
            return "Invalid";
        }
    }
};


// #include<bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     string trafficSignal(int timer) {
//         return (timer == 0) ? "Green"
//              : (timer == 30) ? "Orange"
//              : (timer > 30 && timer <= 90) ? "Red"
//              : "Invalid";
//     }
// };