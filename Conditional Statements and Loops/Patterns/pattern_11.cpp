#include <iostream>
using namespace std;
int main(){
    int i,j,n;
    cout << "enter n: ";
    cin >> n;
    for(i=0;i<n;i++){
        //spaces n-i-1
        for(j=0;j<n-i-1;j++){
            cout << " ";
        }
        //num1=i+1
        for(j=1;j<=i+1;j++){
            cout << j;
        }
        //num2
        for(j=i;j>0;j--){
            cout << j;
        }
        cout << endl;
    }
}