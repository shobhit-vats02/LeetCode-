class OrderedStream {
    vector<string> s;
    int ptr = 0;
public:
    OrderedStream(int n) : s(n) {}
    
    vector<string> insert(int idKey, string value) {
        s[idKey - 1] = std::move(value);
        vector<string> result;
        int size = static_cast<int>(s.size());
        while(ptr < size && !s[ptr].empty()) {
            result.push_back(std::move(s[ptr]));
            ptr++;
        }
        
        return result;
    }
};

/**
 * Your OrderedStream object will be instantiated and called as such:
 * OrderedStream* obj = new OrderedStream(n);
 * vector<string> param_1 = obj->insert(idKey,value);
 */