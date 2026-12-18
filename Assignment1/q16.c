#include <stdlib.h>

int longestSubarray(int* nums, int numsSize, int limit) {
    int maxDeque[100000], minDeque[100000];
    int maxFront = 0, maxRear = 0;
    int minFront = 0, minRear = 0;

    int left = 0, maxLen = 0;

    for (int right = 0; right < numsSize; right++) {

        while (maxFront < maxRear &&
               nums[maxDeque[maxRear - 1]] < nums[right])
            maxRear--;

        maxDeque[maxRear++] = right;

        while (minFront < minRear &&
               nums[minDeque[minRear - 1]] > nums[right])
            minRear--;

        minDeque[minRear++] = right;

        while ((long long)nums[maxDeque[maxFront]] -
               nums[minDeque[minFront]] > limit) {

            if (maxDeque[maxFront] == left)
                maxFront++;

            if (minDeque[minFront] == left)
                minFront++;

            left++;
        }

        int len = right - left + 1;

        if (len > maxLen)
            maxLen = len;
    }

    return maxLen;
}
