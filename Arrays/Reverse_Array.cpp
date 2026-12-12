#include <iostream>
using namespace std;
void revarray(int arr[],int n){
    int start=0,end=n-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;

    }
}
int main(){
    int arr[50],n,i;
    cout << "Enter number of elements in the array: ";
    cin >> n;
    cout << "Enter array elements: ";
    for (i=0;i<n;i++){
        cin >> arr[i];
    }
    revarray(arr,n);
    cout << "Reversed array is : ";
    for(i=0;i<n;i++){
        cout << arr[i] << " ";
    }

    return 0;
}