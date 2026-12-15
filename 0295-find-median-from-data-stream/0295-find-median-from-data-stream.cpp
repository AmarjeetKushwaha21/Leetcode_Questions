class MedianFinder {
public:
    priority_queue<int> pqmax;
    priority_queue<int,vector<int>,greater<int>> pqmin;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(pqmax.empty() || num <= pqmax.top())
           pqmax.push(num);
         else pqmin.push(num);
        if(pqmin.size()>pqmax.size()+1){
            pqmax.push(pqmin.top());
            pqmin.pop();
        }
        if(pqmax.size()>pqmin.size()+1){
            pqmin.push(pqmax.top());
            pqmax.pop();
        }
    }
    
    double findMedian() {
        if(pqmin.size()==pqmax.size()){
            return (pqmin.top()+pqmax.top())/2.0;
        }
        else if(pqmin.size()>=pqmax.size()){
            return pqmin.top();
        }
        else{
            return pqmax.top();
        }
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */