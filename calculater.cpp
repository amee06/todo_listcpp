#include <iostream>
#include <cmath>
using namespace std;

void disply(){
    cout << "------SMART CALCULATER-----" << endl;
    cout << "01.Addition(+)" << endl;
    cout << "02.Subtraction(-)" << endl;
    cout << "03.Multiplication(*)" << endl;
    cout << "04.Division(/)" << endl;
    cout << "05.Root(√)" << endl;
    cout << "06.Exit" << endl;
    cout << "Choose Option between(1-5)" << endl;
}

int main(){
    int choose;
    double n1,n2;

    while(true){
        disply();
        cin >> choose;

    switch(choose){
        case 1:
        cout << "Enter two number : ";
        cin >> n1;
        cin >> n2;
        cout << "Result : " << n1 + n2 << endl;
        break;

        case 2:
        cout << "Enter two number : ";
        cin >> n1;
        cin >> n2;
        cout << "Result : " << n1 - n2 << endl;
        break;

        case 3:
        cout << "Enter two number : ";
        cin >> n1;
        cin >> n2;
        cout << "Result : " << n1 * n2 << endl;
        break;

        case 4:
        cout << "Enter two number : ";
        cin >> n1;
        cin >> n2;
        cout << "Result : " << n1 / n2 << endl;
        break;

        case 5:
        cout << "Enter number : ";
        cin >> n1;
        break;
        
        case 6 :
        if(n1 != 0){
            cout << "Result : " << sqrt(n1) << endl;
        } else {
            cout << "Nevigate Number" << endl;
        }
        break;

        case 7 :
        cout << "calculater exit...goodbyee" << endl;
        break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }
    return 0;
}