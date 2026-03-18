#include <iostream>
using namespace std;
int main(){
    double h, w;

    cout << "身長を入力してください[cm]";
    cin >> h;

    cout << "体重を入力してください[kg]";
    cin >> w;

    double height = h / 100;
    double BMI = (w / (height * height));

    cout << "あなたのBMIは" << BMI << "です";
    return 0;
}
