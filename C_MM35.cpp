#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        if(x % 400 == 0) cout << "Bissextile Year" << endl;
        else if(x % 100 == 0) cout << "Common Year" << endl;
        else if(x % 4 == 0) cout << "Bissextile Year" << endl;
        else cout << "Common Year" << endl;
    }
    return 0;
}
