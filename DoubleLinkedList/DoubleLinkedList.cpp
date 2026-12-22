using namespace std;
#include <iostream>


class Node {

public: int val;
	  Node* next;
	  Node* Previous;

	  Node()
	  {
		  val = 0;
		  next = nullptr;
		  Previous = nullptr;
	  }
	  Node(int x)
	  {
		  val = x;
		  next = nullptr;
		  Previous = nullptr;
	  }
};

class DoubleLinkedList {

	Node* head;

public: DoubleLinkedList()
{
	head = nullptr;
}


	  void InsertAtEnd(int Val)
	  {
		  Node* NewNode = new Node(Val);
		  
		  if (head == nullptr)
		  {
			  head = NewNode;
		  }
		  else {
			  Node* CurrentNode = head;

			  while (CurrentNode->next != nullptr)
			  {
				  CurrentNode = CurrentNode->next;
			  }

			  CurrentNode->next = NewNode;
		  }
		  }

	  void InsertAtFirst(int Val)
	  {
		  Node* NewNode = new Node(Val);

		  if (head == nullptr)
		  {
			  head = NewNode;
		  }
		  else
		  {
			  head->Previous = NewNode; 
			  NewNode->next = head;
			  head = NewNode;
		  }
	  }

	  void InsertAfter(int AfterVal, int NewVal)
	  {
		  Node* NewNode = new Node(NewVal);

		  if (head == nullptr)
		  {
			  head = NewNode;
			  return;
		  }
		  Node* CurrentNode = head;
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

	  Node* Find(int Val)
	  {
		  if (head == nullptr)
		  {
			  return nullptr;
		  }
		  Node* CurrentNode = head;
		  while (CurrentNode != nullptr)
		  {
			  if (CurrentNode->val == Val)
			  {
				  return CurrentNode;
			  }
			  CurrentNode = CurrentNode->next;
		  }
		  return nullptr;
	   
	  }

	  void DeleteNode(int Val)
	  {
		  if (head == nullptr)
			  return;

		  if (head->val == Val)
		  {
			  head = head->next;
			  return;
		  }

		  Node* CurrentNode = head;
		  while (CurrentNode != nullptr)
		  {
			  if (CurrentNode->next->val == Val)
			  {
				  CurrentNode->next = CurrentNode->next->next;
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

 };

int main()
{ 


	DoubleLinkedList* LinkedList = new DoubleLinkedList();

	LinkedList->InsertAtEnd(1);
	LinkedList->InsertAtEnd(2);
	LinkedList->InsertAtEnd(3);
	LinkedList->InsertAtEnd(4);
	LinkedList->InsertAtEnd(5);

	LinkedList->Print(); 

	cout << "\n***************\n";


	LinkedList->DeleteLastNode();
	LinkedList->Print();
	 

} 