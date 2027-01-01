#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

int main(){
    char nume[101];
    double pretact, profitact, venit, profnet, datoriitot, cappropriu;
    cout << "Enter company Ticker: ";
    cin >> nume;
    cout << endl;
    cout << "Enter current stock price ($): ";
    cin >> pretact;
    cout << endl;
    cout << "Enter earnings per share (EPS): ";
    cin >> profitact;
    cout << endl;
    cout << "Enter annual revenue ($M): ";
    cin >> venit;
    cout << endl;
    cout << "Enter Net Income ($M): ";
    cin >> profnet;
    cout << endl;
    cout << "Enter Total Debt ($M): ";
    cin >> datoriitot;
    cout << endl;
    cout << "Enter Shareholder Equity ($M): ";
    cin >> cappropriu;
    cout << endl;
    cout << fixed << setprecision(2);
    cout << "____________________________________________";
    cout << endl;
    cout << endl;
    cout << "--- Equity Research Analyst Report: " << nume << " ---";
    cout << endl;
    cout << endl;
    cout << "____________________________________________";
    cout << endl;
    double PEratio = 0;
    cout << "P/E Ratio: ";
    if(profitact <= 0){
        cout << "Unprofitable";
    }
    else{
        PEratio = (double)(pretact / profitact);
        cout << PEratio << "x";
    }
    cout << endl;
    cout << "Net Profit Margin: ";
    double npm;///net profit margin
    npm = (double)((profnet / venit) * 100);
    cout << npm << "%";
    double debtToEquity;
    debtToEquity = (double)(datoriitot / cappropriu);
    cout << endl;
    cout << "Debt-to-Equity (D/E): " << debtToEquity;
    cout << endl;
    double ROE;
    ROE = (double)(profnet / cappropriu * 100.0);
    cout << "Return on Equity: " << ROE << "%";
    cout << endl;
    cout << "Conclusions: ";
    cout << endl;
    cout << "Financial Health: ";
    if(npm >= 15.0 && debtToEquity < 1.0){
        cout << "STRONG (High profitability, low debt)";
    }
    else if(npm < 5.0 || debtToEquity > 2.0){
        cout << "HIGH RISK (Low margin or high debt)";
    }
    else{
        cout << "MODERATE";
    }
    cout << endl;
    cout << "Valuation Verdict: ";
    if(profitact <= 0){
        cout << "SPECULATIVE - HIGH RISK (Negative Earnings)";
    }
    else{
        if(PEratio < 15.0){
            cout << "UNDERVALUED - BUY";
        }
        else if(PEratio <= 25.0){
            cout << "FAIRLY VALUED - HOLD";
        }
        else{
            cout << "OVERVALUED - HOLD / WAIT FOR DIP";
        }
    }
    return 0;
}
