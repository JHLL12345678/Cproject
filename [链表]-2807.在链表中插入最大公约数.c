//#include<stdio.h> 
//#include<stdlib.h> 
//struct ListNode {
//	     int val;
//		struct ListNode *next;
// };
//int GCD(int a,int b) {
//	while (b) {
//		int t = a % b;
//		a = b;
//		b = t;
//	}
//	return a;
// }
//struct ListNode* insertGreatestCommonDivisors(struct ListNode* head) {
//	struct ListNode* up = head;
//	struct ListNode* p = head->next;
//	while(p!=NULL){
//		struct ListNode *new=(struct ListNode*)malloc(sizeof(struct ListNode));
//		new->val = GCD(up->val,p->val);
//		new->next = p;
//		up->next = new;
//		up = p;
//		p=p->next;
//	}
//	return head;
//}