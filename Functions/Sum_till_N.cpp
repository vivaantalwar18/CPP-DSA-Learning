#include <iostream>
using namespace std;
// Function to calculate the sum of first N natural numbers
int sumN(int n){
    int sum = 0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    return sum;
}
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Sum of first " << n << " Natural numbers is: " << sumN(n);
    return 0;
}