using namespace std;
#include <iostream>

class Node {

public : int val;
	  Node* next;

	    Node()
	{
		val = 0;
		next  = nullptr;
	}
	 	Node(int x)
	{
		val = x;
		next = nullptr;
	}
};

 class SingleLinkedList {

	 Node* head;

 public: SingleLinkedList()
	 {
		 head = nullptr;
	 }

	 void InsertAtEnd(int Value)
	 {
		 Node* newNode = new Node(Value);
		 if (head == nullptr)
		 {
			 head = newNode;
		 }
		 else
		 {
			 Node* CurrentNode = head;
			 while (CurrentNode->next != nullptr)
			 {
				 CurrentNode = CurrentNode->next;
			 }
			 CurrentNode->next = newNode;
		 }
	 }

	 void Delete(int Value)
	 {
		 if (head == nullptr)
			 return; // Empty

		 if (head->next == nullptr) // has 1 Node
		 {
			 if (head->val == Value)
			 {
				 head = nullptr; // deleted Succ
			 }
			 return; // Value is not Found
		 }

		 if (head->val == Value) // First Value
		 {
			 head = head->next;
			 return;
		 }
		 Node* PreviousNode = new Node();
		 Node* CurrentCode = head;

		 while (CurrentCode != nullptr)
		 {
			 if (CurrentCode->val == Value)
			 {
				 PreviousNode->next = CurrentCode->next;
			 }
			 PreviousNode = CurrentCode;
			 CurrentCode = CurrentCode->next;
		 }

		 
	 }

	 void update(int OldVal, int NewVal)
	 {
		 if (head == nullptr)
			 return;
		  
		 if (head->val == OldVal) // if First Value
		 {
			 head->val = NewVal;
			 return;
		 }
		 if (head->next == nullptr) // has 1 Node
		 {
			 if (head->val == OldVal)
				 head->val = NewVal;
			 
			 return;
		 }
		 Node* CurrentNode = head;
		 while (CurrentNode != nullptr)
		 {
			 if (CurrentNode->val == OldVal)
				 CurrentNode->val = NewVal;

			 CurrentNode = CurrentNode->next;
		 }
	 }
	 
	 Node* Find(int Value)
	 {
		 Node* CurrentNode = head;
		 while (CurrentNode != nullptr)
		 {
			 if (CurrentNode->val == Value)
			 {
				 return CurrentNode;
			 }
			 CurrentNode = CurrentNode->next;
		 }
		 return nullptr;
	 }

	 void InsertAtBeginning(int Val)
	 {
		 Node* NewNode = new Node(Val);

		 if (head == nullptr)
		 {
			 head = NewNode;
			 return;
		 }

		 NewNode->next = head;
		 head = NewNode;

	 }

	 void InsertAfter(int AfterVal , int NewVal)
	 {
		 if (head == nullptr)
			 return;


		 Node* CurrentNode = head;
		 Node* NewNode = new Node(NewVal);

		 while (CurrentNode != nullptr)
		 {
			 if (CurrentNode->val == AfterVal)
			 {
				 NewNode->next = CurrentNode->next;
				 CurrentNode->next = NewNode;
				 return;
			 }
			 CurrentNode = CurrentNode->next;
		 }
		 
	 }

	 void Print()
	 {
		 Node* CurrentNode = head; 
		 if (CurrentNode == nullptr)
		 {
			 cout << "Linked List Is Empty.";
			 return;
		 }
		 while (CurrentNode != nullptr)
		 {
			 cout << CurrentNode->val << endl;
			 CurrentNode = CurrentNode->next;
		 } 

	 }
	  
	 void DeleteLastNode()
	 {
		 if (head == nullptr || head->next == nullptr)
		 {
			 head = nullptr;
			 return;
		 }
		 Node* CurrentNode = head;
		 while (CurrentNode != nullptr)
		 {
			 if (CurrentNode->next->next == nullptr)
			 {
				 CurrentNode->next = nullptr;
				 return;
			 }
			 CurrentNode = CurrentNode->next;
		 }
	 }

	 void DeleteFirstNode()
	 {
		 if (head == nullptr || head->next == nullptr)
		 {
			 head = nullptr;
			 return;
		 } 
		 head = head->next;
		 
	 }
};


int main()
{  

	SingleLinkedList* LinkedList = new SingleLinkedList();

	 LinkedList->InsertAtEnd(1);
	 LinkedList->InsertAtEnd(2);
	 LinkedList->InsertAtEnd(3);
	 LinkedList->InsertAtEnd(4);

	 LinkedList->Print();

	 cout << "\n***************\n";  

	 LinkedList->Print();

}

 
