#include <iostream>
using namespace std;
int main(){
    int a[50],n,i,search,flag=0;
    cout<< "Enter number of elements in array; ";
    cin >> n;
    cout << "Enter array elements: ";
    for(i=0;i<n;i++){
        cin >> a[i];
    }
    cout << "Enter element to search: ";
    cin >> search;
    for(i=0;i<n;i++){
        if(a[i]==search){
            cout << "Element " << search <<" Found at position: " << i+1 << endl;
            flag = 1;
            break;
        }
    }
    if(flag==0){
        cout << "Element not found in the array" << endl;
    }
    return 0;
}