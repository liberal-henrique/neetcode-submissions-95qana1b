class Solution {
public:
    int fibonacci(int n1, int n2, int limit) {
        int result = n1 + n2;
        limit -= 1; 
        if (limit == 0)
            return result;
        return fibonacci(n2, result, limit);
    }

    int climbStairs(int n) {
        if (n < 3)
            return n;
        return fibonacci(0, 1, n);
    }
};
