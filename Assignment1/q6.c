struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (head == NULL || head->next == NULL || k == 0)
        return head;

    struct ListNode *temp = head;
    int n = 1;

    // Find length of linked list
    while (temp->next != NULL) {
        temp = temp->next;
        n++;
    }

    // Reduce unnecessary rotations
    k = k % n;

    if (k == 0)
        return head;

    // Make circular linked list
    temp->next = head;

    // Find new last node
    int steps = n - k;
    struct ListNode *newLast = head;

    for (int i = 1; i < steps; i++) {
        newLast = newLast->next;
    }

    // Break the circle
    head = newLast->next;
    newLast->next = NULL;

    return head;
}
