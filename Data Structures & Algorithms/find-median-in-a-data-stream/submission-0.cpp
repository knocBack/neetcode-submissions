class MedianFinder {
    priority_queue<int> max_heap;
    priority_queue<int, vector<int>, greater<int>> min_heap;
    int n;
public:
    MedianFinder() {
        n = 0;
    }
    
    void addNum(int num) {
        n++;
        if(max_heap.size() == 0){max_heap.push(num);return;}
        if(num <= max_heap.top()){
            max_heap.push(num);
            if(max_heap.size() > (n+1)/2){
                int top = max_heap.top();
                max_heap.pop();
                min_heap.push(top);
            }
            return;
        }

        min_heap.push(num);
        if(min_heap.size() > n/2){
            int top = min_heap.top();
            min_heap.pop();
            max_heap.push(top);
        }
        return;
    }
    
    double findMedian() {
        if(n % 2 == 1)return max_heap.top();
        return (max_heap.top() + min_heap.top()) / 2.0;
    }
};
