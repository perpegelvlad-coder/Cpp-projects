# Forex Profit & Loss (PnL) Calculator

A console-based financial analytics tool written in C++ that evaluates the performance of a trade (Forex, Crypto, or Stocks) based on entry and exit prices.

## Features
- Accepts a trading pair or asset ticker (e.g., `EUR/USD`, `BTC/USD`, `AAPL`).
- Prompts the user for **Initial Price (Entry)**, **Final Price (Exit)**, and **Position Size (Invested Amount)**.
- Calculates:
  - **Price Change** (absolute difference)
  - **Percentage Return (ROI %)**
  - **Net Profit or Loss** in account currency
  - **Trade Status** (`PROFIT`, `LOSS`, or `BREAK-EVEN`)
- Supports evaluating multiple trades in a single session.

## Example Output
```text
Enter trading pair (e.g., EUR/USD): EUR/USD
Enter initial price: 1.0850
Enter final price: 1.0920
Enter invested amount (\$): 1000

--- Trade Summary (EUR/USD) ---
Price Change: +0.0070
Return (ROI): +0.65%
Net PnL: +\$6.45
Status: PROFIT
```

## Concepts Practiced
- Floating-point arithmetic (`double`) & output formatting (`<iomanip>`, `fixed`, `setprecision`)
- String handling (`std::string`)
- Conditional logic (`if / else if / else`)
- Iterative loops for multiple calculations

## How to Run
```bash
g++ main.cpp -o pnl_calculator
./pnl_calculator
```
