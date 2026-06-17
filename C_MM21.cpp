#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        long long total = 1;
        for(int i = 1; i <= x; i++){
            total *= i;
        }
        cout << total << endl;
    }
    return 0;
}
