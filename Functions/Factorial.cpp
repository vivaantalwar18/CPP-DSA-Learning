#include <iostream>
using namespace std;
int factorial(int n){
    int Fact = 1;
    for (int i = 1;i<=n;i++){
        Fact*=i;
    }
    return Fact;
}
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factorial of " << n << " is: " << factorial(n);
    return 0;
}