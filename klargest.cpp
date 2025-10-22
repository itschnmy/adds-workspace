#include <queue>
#include <vector>
using namespace std;

int kth_largest(vector<int> values, int k) {
    priority_queue<int> q;
        //by default priority queue is a max heap. so by pushing it to the queue, the largest element will be on the top. 
        //and, then, popping k-1 elements with the highest priority aka the k-1th largest elements makes the kth largest to be on top.
    for (int v : values) {
        q.push(v);
    }

    for (int i = 1; i < k; ++i) {
        q.pop();
    }

    return q.top(); 
}