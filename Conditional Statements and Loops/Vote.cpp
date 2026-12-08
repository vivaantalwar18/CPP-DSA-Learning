#include <iostream>
using namespace std;
int main(){
    int a;
    cout << "Enter your age: ";
    cin >> a;
    if (a>=18){
        cout << "You can Vote";
    }else{
        cout << "You cannot vote";
    }
    return 0;
}