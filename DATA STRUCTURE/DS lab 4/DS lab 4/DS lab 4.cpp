#include <iostream>
using namespace std;
class Node
{
public:
	int Data;
	Node* left;
	Node* right;
	Node(int data) {
		Data = data;
		left = right = NULL;
	}
};

class BinaryTree
{
public:
	Node* root;
	BinaryTree() {
		root = NULL;
	}
	void Add(int data) {
		if (root == NULL) {
			Node* New_Node = new Node(data);
			root = New_Node;
		}
		else {
			Node* current = root;
			Node* parent = current;
			while (current != NULL) {
				parent = current;
				if (data <= current->Data) {
					current = current->left;
				}
				else {
					current = current->right;
				}
			}

			Node* New_node = new Node(data);
			if (parent->Data >= data) {
				parent->left = New_node;
				
			}
			if (parent->Data < data) {
				parent->right = New_node;
				
			}
		}
	}
	void Display(Node * node) {
		if (node == NULL)return;
		Display(node->left);
		cout << node->Data << endl;
		Display(node->right);
	}
	
	int GetMaxLevel(Node* node) {
		if (node == NULL)
			return 0;

		int left = GetMaxLevel(node->left);
		int right = GetMaxLevel(node->right);

		return 1 + max(left, right);
	}
};

int main()
{
   //cout << "Hello World!\n";
   BinaryTree* tree = new BinaryTree();
   tree->Add(50);
   tree->Add(40);
   tree->Add(30);
   tree->Add(60);
   tree->Add(70);
   tree->Add(35);
   tree->Add(65);
   //tree->Display(tree->root);
   //cout << endl;
  tree->GetMaxLevel(tree->root);

}
