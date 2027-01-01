# Stock Fundamental Analyzer

A C++ financial analysis tool that evaluates a company's financial health and stock valuation using core Wall Street fundamental ratios, generating an analyst-style investment report.

## Features
- Accepts company ticker and key financial metrics:
  - **Current Stock Price (\$)**
  - **Earnings Per Share (EPS)**
  - **Annual Revenue (\$)** & **Net Income (\$)**
  - **Total Debt (\$)** & **Shareholder Equity (\$)**
- Computes core financial analyst ratios:
  - **P/E Ratio (Price-to-Earnings)** – valuation multiple
  - **Net Profit Margin (%)** – profitability efficiency
  - **Debt-to-Equity Ratio (D/E)** – financial leverage and solvency risk
  - **Return on Equity (ROE %)** – capital efficiency
- Generates an automated **Financial Health Rating** (`STRONG`, `MODERATE`, `HIGH RISK`) and **Analyst Valuation Verdict** (`UNDERVALUED - BUY`, `FAIRLY VALUED - HOLD`, `OVERVALUED - SELL`).

## Example Output
```text
Enter Company Ticker (e.g., AAPL): MSFT
Enter Current Stock Price (\$): 420.00
Enter Earnings Per Share (EPS): 12.00
Enter Annual Revenue (\$M): 245000
Enter Net Income (\$M): 88000
Enter Total Debt (\$M): 47000
Enter Shareholder Equity (\$M): 268000

--- Equity Research Analyst Report: MSFT ---
P/E Ratio:          35.00x
Net Profit Margin:  35.92%
Debt-to-Equity:     0.18
Return on Equity:   32.84%
Financial Health:   STRONG (High profitability, low debt)
Valuation Verdict:  OVERVALUED - HOLD / WAIT FOR DIP
```

## Concepts Practiced
- Financial statement analysis & valuation ratios
- Multi-condition decision trees (`if / else if / else` with logical operators `&&`, `||`)
- Precision formatting (`<iomanip>`, `fixed`, `setprecision`)
- Edge-case handling (e.g., negative EPS / unprofitable companies)

## How to Run
```bash
g++ main.cpp -o fundamental_analyzer
./fundamental_analyzer
```
