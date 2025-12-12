
#include <bits/stdc++.h>
using namespace std;

int maxProfit(vector<int>& prices) {
    int minPrice = INT_MAX;
    int maxProfit = 0;
    for (int price : prices) {
        minPrice = min(minPrice, price);
        maxProfit = max(maxProfit, price - minPrice);
    }
    return maxProfit;
}

vector<double> movingAverage(vector<int>& prices, int window) {
    vector<double> result;
    if (window > prices.size()) return result;
    int sum = 0;
    for (int i = 0; i < window; i++) sum += prices[i];
    result.push_back((double)sum / window);
    for (int i = window; i < prices.size(); i++) {
        sum += prices[i] - prices[i - window];
        result.push_back((double)sum / window);
    }
    return result;
}

string detectTrend(vector<int>& prices) {
    int inc = 0, dec = 0;
    for (int i = 1; i < prices.size(); i++) {
        if (prices[i] > prices[i-1]) inc++;
        if (prices[i] < prices[i-1]) dec++;
    }
    if (inc > dec) return "Uptrend 📈";
    if (dec > inc) return "Downtrend 📉";
    return "Sideways ➖";
}

int main() {
    vector<int> prices;
    int n, window;

    cout << "Enter number of stock price entries: ";
    cin >> n;

    cout << "Enter stock prices: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        prices.push_back(x);
    }

    cout << "\n--- Stock Price Analyzer ---\n";

    cout << "\n1) Maximum Profit (Buy-Sell Single Transaction): ";
    cout << maxProfit(prices);

    cout << "\n\nEnter window size for Moving Average: ";
    cin >> window;

    cout << "Moving Averages: ";
    vector<double> ma = movingAverage(prices, window);
    for (double x : ma) cout << fixed << setprecision(2) << x << " ";

    cout << "\n\nStock Trend: " << detectTrend(prices) << endl;

    return 0;
}
