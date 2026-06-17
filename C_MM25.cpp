#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        int sum = 0;
        for(int i = 3; i <= x; i += 3){
            sum += i;
        }
        cout << sum << endl;
    }
    return 0;
}
