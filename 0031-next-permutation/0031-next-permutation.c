void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void reverse(int nums[], int start, int end)
{
    while(start < end)
    {
        swap(&nums[start], &nums[end]);
        start++;
        end--;
    }
}

void nextPermutation(int* nums, int numsSize)
{
    int i = numsSize - 2;

    // Step 1: Find the first decreasing element
    while(i >= 0 && nums[i] >= nums[i + 1])
    {
        i--;
    }

    // Step 2: Find element just greater than nums[i]
    if(i >= 0)
    {
        int j = numsSize - 1;

        while(j >= 0 && nums[j] <= nums[i])
        {
            j--;
        }

        swap(&nums[i], &nums[j]);
    }

    // Step 3: Reverse the right part
    reverse(nums, i + 1, numsSize - 1);
}