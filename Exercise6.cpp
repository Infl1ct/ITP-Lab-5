#include <iostream>

using namespace std;

int main(){
    int total=0, sub_total, score;
    double avg, sub_avg;

    for (int i=1; i<=3;i++){
        sub_total = 0;
        for (int j = 1; j <= 10; j++){
            cout << "enter score" << endl;
            cin >> score;

            sub_total += score;
        }

        total += sub_total;
        sub_avg = (double) sub_total/10;

        cout << "Average for this course is: " << sub_avg << endl;
    }
    avg = (double) total/30;
    cout << "Average for all courses is: " << avg << endl;

    return 0;
}