class BrowserHistory {
public:
vector<string> history;
 int current=0;
    BrowserHistory(string homepage) {
        history.push_back(homepage);
       
    }
    
    void visit(string url) {
        history.erase(history.begin()+current+1,history.end());
        history.push_back(url);
        current=history.size()-1;
    }
    
    string back(int steps) {
        current=max(0,current-steps);
        return history[current];
        
    }
    
    string forward(int steps) {
        current = min((int)history.size() - 1, current + steps);
        return history[current];
        
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */
