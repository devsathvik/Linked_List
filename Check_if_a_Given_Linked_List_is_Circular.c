#include <stdio.h>
#include <stdlib.h>

struct Node { int val; struct Node* next; };

int solve(struct Node* head) {
    //===== Write Your Logic Here =====
    struct Node* prev = head -> next;
    while(prev != NULL && prev != head){
        prev = prev -> next;
    }
    return prev == head;
   

}

int main() {
    int n; scanf("%d", &n);
    struct Node* head = NULL; struct Node* tail = NULL;
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        struct Node* node = (struct Node*)malloc(sizeof(struct Node));
        node->val = x; node->next = NULL;
        if (!head) head = tail = node; else { tail->next = node; tail = node; }
    }
    int c; scanf("%d", &c);
    if (c == 1) tail->next = head;
    printf("%s\n", solve(head) ? "Yes" : "No");
    return 0;
}