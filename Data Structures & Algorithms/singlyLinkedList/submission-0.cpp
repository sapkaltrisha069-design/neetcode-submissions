struct Node {
    int data;
    Node* next;
    Node(int val = 0) : data(val), next(nullptr) {}
};

class LinkedList {
public:
    Node *head;
    LinkedList() {
        head = NULL;
    }

    int get(int index) {
        Node *curr = head;
        int i = 0;
        while (curr != NULL) {
            if (i == index) return curr->data;
            curr = curr->next;
            i++;
        }
        return -1;
    }

    void insertHead(int val) {
        Node *p = new Node();
        p->data = val;
        p->next = head;
        head = p;
    }
    
    void insertTail(int val) {
        Node *p = new Node();
        p->data = val;
        p->next = NULL;
        if (head == NULL) {
            head = p;
            return;
        }
        Node *t = head;
        while(t->next!=NULL)
        {
            t = t->next;
        }
        t->next = p;
    }

    bool remove(int index) {
        if (head == NULL) return false;
        if (index == 0) {
            Node *toDelete = head;
            head = head->next;
            delete toDelete;
            return true;
        }
        Node *curr = head;
        for (int i = 0; i < index - 1 && curr != NULL; i++) {
            curr = curr->next;
        }
        if (curr == NULL || curr->next == NULL) return false;
        Node *toDelete = curr->next;
        curr->next = toDelete->next;
        delete toDelete;
        return true;
    }

    vector<int> getValues() {
        vector<int> res;
        Node *curr = head;
        while (curr != NULL) {
            res.push_back(curr->data);
            curr = curr->next;
        }
        return res;
    }
};