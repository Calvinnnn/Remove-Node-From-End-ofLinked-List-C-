#include <iostream>
using namespace std;

//class clsNode {
//public:
//    int data;
//    clsNode* next;
//    
//    clsNode(int data) {
//        this->data = data;
//        this->next = nullptr;
//
//    }
//    
//};
//
//
//class clsSinglyLinkedList {
//private:
//    clsNode* head;
//public:
//    clsSinglyLinkedList() {
//        this->head = nullptr;
//    }
//    ~clsSinglyLinkedList() {
//        clsNode* current = head;
//        while (current != nullptr) {
//            clsNode* next = current->next;
//            delete current;
//            current = next;
//        }
//    }
//    void insertAtBeginning(int value) {
//        clsNode* node = new clsNode(value);
//        node->next = head;
//        head = node;
//    }
//
//    void insertAtEnd(int  value) {
//        clsNode* newNode = new clsNode(value);
//        
//        if (head == nullptr) {
//            head = newNode;
//            /*head->next = nullptr;*/
//            return;
//        }
//        else {
//            clsNode* current = head;
//            while (current->next != nullptr) {
//                current = current->next;
//
//            }
//            current->next = newNode;
//        }
//    }
//    void Insert(int value, int position) {
//        if (position < 1) {
//            cout << "Invalid position\n";
//            return;
//        }
//
//        clsNode* newNode = new clsNode(value);
//
//        
//        if (position == 1) {
//            insertAtBeginning(value);
//            return;
//        }
//
//        clsNode* current = head;
//
//        for (int i = 1; i < position - 1 && current != nullptr; i++) {
//            current = current->next;
//        }
//
//        if (current == nullptr) {
//            cout << "Position out of range\n";
//            delete newNode;
//            return;
//        }
//
//        newNode->next = current->next;
//        current->next = newNode;
//    }
//
//    void DeleteNode(int value) {
//        if (head == nullptr) {
//            cout << "Empty linked list !\n";
//            return;
//        }
//        else {
//            if (head->data == value) {
//                clsNode* current = head;
//                head = head->next;
//                delete current;
//                return;
//            }
//            else {
//                clsNode* current = head;
//                while (current->next != nullptr && current->next->data != value) {
//                    current = current->next;
//                }
//                if (current->next != nullptr) {
//                    clsNode* nodeToDelete = current->next;
//                    current->next = current->next->next;
//                    delete nodeToDelete;
//                }
//            }
//        }
//    }
//    bool search(int value) {
//        clsNode* temp = head;
//        while (temp != nullptr) {
//            if (temp->data == value) return true;
//            temp = temp->next;
//        }
//        return false;
//    }
//
//
//
//
//
//    void display() {
//        if (head == nullptr) {
//            cout << "Linked List is empty\n";
//            return;
//        }
//        else {
//            clsNode* current = head;
//            while (current != nullptr) {
//                cout << current->data << " ";
//                current = current->next;
//            }
//        }
//        cout << endl;
//    }
//};

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
    
};

class Solution {
public:

    void swap(int & x,int & y) {
        int b = 0;
        b = x;
        x = y;
        y = b;

    }

    ListNode* reverseList(ListNode* head) {

        
        








        
    }
};



int main()

{
    /*ListNode* head = new ListNode(1,
                new ListNode(2,
                new ListNode(3,
                new ListNode(4,
                new ListNode(5)))));;*/
    /*cout << head->next->val;
    Solution s1 = Solution();
    ListNode* sol =s1.reverseList(head);
    
    while (sol->next != nullptr) {
        cout << sol->val << " ";
        sol = sol->next;
    }*/


    int x = 5;
    while (x) {
        cout << "hi\n";
        x = 0;
    }

        

    return 0;
}
