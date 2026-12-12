class MyCircularQueue {
private: 
    vector<int> data;
    int front;
    int size;
    int cap;

public:
    MyCircularQueue(int k) : data(k),front(0),size(0),cap(k) {
        
    }
    
    bool enQueue(int value) {
        if(isFull()) return false;
        data[(front+size)%cap]=value;
        size++;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;
        front = (front+1)%cap;
        size--;
        return true;
    }
    
    int Front() {
        return isEmpty() ? -1 : data[front];
    }
    
    int Rear() {
        return isEmpty() ? -1 : data[(front+size-1)%cap];
    }
    
    bool isEmpty() {
        return size==0;
    }
    
    bool isFull() {
        return size == cap;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */