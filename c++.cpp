#include<iostream>
#include<list> //double linked list
#include<forward_list> //single linked list
#include<vector> //single linked list
using namespace std;

template <typename T>
class doubleLinkedList{
    class Node{
    public:
        T data;
        Node* next;
        Node* prev;
    };
    Node* head;

public:
    doubleLinkedList(){
        this->head = nullptr;
    }
    void AddBegin(T data){
        Node* new_node = new Node{data};
        if (head == nullptr){
            head = new_node;
        }
        else{
             new_node->next = head;
             head->prev =new_node;
             head = new_node;
        }
    }


    void AddEnd(T data){
        Node* new_node = new Node{data};
        if (head == nullptr)
        {
            head = new_node;
        }
        else
        {
            Node* temp = head;
            while (temp->next !=nullptr)
            {
                temp = temp->next;
            }
            temp-> next = new_node;
            new_node->prev = temp;
        }
    }
    void DeleteBegin() {
        if (head == nullptr)
        {
            return;
        }
        Node* temp = head;
        head = head->next;
        if (head != nullptr) {
            head->prev = nullptr;
        }
        delete temp;
    }
    void DeleteEnd() {
        if (head == nullptr) return;

        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->prev->next = nullptr;
        delete temp;
    }
    void printList() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data <<" ";
            temp = temp->next;
        }
        cout << "nullptr" << std::endl;
    }

    T& operator[](int index){
        Node* temp =head;
        for (int i=0; i<index; i++)
        {
            temp=temp->next;
        }
        return temp->data;
    }




    friend ostream& operator<<(ostream& os, const doubleLinkedList& list) {
        Node* temp = list.head;
        while (temp) {
            os << temp->data << " ";
            temp = temp->next;
        }
        return os;
    }
};

int main()
{

    doubleLinkedList<int> elcan;

    elcan.AddBegin(10);
    elcan.AddBegin(20);
    elcan.AddBegin(30);

    cout << "Siyahı (elementlər əlavə edildikdən sonra):" << endl;
    elcan.printList();


    elcan.DeleteEnd();
    cout << "Sondan bir element sildikdən sonra:" << endl;
    elcan.printList();

    cout<<"Istenilen elemet siyahida gosterme: "<< elcan[1];

}
