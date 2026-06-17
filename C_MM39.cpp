#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int maxSide(int a, int b, int c){
    int tmp = a;
    if(b > tmp) tmp = b;
    if(c > tmp) tmp = c;
    return tmp;
}

bool isTriangle(int a, int b, int c){
    if(a + b > c && b + c > a && a + c > b) return 1;
    return 0;
}

int main(){
    int x, y, z;
    while(cin >> x >> y >> z){
        if(!isTriangle(x, y, z)) cout << "Not Triangle" << endl;
        else{
            int max = maxSide(x, y, z);
            if(x == max){
                x = y;
                y = z;
                z = max;
            }else if(y == max){
                y = x;
                x = z;
                z = max;
            }
            if(x * x + y * y < z * z) cout << "Obtuse Triangle" << endl;
            else if(x * x + y * y > z * z) cout << "Acute Triangle" << endl;
            else cout << "Right Triangle" << endl;
            
        }
    }
    return 0;
}
