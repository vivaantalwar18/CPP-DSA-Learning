#include <iostream>
using namespace std;
int main() {
    int n,i,Flag=1;
    cout << "enter a number: ";
    cin >> n;
    for(i=2;i<n;i++){
        if(n%i!=0){
            Flag=1; 
        }else{
            Flag=0;
            break;
        }
    }
    if(Flag==1){
        cout << n << " is a prime number";
    }else if(Flag==0){
        cout << n << " is not a prime number";
    }
    return 0;
}