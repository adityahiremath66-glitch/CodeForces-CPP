class MyHashMap {
public:
    int key;    
    int val;
    MyHashMap *next;
    MyHashMap *head;
    MyHashMap(){
        head = NULL;
    }
    MyHashMap(int k,int v) {
        key = k;
        val = v;
        next = NULL;
    }
    
    void put(int key, int val) {
        MyHashMap* newNode = new MyHashMap(key,val);
        if(head == NULL){
            head = newNode;
        }else{
            MyHashMap *prev = NULL;
            MyHashMap *temp = head;
            while(temp != NULL && temp->key < key){
                prev = temp;
                temp = temp->next;
            }
            //duplicate values
            if(temp != NULL && temp->key == key){
                temp->val = val;
                delete newNode;
                return ;
            } 
            if(prev == NULL){
                newNode->next = head;
                head = newNode;
            }else{
                newNode->next = temp;
                prev->next = newNode;
            }
        }

    }
    
    int get(int k) {
    MyHashMap *temp = head;
        while(temp != NULL){
            if(temp->key == k){
                return temp->val;
            }
            temp = temp->next;
        }
        return -1;
    }
    
    void remove(int k) {
        MyHashMap *temp = head;
        MyHashMap *prev = NULL;
        while(temp != NULL && temp->key != k){
            prev = temp;
            temp = temp->next;
        }
        if(temp == NULL){
            return ;
        }
        if(prev == NULL){
            head = head->next;
        }else{
            prev->next = temp->next;
        }
        delete temp;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */