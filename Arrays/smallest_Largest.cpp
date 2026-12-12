#include <iostream>
using namespace std;
int main(){
    int a[50],n,i,smallest,largest;
    cout << "Enter number of elements in the array";
    cin >> n;
    cout << "Enter array elements: ";
    for(i=0;i<n;i++){
        cin >> a[i];
    }
    smallest = a[0];
    largest = a[0];
    for(i=1;i<n;i++){
        if(a[i]<smallest){
            smallest = a[i];
        }
    }
    for(i=1;i<n;i++){
        if(a[i]>largest){
            largest = a[i];
        }
    }
    cout << "Smallest element in array is: " << smallest << endl;
    cout << "Largest element in array is: " << largest << endl;
    return 0;
}