# Moving Average & Trend Signal Analyzer

A C++ technical analysis tool that evaluates market momentum, trend direction, and crossover signals using Simple Moving Averages (SMA).

## Features
- Prompts the user for:
  - **Asset Ticker / Pair** (e.g., `BTC/USD`, `EUR/USD`, `NVDA`)
  - **Current Price (\$)**
  - **50-Day Simple Moving Average (SMA 50)**
  - **200-Day Simple Moving Average (SMA 200)**
- Calculates:
  - **Distance from SMA 50 (%)** and **Distance from SMA 200 (%)**
  - **Moving Average Spread (%)** (gap between short-term and long-term averages)
- Generates technical trading signals:
  - **Primary Trend:** `UPTREND (Bullish)` or `DOWNTREND (Bearish)`
  - **Crossover Regime:** `GOLDEN CROSS (Bullish Momentum)` or `DEATH CROSS (Bearish Momentum)`
  - **Action Signal:** `STRONG BUY`, `PULLBACK / WATCH`, `SELL / SHORT`, or `NEUTRAL`

## Example Output
```text
Enter Asset Ticker (e.g., BTC/USD): NVDA
Enter Current Price (\$): 135.00
Enter 50-Day SMA: 128.00
Enter 200-Day SMA: 110.00

--- Technical Analysis Report: NVDA ---
Distance from SMA 50:  +5.47%
Distance from SMA 200: +22.73%
SMA Spread (50 vs 200): +16.36%
Primary Trend:         UPTREND (Price above 200 SMA)
Crossover Regime:      GOLDEN CROSS (50 SMA above 200 SMA)
Technical Signal:      STRONG BUY (Confirmed Bullish Trend)
```

## Concepts Practiced
- Technical analysis indicators (SMA 50, SMA 200, Golden/Death Cross)
- Percentage deviation formulas
- Multi-condition decision logic (`if / else if / else`)
- Formatted console output (`<iomanip>`)

## How to Run
```bash
g++ main.cpp -o trend_analyzer
./trend_analyzer
```
