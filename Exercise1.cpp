#include <iostream>

using namespace std;

int main(){
    int num1, num2;
    cout << "Enter both numbers" << endl;
    cin >> num1 >> num2;

    while (num1 != num2){
        num1 = num1 >> 2;
        num2 *= num2;
        
        cout << "First number: " << num1 << "\n" << "Second number: " << num2 << endl;
    }

    return 0;
}