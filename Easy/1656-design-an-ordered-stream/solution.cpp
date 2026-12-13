class OrderedStream {
public:
vector<string> s;
int ptr;
    OrderedStream(int n) {
        s.resize(n+1);
        ptr=1;
    }
    
    vector<string> insert(int idKey, string value) {
        s[idKey]=value;
        vector<string> result;
        while(ptr<s.size() && s[ptr]!= ""){
        result.push_back(s[ptr]);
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
