#include <iostream>

using namespace std;

int main(){
    int option, total= 500, available = 500, buy, sopho, jun, income = 0;
    double dc;

    cout << "1. Purchase Ticket\n2. Display Information\n3. Exit\n\nEnter your choice" << endl;
    cin >> option;

    while (option != 3){
    dc = 1;
    
        if (option == 1){
            cout << "How many tickets would you like to buy" << endl;
            cin >> buy;
            if (buy > 3){
                dc = 0.8;
            }
            if (buy > available){
                cout << "Sorry, the available seats are " << available << endl;
                continue;
            }
            else{
                available = available - buy;
                cout << "How many Sopho?\nHow many Juniors?"<< endl;
                cin >> sopho >> jun;
                income += ((sopho * 100) + (jun*50))*dc;
            }
        }
        
        if (option == 2){
            cout << "Free seats: " << available <<"\nIncome: " << income << endl;
        }
        
        cout << "1. Purchase Ticket\n2. Display Information\n3. Exit\n\nEnter your choice" << endl;
        cin >> option;
    }

    return 0;
}