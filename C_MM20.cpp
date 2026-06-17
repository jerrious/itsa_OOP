#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x;
    string character = "0123456789ABCDEF";
    while(cin >> x){
        int a[100005];
        int size = 0, now = 16;
        while(x > 0){
            a[size] = x % 16;
            size++;
            x /= 16;
        }
        for(int i = size-1; i >= 0; i--){
            cout << character[a[i]];
        }
        cout << endl;
    }
    return 0;
}
