#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x, y, z;
    while(cin >> x >> y >> z){
        if(x + y > z && y + z > x && x + z > y) cout << "fit" << endl;
        else cout << "unfit" << endl;
    }
    return 0;
}
