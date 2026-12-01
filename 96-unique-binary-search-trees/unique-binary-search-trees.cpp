/*
    This is a calaton number problem, where each number can be a root, and the childs have 
    combinations posisbility
*/
class Solution {
private: 
    int catalon_number(int n){
        vector<int> catlon(n+1,1);

        for (int i = 2; i <= n ; i++) {
            catlon[i] = 0;
            for (int j = 0 ; j < i ; j++) {
                catlon[i] += catlon[j]*catlon[i-j-1];

            }
        }

        return catlon[n];

    }

public:
    int numTrees(int n) {
        return catalon_number(n);
    }
};