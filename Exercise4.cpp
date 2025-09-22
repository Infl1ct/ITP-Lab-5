#include <iostream>

using namespace std;

int main(){
    int num, neg = 0, pos = 0, range = 0;
    cout << "Enter number: " << endl;
    cin >> num;


    while ((num > 25) || (num < 15)){
        if (num % 2 != 0){
            cout << "Square of the given number: " << num*num << endl;
        }
        if (num > 0){
            pos++;
            if ((num >= 100) && (num <= 200)){
                range ++;
            }
        }
        else if (num < 0){
            neg++;
        }

        cout << "Enter number: " << endl;
        cin >> num;
    }
    cout << "Positive number: " << pos << "\nNegative number: " << neg << "\nTotal count of [100-200]: " << range << endl;

    return 0;
}