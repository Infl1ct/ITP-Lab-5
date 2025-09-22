#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;

int main(){
    int r1, r2, s, l, ans, pass = 0, fail =0;

    do{
        srand(time(0));

        r1 = (rand() % 10) + 1;
        r2 = (rand() % 10) + 1;

        if (r1 < r2){
            s = r1;
            l = r2; 
        }
        else{
            s = r2;
            l = r1;
        }

        cout << s << "x" << l << "=";
        cin >> ans;

        if (ans == -1){
            cout <<"Fails = " << fail << "\nPass = " << pass << endl;
        }
        else if (r1*r2 == ans){
            cout << "Correct" << endl;
            pass++;
        }
        else{
            cout << "Wrong!\n" << "Answer = " << r1*r2 << endl;
            fail++;
        }
    } while (ans != -1);

    return 0;
}