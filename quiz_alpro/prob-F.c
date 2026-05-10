#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    long long arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    long long limit;
    scanf("%lld", &limit);

    long long sum[n + 1];
    long long weightedSum[n + 1];
    sum[0] = 0;
    weightedSum[0] = 0;

    for (int i = 0; i < n; i++) {
        sum[i + 1] = sum[i] + arr[i];
        weightedSum[i + 1] = weightedSum[i] + arr[i] * (long long)(i + 1);
    }

    long long maxResult = 0;

    for (int start = 0; start < n; start++) {
        int left = 1;
        int right = n - start;
                    
        while (left <= right) {
            int len = left + (right - left) / 2;
                        
            long long rangeSum = sum[start + len] - sum[start];
            long long rangeWeightedSum = weightedSum[start + len] - weightedSum[start];
            long long current = (long long)(len + start + 1) * rangeSum - rangeWeightedSum;

            if (current <= limit) {
                maxResult = current > maxResult ? current : maxResult;
                left = len + 1;
            } else {
                right = len - 1;
            }
        }
    }
    printf("%lld\n", maxResult);

    return 0;
}
