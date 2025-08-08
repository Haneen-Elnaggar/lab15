#include <iostream>
using namespace std;
int main()
{
    int num;

    cout << "enter the num of the day , start with saturdey : ";
    cin >> num;

    switch (num) {
    case 1 :
        cout << "saturdey";
        break;
    case 2 :
        cout << "sunday";
        break;
    case 3 :
        cout << "monday";
        break;
    case 4 :
        cout << "tuesday";
        break;
    case 5 :
        cout << "wednesday";
        break;
    case 6 :
        cout << "thursday";
        break;
    case 7 :
        cout << "friday";
        break;
    default:
        cout << "invalid input";
    }
    return 0;
    
}
