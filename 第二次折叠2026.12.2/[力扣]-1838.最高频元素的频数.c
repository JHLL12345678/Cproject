//#include <stdio.h>
//#include <stdlib.h>
//int cmp_int(const void* a, const void* b) {
//	int x = *(const int*)a, y = *(const int*)b;
//	return (x > y) - (x < y);
//}
//int maxFrequency(int* nums, int numsSize, int k) {
//	qsort(nums, numsSize, sizeof(int), cmp_int);
//	int ans = 1, l = 0, sum = 0;
//	for (int r = 0; r < numsSize; r++)
//	{
//		sum += nums[r];
//		while ((sum + k) < nums[r] * (r - l + 1)) {
//			sum -= nums[l];
//			l++;
//		}
//		if (r - l + 1 > ans)
//			ans = r - l + 1;
//	}
//	return ans;
//}
//int main() {
//	int nums[] = { 9940,9995,9944,9937,9941,9952,9907,9952,9987,9964,9940,9914,9941,9933,9912,9934,9980,9907,9980,9944,9910,9997 };
//	int numsSize = sizeof(nums)/sizeof(int);
//	int k = 5;
//	printf("%d", maxFrequency(nums, numsSize, k));
//}