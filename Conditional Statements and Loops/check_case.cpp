#include <iostream>
using namespace std;
int main(){
    char ch;
    cout << "Enter a charachter: ";
    cin >> ch;
    if (ch>=67 && ch<=90){
        cout << " UPPERCASE ";
    }else if (ch>=97 && ch<=122){
        cout << " LOWERCASE ";
    }else{
        cout << " NOT A CHARACTER ";
    }
    return 0;
}