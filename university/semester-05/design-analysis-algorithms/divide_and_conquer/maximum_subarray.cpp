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


int main() {
    return 0;
}