//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int map[105];
//int token[201];
//int arr[201];
//int cmp_int(const void *a,const void *b) {
//	int x = *(const int*)a, y = *(const int*)b;
//	return (x > y) - (x < y);
//}
//int ABS(int x) {
//	return x > 0 ? x : -x;
//}
//int main() {
//	int top = 0,n;
//	scanf("%d",&n);
//	for (int i = 0; i < n; i++)
//	{
//		int x;
//		scanf("%d",&x);
//		if (i == 0) {
//			token[ABS(x)] = 1;
//		}
//		map[ABS(x)] = x > 0 ? 1 : -1;
//		arr[top++] = ABS(x);
//	}
//	qsort(arr, top, sizeof(int), cmp_int);
//	int l=0, r=top-1,count=0;
//	while (top&&l<=r) {
//		if (top == 1)
//		{
//			if (token[arr[l]] == 1)
//				count++;
//			top--;
//			break;
//		}
//		if (map[arr[l]]==-1)
//		{
//			if (token[arr[l]] == 1)
//				count++;
//			l++;
//			top--;
//		}
//		if (map[arr[r]] == 1)
//		{
//			if (token[arr[r]] == 1)
//				count++;
//			r--;
//			top--;
//		}
//		for (int i = l; i <r ; i++)
//		{
//			if(map[arr[i]]!=map[arr[i+1]])
//			{
//				map[arr[i]] = (map[arr[i]] == 1 ? -1 : 1);
//				map[arr[i + 1]] = (map[arr[i + 1]] == 1 ? -1 : 1);
//				if (token[arr[i]] != token[arr[i + 1]])
//				{
//					token[arr[i]] = 1;
//					token[arr[i + 1]] = 1;
//				}
//			}
//		}
//	}
//	printf("%d",count);
//	return 0;
//}