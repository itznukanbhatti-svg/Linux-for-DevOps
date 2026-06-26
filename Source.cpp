//#include<iostream>
//using namespace std;
////recursion function with base class
//int function(int x) {
//	if (x == 0) {
//		return 0;
//	}
//	return function(x - 1) + x;
//}
//int main() {
//	int a;
//	cout << "Enter the number:" << endl;
//	cin >> a;
//	cout<<function(a);
//	cout << " ";
//}
//linked list
//#include<iostream>
//using namespace std;
//class Node {
//public:
//	int data;
//	Node* next; //node next ptr to store the adresss of next node as in linked list data in non-contagnious
//public:
//	Node(int value) {
//		data = value;
//	}
//};
//class linkedlist {
//public:
//	Node* head;
//	Node* tail;
//public:
//	linkedlist() {
//		head = tail = nullptr;
//	}
//	void addfront(int value) {
//		Node* ptr = new Node(value);
//		if (head == nullptr) {
//			head = tail = ptr;
//		}
//		else {
//			ptr->next = head;
//			head = ptr;
//		}
//	}
//	void popfront() {
//		if (head == nullptr) {
//			cout << "ll is  Empty" << endl;
//			return;
//		}
//		else {
//			head = head->next;
//		}
//	}
//	void print() {
//		Node* temp = head; 
//		while (temp != nullptr) {
//			cout << temp->data << " ";
//			temp = temp->next;
//		}
//	}
//
//};
//int main() {
//	linkedlist ll;
//	ll.addfront(1);
//	ll.addfront(2);
//	ll.addfront(3);
//	ll.print();
//	cout << endl;
//	ll.popfront();
//	ll.print();
//}

