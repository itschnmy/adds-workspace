#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<int> FibonacciHelper(int n, int a, int b, vector<int> acc) {
    if (acc.size() == n) return acc;
    
    int next = a*b;
    acc.push_back(next);
    return FibonacciHelper(n, b, next, acc);
}

vector<int> modifiedFibonacci(int n) {
    vector<int> acc;
    if (n < 0) return acc;
    acc.push_back(2);
    if (n < 1) return acc;
    acc.push_back(3);

    return FibonacciHelper(n, 2, 3, acc);
}


int factorial(int n) {
    if (n == 0) return 1;
    return n*factorial(n-1);
}

int sumDigits(int n) {
    if (n<10) return n;
    return n%10+sumDigits(n/10);
}

int countDigits(int n) {
    if (n < 10) return 1;
    return 1+countDigits(n/10);
}

int powRec(int x, int n) {
    if (n == 0) return 1;
    return x*powRec(x, n-1);
}

string reverseString(string s) {
    if (s.size() == 1) return s;
    return s.back() + reverseString(s.substr(0,s.size()-1));
}

int reverseHelper(int n, int acc) {
    if (n<10) return acc + n;
    acc += n%10;
    return reverseHelper(n/10, acc*10);
}

int reverseInt(int n) {
    return reverseHelper(n, 0);
}

bool isPalindrome(string s) {
    if (s.size() <= 1) return true;
    if (s.front() != s.back()) return false;
    return isPalindrome(s.substr(1, s.size()-2));
}

int countChar(string s, char target) {
    if (s.size() <= 0) return 0;
    if (s.front() == target) return 1 + countChar(s.substr(1,s.size()-1), target);
    else return 0 + countChar(s.substr(1,s.size()-1), target);
}

string replacePi(string s) {
    if (s.size() <= 1) return s;
    if (s.substr(0,2) == "pi") return "3.14" + replacePi(s.substr(2, s.size()-1));
    else return s[0] + replacePi(s.substr(1, s.size()-1));
}

int fibHelper(int n, int prev, int acc) {
    if (n == 0) return prev;
    if (n == 1) return acc;
    return fibHelper(n-1, acc, acc+prev);
}

int fib(int n) {
    return fibHelper(n, 0, 1);
}

int maxHelper(vector<int>& arr, int index, int current) {
    if (index = arr.size()) return current;
    int max = max(current, arr[index]);
    return maxHelper(arr, index+1, max);
}

int findMax(vector<int>& arr) {
    return maxHelper(arr, 0, arr[0]);
}

int main() {
    cout << fib(2) << endl;

    return 0;
}