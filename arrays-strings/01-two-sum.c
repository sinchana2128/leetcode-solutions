
#include <stdio.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    static int result[2];

    for (int i = 0; i < numsSize; i++)
    {
        for (int j = i + 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    *returnSize = 0;
    return result;
}

// Local testing
int main()
{
    int nums1[] = {2, 7, 11, 15};
    int size1 = 4;
    int target1 = 9;
    int returnSize;

    int *result = twoSum(nums1, size1, target1, &returnSize);

    printf("Test Case 1: ");
    for (int i = 0; i < returnSize; i++)
        printf("%d ", result[i]);

    printf("\n");

    int nums2[] = {3, 3};
    int size2 = 2;
    int target2 = 6;

    result = twoSum(nums2, size2, target2, &returnSize);

    printf("Test Case 2: ");
    for (int i = 0; i < returnSize; i++)
        printf("%d ", result[i]);

    printf("\n");

    return 0;
}
