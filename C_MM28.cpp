#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        for(int i = 35; i <= x; i += 35){
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}
