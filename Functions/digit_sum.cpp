#include <iostream>
using namespace std;
int digit_sum(int n){
    int sum=0;
    while(n>0){
        int lastdig=n%10;
        n/=10;
        sum+=lastdig;
    }
    return sum;
    
}
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Sum of digits of " << n << " is: " << digit_sum(n);
    return 0;
}