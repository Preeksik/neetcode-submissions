class Solution {
private:
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2){
        ListNode dummy(0);
        ListNode* ogon = &dummy;
        while(l1 != nullptr and l2 != nullptr){
            if(l1->val < l2->val){
                ogon->next = l1;
                l1 = l1->next;
            }else{
                ogon->next = l2;
                l2 = l2->next;
            }
            ogon = ogon->next;
        }
        (l1 != nullptr) ? (ogon->next = l1) : (ogon->next = l2);
        return dummy.next;
    }

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return nullptr;
        while(lists.size() > 1){
            vector<ListNode*> polaczone;
            for(int i = 0; i < lists.size();i += 2){
                ListNode* l1 = lists[i];
                ListNode* l2 = (i + 1 < lists.size()) ? lists[i + 1] : nullptr;
                polaczone.push_back(mergeTwoLists(l1, l2));
            }
            lists = polaczone;
        }
        return lists[0];

    }
};
