
class Solution {
public:
    bool isPalindrome(ListNode* head) {

        vector<int> arr;

        // Step 1: Store linked list in vector
        ListNode* temp = head;

        while (temp != NULL) {
            arr.push_back(temp->val);
            temp = temp->next;
        }

        // Step 2: Two pointers
        int left = 0;
        int right = arr.size() - 1;

        // Step 3: Compare elements
        while (left < right) {

            if (arr[left] != arr[right]) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};
