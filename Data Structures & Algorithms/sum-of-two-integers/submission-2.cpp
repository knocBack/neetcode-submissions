class Solution {
public:
    int getSum(int a, int b) {
        // 1. get & and ^ of a, b
        // 2. if & == 0, ^ is the sum
        // 3. if not move & << 1 bit and goto 1.
        int _and = a & b;
        int _xor = a ^ b;
        int tmp = 0;
        while(_and != 0){
            _and = (_and << 1);
            tmp = _and & _xor;
            _xor = _and ^ _xor;
            _and = tmp;
        }
        return _xor;
    }
};
