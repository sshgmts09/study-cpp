#include <iostream>
using namespace std;
main(){

    int m;
    cin >> m;

    if (m == 4 || m == 6 || m == 9 || m == 11)
    {
        cout << "The month has 30 days.";
    }

    else if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 ||m == 12)
    {
        cout << "The month has 31 days.";
    }

    else if (m == 2)
    {
        cout << "The month has 28 days.";
    }

    else if (m < 1 || m > 12)
    {
        cout << "正しい値を入力してください。";
    }

    return 0;

}