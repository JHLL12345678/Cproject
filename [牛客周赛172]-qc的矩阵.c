//#include <stdio.h>
//#include <stdlib.h>
//char mp[1005][1005];
//int cnx[1005];
//int cny[1005];
//int main() {
//	int n, m;
//	scanf("%d %d",&n,&m);
//	for (int i = 0; i < n; i++)
//		scanf(" %s",mp[i]);
//	for (int i = 0; i < n; i++)
//		for (int j = 0; j < m; j++)
//		{
//			if(mp[i][j]=='1')
//			{
//				cnx[i]++;
//				cny[j]++;
//			}
//		}
//	int xx = 0, yy = 0;
//	for (int i = 0; i < n; i++)
//		if (cnx[i] % 2 == 1)
//			xx++;
//	for (int i = 0; i < m; i++)
//		if (cny[i] % 2 == 1)
//			yy++;
//	if (xx == 0 && yy == 0) {
//		printf("0");
//	}
//	else if (xx == 2 && yy == 0) {
//		printf("%d",m);
//	}
//	else if (xx == 0 && yy == 2) {
//		printf("%d", n);
//	}
//	else if (xx == 2 && yy == 2) {
//		printf("%d", 2);
//	}
//	else {
//		printf("%d", 0); 
//	}
//
//	return 0;
//}