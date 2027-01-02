# Bid-Ask Spread & Fair Value Trade Decider

A C++ market microstructure and valuation tool that analyzes live Bid/Ask quotes alongside a company's intrinsic Fair Value to determine liquidity costs and issue an actionable `BUY`, `SELL`, or `HOLD` decision.

## Features
- Prompts the user for:
  - **Company Ticker** (e.g., `AAPL`, `TSLA`, `AMZN`)
  - **Bid Price (\$)** – highest price a buyer is willing to pay (Sell execution price)
  - **Ask Price (\$)** – lowest price a seller is willing to accept (Buy execution price)
  - **Estimated Fair Value (\$)** – target intrinsic value of the company's stock
- Calculates:
  - **Bid-Ask Spread (\$)** and **Spread Percentage (%)**
  - **Mid-Market Price (\$)**
  - **Expected Upside / Downside (%)** relative to Fair Value
- Evaluates market liquidity and outputs a clear trading decision (`BUY`, `SELL`, or `HOLD / AVOID`).

## Example Output
```text
Enter Company Ticker (e.g., AAPL): AAPL
Enter Bid Price (Sell price \$): 224.80
Enter Ask Price (Buy price \$): 225.00
Enter Company Fair Value (\$): 250.00

--- Market Quote & Trade Decision: AAPL ---
Bid-Ask Spread:     \$0.20 (0.09%)
Mid-Market Price:   \$224.90
Liquidity Status:   HIGH LIQUIDITY (Tight spread)
Potential Upside:   +11.11% (vs. Ask Price)
Trade Decision:     BUY (Stock is undervalued even after spread cost)
```
