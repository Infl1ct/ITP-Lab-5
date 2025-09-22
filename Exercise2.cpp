#include <iostream>

using namespace std;

int main(){
    int num, count, i;
    count = 0;
    num = 0;

    while (num >= 0){
        cout << "Enter the number" << endl;
        cin >> num;

        for (i = 1; i <= num; i++){
            cout << "CSE141 Exam is in week 09" << endl;
            count++;
        }
    }
    cout << "The message displayed " << count << " times" << endl;

    return 0;
}
