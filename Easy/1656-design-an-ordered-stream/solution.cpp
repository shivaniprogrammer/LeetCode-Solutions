class OrderedStream {
public:
vector<string> a;
int ptr;
    OrderedStream(int n) {
      a.resize(n+1);
      ptr=1;  
        
    }
    
    vector<string> insert(int idKey, string value) {
        a[idKey]=value;
        vector<string>result;
        while(ptr<a.size() && a[ptr]!= ""){
            result.push_back(a[ptr]);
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
