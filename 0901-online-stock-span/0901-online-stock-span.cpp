class StockSpanner {
private:
    vector<int> prices;

public:
    StockSpanner() {}
    
    int next(int price) {
        prices.push_back(price);
        int count = 1; // Include today
        
        // Traverse backward from the second-to-last element down to 0
        for (int i = prices.size() - 2; i >= 0; i--) {
            if (prices[i] <= price) {
                count++;
            } else {
                break; // Stop as soon as a strictly greater price is found
            }
        }
        
        return count;
    }
};