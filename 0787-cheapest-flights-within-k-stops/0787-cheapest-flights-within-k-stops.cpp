class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> price(n, INT_MAX);
        price[src] = 0;
        for (int round = 1; round <= k + 1; ++round) {
            vector<int> next = price;
            for (auto& flight : flights) {
                int u = flight[0], v = flight[1], w = flight[2];
                if (price[u] != INT_MAX && price[u] + w < next[v]) {
                    next[v] = price[u] + w;
                }
            }
            price = next;
        }
        return (price[dst] == INT_MAX) ? -1 : price[dst];
    }
};