class MyCircularQueue {
public:
  int front=0;
        int rear=-1;
        int size=0;
        int capacity;
        vector<int>arr;
    MyCircularQueue(int k) {
      capacity=k;
      arr.resize(k);
    }
    
    bool enQueue(int value) {
        if(size==capacity){
            return false;
        }
        rear=(rear+1)%capacity;
        size++;
        arr[rear]=value;
        return true;
    }
    
    bool deQueue() {
        if(size==0){
            return false;
        }
        front=(front+1)%capacity;
        size--;
        return true;
    }
    
    int Front() {
        if(size==0){
            return -1;
        }
        return arr[front];
    }
    
    int Rear() {
        if(size==0){
            return -1;
        }
        return arr[rear];
    }
    
    bool isEmpty() {
        return size==0;
    }
    
    bool isFull() {
        return size==capacity;
    }
};
