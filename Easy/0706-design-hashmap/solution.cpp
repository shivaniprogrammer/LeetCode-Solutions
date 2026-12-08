class MyHashMap {
public:
int arr[1000001];
bool visited[1000001]={};
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        arr[key]=value;
        visited[key]=true;
        
    }
    
    int get(int key) {
        if(visited[key]==true){
            return arr[key];
        }
        else{
            return -1;
        }
        
    }
    
    void remove(int key) {
        visited[key]=false;
        
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
