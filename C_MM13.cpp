#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    int h1, m1, h2, m2;
    while(cin >> h1 >> m1){
        cin >> h2 >> m2;
        int diff = (h2 - h1) * 60 + (m2 - m1);
        int total;
        if(diff <= 120) total = diff / 30 * 30;
        else if(diff < 240) total = 120 + (diff - 120) / 30 * 40;
        else total = 280 + (diff - 240) / 30 * 60;
        cout << total << endl;
    }
    return 0;
}
