#include <iostream>
using namespace std;
int main(){
    int a[50],n,i,sum=0,product=1;
    cout << " Enter number of elements in the array: ";
    cin >> n;
    cout << "Enter array elements: ";
    for(i=0;i<n;i++){
        cin >> a[i];
    }
    for(i=0;i<n;i++){
        sum+=a[i];
        product*=a[i];
    }
    cout << "Sum of array elements is: " << sum << endl;
    cout << "Product of array elements is: " << product << endl;
    return 0;
}