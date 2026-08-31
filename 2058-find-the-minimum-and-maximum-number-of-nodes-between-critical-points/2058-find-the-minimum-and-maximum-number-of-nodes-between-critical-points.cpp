class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        
        vector<int> ans = {-1, -1};

        if (head == NULL || head->next == NULL || head->next->next == NULL)
            return ans;

        ListNode* prev = head;
        ListNode* curr = head->next;

        int index = 1;
        int first = -1;
        int last = -1;
        int minDist = INT_MAX;

        while (curr->next != NULL) {
            
            // Check if curr is a critical point
            if ((curr->val > prev->val && curr->val > curr->next->val) ||
                (curr->val < prev->val && curr->val < curr->next->val)) {
                
                if (first == -1) {
                    // First critical point
                    first = index;
                } 
                else {
                    // Distance from previous critical point
                    minDist = min(minDist, index - last);
                }

                // Update last critical point
                last = index;
            }

            prev = curr;
            curr = curr->next;
            index++;
        }

        // Less than 2 critical points
        if (first == -1 || first == last)
            return ans;

        // Minimum and maximum distance
        ans[0] = minDist;
        ans[1] = last - first;

        return ans;
    }
};