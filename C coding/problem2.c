#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// Helper function to find the maximum of two long long integers
long long max(long long a, long long b) {
    return (a > b) ? a : b;
}

// Helper function to find the maximum of three long long integers
long long max3(long long a, long long b, long long c) {
    return max(a, max(b, c));
}

// The core Divide and Conquer function
long long findMaxProsperity(int profits[], int low, int high);

/**
 * Main function to drive the program.
 * Reads input, calls the main recursive function, and prints the result.
 * DO NOT MODIFY THIS FUNCTION.
 */
int main() {
    int n;
    scanf("%d", &n);

    int* profits = (int*)malloc(n * sizeof(int));
    if (profits == NULL) return 1;

    for (int i = 0; i < n; i++) {
        scanf("%d", &profits[i]);
    }

    long long result = findMaxProsperity(profits, 0, n - 1);
    printf("%lld\n", result);

    free(profits);
    return 0;
}

/**
 * findMaxProsperity: The recursive function to find the maximum subarray sum.
 * @param profits The array of daily profits.
 * @param low The starting index of the subarray.
 * @param high The ending index of the subarray.
 * @return The maximum profit in the given segment.
 */
long long findMaxProsperity(int profits[], int low, int high) {
    if (low == high) {
        return (long long)profits[low];
    }

    int mid = low + (high - low) / 2;

    long long left_max = findMaxProsperity(profits, low, mid);
    long long right_max = findMaxProsperity(profits, mid + 1, high);

    long long left_sum = LLONG_MIN;
    long long right_sum = LLONG_MIN;
    long long current_sum = 0;
    long long crossing_max;

    // TODO:
    // This is the "Combine" step. Implement the logic to find the maximum profit
    // for a subarray that crosses the midpoint. This involves two parts: finding the
    // maximum sum of a subarray ending at `mid` (and extending left), and finding
    // the maximum sum of a subarray starting at `mid + 1` (and extending right).
    // The `crossing_max` will be the sum of these two values.
    current_sum = 0; // Set to zero.
    for (int i = mid; i >= low; i--)// Start from mid -------> low.
    {
        current_sum += profits[i]; 
        if (current_sum > left_sum) // Check if the current sum is better or worse
        {
            left_sum = current_sum; // If better change the final sum, keep doing until the best sum is obtained.
        }
    }
    current_sum = 0;// Set to zero before next loop.
    for (int i = mid+1; i <= high; i++)// Start from mid+1-------> high
    {
        current_sum += profits[i]; // Same logic as the previous loop.
        if (current_sum > right_sum)
        {
            right_sum = current_sum;
        }
    }
    crossing_max = right_sum + left_sum; // total sum.
    return max3(left_max, right_max, crossing_max);
}