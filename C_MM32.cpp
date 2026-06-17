#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        int origin = x;
        int a[3];
        for(int i = 2; i >= 0; i--){
            a[i] = x % 10;
            x /= 10;
        }
        if(a[0] * a[0] * a[0] + a[1] * a[1] * a[1] + a[2] * a[2] * a[2] == origin) cout << "Yes" << endl;
        else cout << "No" << endl;
    }
    return 0;
}
