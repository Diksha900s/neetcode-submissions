
class Node {
public:
    int key, val;
    Node* prev;
    Node* next;

    Node(int k, int v) {
        key = k;
        val = v;
        prev = NULL;
        next = NULL;
    }
};

class LRUCache {
public:

    unordered_map<int, Node*> mp;

    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);

    int cap;

    LRUCache(int capacity) {

        cap = capacity;

        head->next = tail;
        tail->prev = head;
    }

    void remove(Node* node) {

        Node* p = node->prev;
        Node* n = node->next;

        p->next = n;
        n->prev = p;
    }

    void insert(Node* node) {

        node->next = head->next;
        node->prev = head;

        head->next->prev = node;
        head->next = node;
    }

    int get(int key) {

        if(mp.find(key) == mp.end()) {
            return -1;
        }

        Node* node = mp[key];

        remove(node);
        insert(node);

        return node->val;
    }

    void put(int key, int value) {

        if(mp.find(key) != mp.end()) {

            Node* node = mp[key];

            remove(node);
            delete node;

            mp.erase(key);
        }

        if(mp.size() == cap) {

            Node* lru = tail->prev;

            mp.erase(lru->key);

            remove(lru);
            delete lru;
        }

        Node* newNode = new Node(key, value);

        insert(newNode);

        mp[key] = newNode;
    }
};
