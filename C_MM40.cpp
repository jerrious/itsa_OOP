#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        cout << "1 ";
        for(int i = 2; i <= x; i++){
            cout << "+ " << i << " ";
        }
        cout << "= " << x * (x + 1) / 2 << endl;
    }
    return 0;
}
