//#include <stdio.h>
//#include <stdlib.h>
//int cmp_int(const void* a, const void* b) {
//	int x = *(const int*)a,y = *(const int*)b;
//	return (x > y) - (x < y);
//}
//int minRemoval(int* nums, int numsSize, int k) {
//	int r = 0,ans= numsSize,min=100005,max=0;
//	if (numsSize == 1)
//		return 0;
//	qsort(nums, numsSize, sizeof(int), cmp_int);
//	for (int l = 0; l < numsSize; l++)
//	{
//		while ((long long)nums[r]<= (long long)nums[l]*k&&r<numsSize) {
//			r++;
//		}
//		int t = numsSize - (r - l);
//		if (t< ans)
//			ans = t;
//	}
//	return ans;
//}
//int main() {
//	int nums[] = { 2, 1, 5 };
//	int numsSize = 3;
//	int k = 2;
//	printf("%d", minRemoval(nums, numsSize,k));
//}