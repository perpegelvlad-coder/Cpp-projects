#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

int main(){
    char nume[101];
    double pret, sma50, sma200;
    cout << "Enter asset ticker: ";
    cin >> nume;
    cout << endl;
    cout << "Enter current price: ";
    cin >> pret;
    cout << endl;
    cout << "Enter 50-day SMA: ";
    cin >> sma50;
    cout << endl;
    cout << "Enter 200-day SMA: ";
    cin >> sma200;
    cout << endl;
    cout << endl;
    cout << endl;
    cout << "----- Technical analysis report: " << nume << " -----";
    cout << endl;
    cout << endl;
    cout << endl;
    double dist50 = ((pret - sma50) / sma50) * 100.0;
    double dist200 = ((pret - sma200) / sma200) * 100.0;
    double spread = ((sma50 - sma200) / sma200) * 100.0;
    cout << showpos << fixed << setprecision(2);
    cout << "Distance from SMA 50:   " << dist50 << "%";
    cout << endl;
    cout << "Distance from SMA 200:  " << dist200 << "%";
    cout << endl;
    cout << "SMA Spread (50 vs 200): " << spread << "%";
    cout << endl;
    cout << noshowpos;
    cout << endl;
    cout << "Primary Trend:          ";
    if(pret > sma200){
        cout << "UPTREND (Price above 200 SMA)";
    }
    else{
        cout << "DOWNTREND (Price below 200 SMA)";
    }
    cout << endl;
    cout << "Crossover Regime:       ";
    if(sma50 > sma200){
        cout << "GOLDEN CROSS (50 SMA above 200 SMA)";
    }
    else{
        cout << "DEATH CROSS (50 SMA below 200 SMA)";
    }
    cout << endl;
    cout << "Technical Signal:       ";
    if(pret > sma50 && sma50 > sma200){
        cout << "STRONG BUY (Confirmed Bullish Trend)";
    }
    else if(pret < sma50 && sma50 < sma200){
        cout << "STRONG SELL (Confirmed Bearish Trend)";
    }
    else if(pret > sma200 && pret <= sma50){
        cout << "PULLBACK / BUY THE DIP (Above 200 SMA)";
    }
    else{
        cout << "CONSOLIDATION / WAIT FOR CONFIRMATION";
    }
    cout << endl;
    return 0;
}
