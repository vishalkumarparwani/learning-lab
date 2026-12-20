#include <iostream>
#include <vector>
#include <climits>
using namespace std;


struct Result {
    int low;
    int high;
    int sum;
};

Result bruteForce(const vector<int>& A) {
    int n = A.size();
    Result best = {0,0, INT_MIN};
    for(int i =0; i<n; ++i) {
        int sum = 0;
        for(int j=0; j<n; ++j) {
            sum += A[j];
            if(sum > best.sum) {
                best = {i, j, sum};
            }
        }
    }
    return best;
}


Result findMaxSubArray(const vector<int>&A, int low, int high);


int main() {
    vector<int> A = {-2, 1, -3, 4, -1, 2, 1, -5};
    Result b = bruteForce(A);
    Result d = findMaxSubArray(A, 0, A.size() - 1);


    return 0;
}