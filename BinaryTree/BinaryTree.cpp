using namespace std;
#include <iostream>
#include <string>


class Node {

public: int val;
      Node* left;
      Node* right;

      Node()
      {
          val = 0;
          left = nullptr;
          right = nullptr;
      }
      Node(int x)
      {
          val = x;
          left = nullptr;
          right = nullptr;
      }
};

class BinarySearchTree
{
public:

    Node* root;



public: BinarySearchTree()
{
    root = nullptr;
}

    bool add(int Number)
    {
        Node* NewNode = new Node(Number);
        if (root == nullptr)
        {
            root = NewNode;
            return true;
        }
        Node* CurrentNode = root;
        while (CurrentNode != nullptr)
        {
            if (Number > CurrentNode->val)
            {
                if (CurrentNode->right == nullptr)
                {
                    CurrentNode->right = NewNode;
                    return true;
                }
                else
                    CurrentNode = CurrentNode->right;
                
            }
            else
            {
                if (CurrentNode->left == nullptr)
                {
                    CurrentNode->left = NewNode; 
                    return true;
                }
                else
                    CurrentNode = CurrentNode->left;
                
            }
        }
        return false;
    }

    Node* Find(int value)
    {
        if (root == nullptr)
            return nullptr;
        
        Node* CurrentNode = root;
        while (CurrentNode != nullptr)
        {
            if (value > CurrentNode->val)
            {
                if (CurrentNode->val == value)
                    return CurrentNode;
                 
                else
                    CurrentNode = CurrentNode->right;
                 
            }
            else
            {
                if (CurrentNode->val == value)
                    return CurrentNode;

                else
                    CurrentNode = CurrentNode->left;
            }
        }
        return nullptr;
        
    }

    Node* FindMinAndGetParent(Node* node, Node* &ParentNode)
    {
        if (node == nullptr)
            return nullptr;
         
        Node* CurrentNode = node; 
        while (CurrentNode->left != nullptr)
        {
            ParentNode = CurrentNode;
            CurrentNode = CurrentNode->left;    
        }
        return CurrentNode;

    }


    bool Delete(int value)
    {
        if (root == nullptr)
            return false;

        Node* CurrentNode = root;
        Node* PreviousNode = CurrentNode;


        while (CurrentNode != nullptr)
        {
           
                if (CurrentNode->val == value)
                {
                    if (CurrentNode->left !=nullptr && CurrentNode->right != nullptr)
                    {
                       Node* InorderSuccessorNode = FindMinAndGetParent(CurrentNode->right,PreviousNode);
                       CurrentNode->val = InorderSuccessorNode->val;
                       PreviousNode->left = nullptr;
                        return true;
                    } 
                    if (CurrentNode->right == nullptr && CurrentNode->left == nullptr) // Leaf
                    {
                        PreviousNode->left = nullptr;
                        PreviousNode->right = nullptr;
                        return true;
                    }
                    if (CurrentNode->right == nullptr || CurrentNode->left == nullptr)
                    { 
                        if (PreviousNode->left == CurrentNode)
                            PreviousNode->left = CurrentNode->left == nullptr ? CurrentNode->right : CurrentNode->left;
                        else
                            PreviousNode->right = CurrentNode->left == nullptr ? CurrentNode->right : CurrentNode->left;

                        CurrentNode = nullptr;
                        return true;
                        
                    }
                } 

                PreviousNode = CurrentNode;
                if (value > CurrentNode->val)
                    CurrentNode = CurrentNode->right;
                else
                    CurrentNode = CurrentNode->left;

                
        }
        return false;
    }

    bool update(int oldValue, int newValue)
    {
        if (root == nullptr)
            return false;
        
        if (Delete(oldValue))
            return add(newValue);
        
        return false;
    }

private:

    void printSideways(const Node* current, // This Function Made By AI 
        int space) const
    {
        if (current == nullptr)
            return;

        space += 8;

        printSideways(current->right, space);

        cout << endl;

        for (int i = 8; i < space; i++)
            cout << " ";

        cout << current->val << endl;

        printSideways(current->left, space);
    }

public:
    void printSideways() const
    {
        printSideways(root, 0);
    }
     
     
};
int main()
{
    BinarySearchTree tree; 
    tree.add(50);
    tree.add(30);
    tree.add(70);
    tree.add(20);
    tree.add(40);
    tree.add(60);
    tree.add(80); 
     


    tree.printSideways();
     
       


    tree.printSideways();

}





/*

if (CurrentNode->right == nullptr)
{
    if (PreviousNode->left == CurrentNode)
        PreviousNode->left = CurrentNode->left;
    else
        PreviousNode->right = CurrentNode->right;
}
else
{
    if (PreviousNode->left == CurrentNode)
    {
        if (CurrentNode->left != nullptr)
            PreviousNode->left = CurrentNode->left;
        else
            PreviousNode->left = CurrentNode->right;
    }
    else
        PreviousNode->right = CurrentNode->right;
    // PreviousNode->right = CurrentNode->right;
}
return true;*/