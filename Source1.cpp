// Doubly linked list
#include<iostream>
using namespace std;
class Node {
public:
	int data;
	Node* next;
	Node* prev;
public:
	Node(int value) {
		data = value;
		next = prev = NULL;
	}
};
class DoubleList {
public:
	Node* head;
	Node* tail;
public:
	DoubleList(){
		head = tail = NULL;

	}
	void addfront(int value) {
		Node* ptr = new Node(value);
		if (head == NULL) {
			head = tail = ptr;
		}
		else {
			ptr->next = head;
			head->prev = ptr;
			head = ptr;
		}
	}
	void print() {
		Node* temp = head;
		while (temp != NULL) {
			cout << temp->data << " ";
			temp = temp->next;
		}
	}
	void reverseprint() {
		Node* temp = tail;
		while (temp != NULL) {
			cout << temp->data << " ";
			temp = temp->prev;
		}
	}
};
int main() {
	DoubleList ll;
	ll.addfront(1);
	ll.addfront(2);
	ll.addfront(3);
	ll.addfront(4);
	ll.print();
	cout << endl;
	ll.reverseprint();

}
//Ciruclar Linked List

