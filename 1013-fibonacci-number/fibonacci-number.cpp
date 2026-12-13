class Solution {
public:
  
    int fib(int n) {
    int first=0;
    int sec=1;
    int third=1;
    if(n==0) return n;
    while(n>1){
        third=first+sec;
        first=sec;
        sec=third;
        n--;
    }
    return third;
    }
};