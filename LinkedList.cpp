#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
};

static Node* GetNode() {
	Node* head = nullptr;
	Node* current = nullptr;

	int n, value;

	cout << "How many nodes do you want? ";
	cin >> n;

	for (int i = 0; i < n; i++) {
		cout << "Enter value for node " << i + 1 << ": ";
		cin >> value;

		Node* newNode = new Node;
		newNode->data = value;
		newNode->next = nullptr;

		if (head == nullptr) {
			head = newNode;
			current = newNode;
		}
		else {
			current->next = newNode;
			current = newNode;
		}
	}

	return head;
}

static void printList(Node* head) {
	Node* current = head;

	if (current == nullptr) {
		cout << "The list is empty.\n";
		return;
	}

	while (current != nullptr) {
		cout << current->data << " -> ";
		current = current->next;
	}

	cout << "nullptr\n";
}

static void AddAtTheEnd(Node*& head, int value) {
	Node* newNode = new Node;
	newNode->data = value;
	newNode->next = nullptr;

	if (head == nullptr) {
		head = newNode;
		return;
	}

	Node* current = head;
	while (current->next != nullptr) {
		current = current->next;
	}

	current->next = newNode;
}

static void AddAtTheStart(Node*& head, int value) {
	Node* newNode = new Node;
	newNode->data = value;
	newNode->next = head;
	head = newNode;
}

static void AddAtPosition(Node*& head, int value, int position) {
	if (position < 1) {
		cout << "Position must be 1 or greater!" << endl;
		return;
	}

	if (position == 1) {
		AddAtTheStart(head, value);
		cout << "Node added at position " << position << endl;
		return;
	}

	Node* current = head;

	
	for (int i = 1; i < position - 1 && current != nullptr; i++) {
		current = current->next;
	}

	if (current == nullptr) {
		cout << "That position is outside the list!" << endl;
		return;
	}

	Node* newNode = new Node;
	newNode->data = value;


	newNode->next = current->next;
	current->next = newNode;

	cout << "Node added at position " << position << ".\n";
}

void DeleteList(Node*& head) {
    Node* current = head;

    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    head = nullptr;
}

int main() {
	Node* head = GetNode();

	int choice;
	int value;
	int position;

	do {
		cout << "\n--- Linked List Menu ---" << endl;
		cout << "1. Add a node at the start" << endl;
		cout << "2. Add a node at the end" << endl;
		cout << "3. Add a node at a position" << endl;
		cout << "4. Print the list" << endl;
		cout << "0. Exit" << endl;
		cout << "Choose an option: ";
		cin >> choice;

		switch (choice) {
		case 1:
			cout << "Enter the value: ";
			cin >> value;
			AddAtTheStart(head, value);
			cout << "Node added at the start[+]" << endl;
			break;

		case 2:
			cout << "Enter the value: ";
			cin >> value;
			AddAtTheEnd(head, value);
			cout << "Node added at the end[+]" << endl;
			break;

		case 3:
			cout << "Enter the position: ";
			cin >> position;
			cout << "Enter the value: ";
			cin >> value;
			AddAtPosition(head, value, position);
			break;

		case 4:
			printList(head);
			break;

		case 0:
			cout << "Goodbye!\n";
			break;

		default:
			cout << "Invalid option. Choose 0, 1, 2, 3, or 4.\n";
		}

	} while (choice != 0);

	DeleteList(head);
	return 0;
}
