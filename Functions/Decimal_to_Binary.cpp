#include <iostream>
using namespace std;
int dectobinary(int decnum){
    int ans=0,pow=1;
    while (decnum>0){
        int rem=decnum%2;
        decnum/=2;
        ans+=(rem*pow);
        pow*=10;
    }
    return ans;

}
int main(){
    int decnum;
    cout << "Enter a decimal number: ";
    cin >> decnum;
    cout << "Binary equivalent: " << dectobinary(decnum) << endl;
    return 0;
}