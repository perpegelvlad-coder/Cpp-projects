#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    char nume[101];
    double initialp, finalp, suma;
    cout << "Enter the name of the symbol/currenncy pair:";
    cin >> nume;
    cout << endl;
    cout << "Entry Price:";
    cin >> initialp;
    cout << endl;
    cout << "Exit price:";
    cin >> finalp;
    cout << endl;
    cout << "Invested amount:";
    cin >> suma;
    cout << "___________________________________________________________________";
    cout << endl;
    cout << "               Trade Summary:     (" << nume << ")";
    cout << endl;
    cout << "___________________________________________________________________";
    cout << endl;
    int plus = 0;
    if(finalp-initialp >= 0){
        plus = 1;
    }
    else{
        plus = 0;
    }
    if(plus == 1){
        cout << "Price change: +" << fixed << setprecision(4) << finalp - initialp;
    }
    else{
        cout << "Price change: -" << fixed << setprecision(4) << finalp - initialp;
    }
    cout << endl;
    cout << "___________________________________________________________________";
    cout << endl;
    cout << "Return (ROI %): " << fixed << setprecision(2) << (finalp - initialp) / initialp * 100 << "%";
    cout << endl;
    cout << "___________________________________________________________________";
    cout << endl;
    cout << "Net Profit/Loss: ";
    if(plus == 1){
        cout << "+" << suma * ((finalp - initialp) / initialp);
    }
    else{
        cout << suma * ((finalp - initialp) / initialp);
    }
    cout << endl;
    cout << "___________________________________________________________________";
    cout << endl;
    if(plus == 1){
        cout << "STATUS: PROFIT";
    }
    else{
        cout << "STATUS: LOSS";
    }
    cout << endl;
    cout << "___________________________________________________________________";
    return 0;
}
