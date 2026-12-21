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


Result findMaxCrossing(const vector<int>&arr, int low, int mid, int high) {
    int leftSum = INT_MIN;
    int sum = 0;
    int maxLeft = mid;
    for(int i=mid; i>=low; --i) {
        sum += arr[i];
        if(sum > leftSum) {
            leftSum = sum;
            maxLeft = i;
        }
    }
    int rightSum = INT_MIN;
    sum = 0;
    int maxRight = mid + 1;
    for(int j = mid + 1; j <= high; ++j) {
        sum += arr[j];
        if(sum > rightSum) {
            rightSum = sum;
            maxRight = j;
        }
    }
    return {maxLeft, maxRight, leftSum + rightSum};
}

Result findMaxSubarray(const vector<int>& arr, int low, int high) {
    if(low == high) {
        return {low,high, arr[low]};
    }
    int mid = (low+high) /2;
    Result left = findMaxSubarray(arr, low, mid);
    Result right = findMaxSubarray(arr, mid+1, high);
    Result cross = findMaxCrossing(arr, low, mid, high);

    if (left.sum >= right.sum && left.sum >= cross.sum) return left;
    if (right.sum >= left.sum && right.sum >= cross.sum) return right;
    return cross;
}


//example
int main() {
    vector<int> A = {-2, 1, -3, 4, -1, 2, 1, -5};

    Result b = bruteForce(A);
    Result d = findMaxSubarray(A, 0, A.size() - 1);

    cout << "Brute force: " << b.low << " to " << b.high << " sum " << b.sum << endl;
    cout << "Divide and conquer: " << d.low << " to " << d.high << " sum " << d.sum << endl;

    if (b.sum == d.sum && d.sum == 6 && d.low == 3 && d.high == 6) {
        cout << "Check passed" << endl;
    } else {
        cout << "Check failed" << endl;
    }

    vector<int> allNegative = {-5, -2, -8, -1};
    Result n1 = bruteForce(allNegative);
    Result n2 = findMaxSubarray(allNegative, 0, allNegative.size() - 1);
    cout << "All negative check: " << (n1.sum == -1 && n2.sum == -1 ? "passed" : "failed") << endl;

    return 0;
}