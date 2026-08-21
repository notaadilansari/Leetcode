class Solution {
public:
    
    int lenght(ListNode *ptr){
   int count=0;
   while (ptr!=NULL)
   {
        count++;
        ptr=ptr->next;
   }
   return count;
}

    int middle(int lenght){
    int mid;
    mid=(lenght/2)+1;
    return mid;
}


    ListNode* middleNode(ListNode* head) {
        if(head==NULL){
            return NULL;
        }

        int size=lenght(head);
        
    int mid=middle(size);
    cout<<size<<endl;
    cout<<mid<<endl;
    ListNode *ptr=head;
    for (int i = 0; i < mid-1; i++)
    {
        ptr=ptr->next;
    }
    return ptr;
    }
};