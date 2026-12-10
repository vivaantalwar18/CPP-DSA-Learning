#include <iostream>
using namespace std;
// Function to calculate the minimum of two integers
int min_of_two(int a, int b){
    if(a<b){
        return a;
    }else{
        return b;
    }
}
int main(){
    cout << "min = " << min_of_two(10,5);
    return 0;
}