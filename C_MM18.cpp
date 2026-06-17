#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        if(x < 0){
            cout << "1";
            x = abs(x+1);
            int now = 64;
            for(int i = 0; i < 7; i++){
                cout << !(x >= now);
                x %= now;
                now /= 2;
            }
        }else{
            cout << "0";
            int now = 64;
            for(int i = 0; i < 7; i++){
                cout << (x >= now);
                x %= now;
                now /= 2;
            }
        }
        cout << endl;
    }
    return 0;
}
