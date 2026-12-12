#include <iostream>
using namespace std;
int main(){
    int size = 5;
    int marks[size];
    cout << "Enter marks of 5 students: " << endl;
    for(int i=0;i<size;i++){
        cin >> marks[i];
    }
    //loops : 0 to size-1
    cout << "Marks of students are: " << endl;
    for (int i=0;i<size;i++){
        cout << marks[i] << endl;
    }
    return 0;
}