//#include  <stdio.h>
//#include  <string.h>
//#define MAX 5005
//char s[MAX];
//int dp[MAX];
//int c[27];//记录数字个数的数组
//int main() {
//	int n;
//	scanf("%d",&n);
//	scanf(" %s",s);
//	memset(dp,-1,sizeof(dp));
//	dp[0] = 0;
//	for (int i = 1; i<=n ; i++)//枚举一种情况比如aa,aabb
//	{
//		int C_type = 0,Y_type=0;
//		for (int j = i-1; j>=0; j--)
//		{
//			int x = s[j] - 'a';
//			if (c[x] == 0)
//				C_type++;
//			c[x]++;
//			if (c[x] == 2)
//				Y_type++;
//			if (C_type == Y_type && dp[j] != -1)
//				if (dp[j] + 1 > dp[i])
//					dp[i] = dp[j] + 1;
//		}
//		memset(c,0,sizeof(c));
//	}
//	printf("%d\n", dp[n]);
//	return 0;
//}