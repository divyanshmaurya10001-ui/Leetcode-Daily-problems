class MyLinkedList {
    private:
     struct Node {
        int data;
        Node*next;

        Node(int data){
           this-> data = data;
            this-> next= NULL;
        }
        
    };
    Node* Head;
    int size;

public:
    MyLinkedList() {
        Head = NULL;
        size = 0;
    }
    
    int get(int index) {
        if( index <0 || index>=size){
            return -1;
           
        }
         Node* temp=Head;
        for(int i =0;i<index;i++){
            temp=temp->next;
        }
        return temp->data;
        
    }
    
    void addAtHead(int val) {
        Node* newNode = new Node(val);

        newNode->next=Head;
        Head = newNode;

        size++;
        
    }
    
    void addAtTail(int val) {
        Node*newNode = new Node(val);
        Node*temp = Head;
        if(Head==NULL){
            Head= newNode;
        }

        else{
            while(temp->next!=NULL){
                temp= temp->next;
            }
        
        temp->next = newNode;
        }
        size++;
        
    }
    
    void addAtIndex(int index, int val) {
            if (index < 0 || index > size) {
        return;
    }

    if (index == 0) {
        addAtHead(val);
        return;
    }

    Node* temp = Head;

    for (int i = 0; i < index - 1; i++) {
        temp = temp->next;
    }

    Node* newNode = new Node(val);

    newNode->next = temp->next;
    temp->next = newNode;

    size++;
        
    }
    
    void deleteAtIndex(int index) {
         if (index < 0 || index >= size) {
        return;
    }

    Node* temp = Head;

    if (index == 0) {
        Head = Head->next;
        delete temp;
    }
    else {
        for (int i = 0; i < index - 1; i++) {
            temp = temp->next;
        }

        Node* toDelete = temp->next;

        temp->next = toDelete->next;

        delete toDelete;
    }
    size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */