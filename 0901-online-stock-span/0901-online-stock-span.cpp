class StockSpanner {
private:
    vector<int> prices;
    vector<int> spans; // Stores the computed answer for every past day

public:
    StockSpanner() {}
    
    int next(int price) {
        int count = 1;
        int i = prices.size() - 1; // Start at the previous day
        
        while (i >= 0 && prices[i] <= price) {
            count += spans[i]; // Absorb all days that prices[i] already beat
            i -= spans[i];     // Jump directly past that entire block
        }
        
        prices.push_back(price);
        spans.push_back(count);
        return count;
    }
};