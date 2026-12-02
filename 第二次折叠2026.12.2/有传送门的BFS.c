//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//#include <math.h>
//#define INF 9999999
//#define MAX 200005
//typedef long long ll;
//char map[1005][1005];//地图
//int dist[1005][1005];//用于标记的数组
//typedef struct {
//	int x, y,token;
//}point;
//point q[MAX*10];//队列
////int in_q[1005][1005];//检查是否在队列
//int W[27];
//int count[27];//字符的标记数组
//point c_pos[27][3];// 用于存储每对传送门位置
//
//int main() {
//	int n, m,k;
//	scanf("%d %d %d",&n,&m,&k);
//	for (int i = 0; i < n; i++)//保存地图
//		scanf("%s",map[i]);
//	for (int i = 0; i < n; i++)
//		for (int j = 0; j < m; j++)
//			dist[i][j] = INF;
//	int sx=-1, sy=-1, tx=-1, ty=-1;
//	for (int i = 0; i < n; i++)
//		for (int j = 0; j <m ; j++)
//		{
//			//获取起点终点和每对传送门的坐标
//			if(map[i][j]=='S'){sx = i; sy = j;}
//			if(map[i][j]=='T'){tx = i; ty = j;}
//			if (map[i][j] >= 'a' && map[i][j] <= 'z') { 
//				c_pos[map[i][j] - 'a'][count[map[i][j] - 'a']] = (point){ i,j }; 
//				count[map[i][j] - 'a']++; 
//			}
//		}
//	for (int i = 0; i < k; i++)
//	{
//		char c1;
//		int w;
//		scanf("  %c %d",&c1,&w);
//		W[c1 - 'a'] = w;
//	}
//	int h=-1, l=0;
//	q[l].x = sx; q[l].y = sy; dist[sx][sy] = 0;
//	while (h<l) {
//		h++;
//		int x = q[h].x, y = q[h].y,TT=q[h].token;
//		//in_q[x][y] = 0;//该点出队了
//		int dx[] = {0,0,1,-1};
//		int dy[] = {1,-1,0,0};
//		if (map[x][y] >= 'a' && map[x][y] <= 'z'&& !TT) {//如果当前点还是传送门就将传送门对面的值算出来，如果那个值大于该点的值就不用加入队列反之加入
//			int zx,zy;
//			int c = map[x][y] - 'a';
//			//获取相对的点
//			if (c_pos[c][0].x == x && c_pos[c][0].y == y){zx = c_pos[c][1].x;zy = c_pos[c][1].y;}
//			else {zx = c_pos[c][0].x; zy = c_pos[c][0].y;}
//			if (dist[x][y] + W[c] < dist[zx][zy]) {
//				dist[zx][zy] = dist[x][y] + W[c];
//				//if (!in_q[zx][zy]) {
//				l++; q[l].x = zx; q[l].y = zy; q[l].token = 1;
//					//in_q[zx][zy] = 1; }//不在队列就入队
//			}
//		}
//		else {
//			for (int i = 0; i < 4; i++)
//			{
//				int nx = x + dx[i], ny = y + dy[i];//获取下一个点
//				if (nx<0 || nx>n - 1 || ny<0 || ny>m - 1)continue;
//				if (map[nx][ny] == '#')continue;
//				if (dist[x][y] + 1 < dist[nx][ny])
//				{
//					dist[nx][ny] = dist[x][y] + 1;
//					//if (!in_q[nx][ny]) {
//					l++; q[l].x = nx; q[l].y = ny; q[l].token = 0;
//					//in_q[nx][ny] = 1; }
//				}
//			}
//		}
//	}
//	/*for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < m; j++)
//		{
//			printf("%13d", dist[i][j]);
//		}
//		printf("\n");
//	}*/
//	if (dist[tx][ty] >= INF) printf("-1\n");
//	else printf("%d\n", dist[tx][ty]);
//	return 0;
//}
////5 7 1
////S.b#..a
////.#.#...
////..a#...
////.###...
////.....Tb
////a 2
////b 2