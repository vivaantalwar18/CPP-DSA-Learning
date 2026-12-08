#include <iostream>
using namespace std;
int main() {
    int sum1=0,sum2=0,n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i=1;i<=n; i++){
        if (i%2!=0){
            sum1+=i;
        }
        else{
            sum2+=i;
        }
    }
    cout << "Sum of first " << n << " odd numbers is: " << sum1 << endl;
    cout << "Sum of first " << n << " even numbers is: " << sum2 << endl;
    return 0;
}