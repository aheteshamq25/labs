#include <iostream>
#include <cstdlib>
using namespace std;

struct abc
{
	int val;
	struct abc *next;
	struct abc *prev;
};
struct abc *head = NULL, *temp = NULL, *ptr = NULL;

void display()
{
	cout << endl;
	cout << "The elements of linked list are : " << endl;
	temp = head;
	if (head == NULL)
	{
		cout << "Linked list is empty . . . " << endl;
	}
	while (temp != NULL)
	{
		if (temp == head)
		{
			if (temp->next == NULL)
			{
				cout << " head ------->   [ 0 | " << temp->val << " | 0 ] ";
			}
			else
			{
				cout << " head ------->   [ 0 | " << temp->val << " | -> ]";
			}
		}
		else if (temp->next == NULL)
			cout << " [ <- | " << temp->val << " | 0 ]";
		else
			cout << " [ <- | " << temp->val << " | -> ] ";

		temp = temp->next;
	}
}
void insertAtbeginning()
{
	int n;
	ptr = (struct abc *)malloc(sizeof(struct abc));
	if (ptr == NULL)
	{
		cout << "Dynamic Memory Allocation Failed . . ." << endl;
		return;
	}
	else
	{
		cout << "Enter the element you want to insert " << endl;
		cin >> n;
		ptr->val = n;
		ptr->next = NULL;
		ptr->prev = NULL;

		if (head == NULL)
		{
			head = ptr;
		}
		else
		{
			ptr->next = head;
			head->prev = ptr;
			head = ptr;
		}
		cout << "Element inserted successfully at the beginning " << endl;
	}
	display();
}

void insertAtend()
{
	int n;
	ptr = (struct abc *)malloc(sizeof(struct abc));
	if (ptr == NULL)
	{
		cout << "Dynamic Memory Allocation Failed . . ." << endl;
		return;
	}
	else
	{
		cout << "Enter the element you want to insert " << endl;
		cin >> n;
		ptr->val = n;
		ptr->next = NULL;
		ptr->prev = NULL;

		if (head == NULL)
		{
			head = ptr;
		}
		else
		{
			temp = head;
			while (temp->next != NULL)
			{
				temp = temp->next;
			}
			temp->next = ptr;
			ptr->prev = temp;
		}
		cout << "Element inserted successfully at the end " << endl;
	}
	display();
}
void deleteAtbeginning()
{
	if (head == NULL)
	{
		cout << "Linked list is empty , No element is there to delete " << endl;
	}
	else
	{
		temp = head;
		head = head->next;
		free(temp);
		cout << "Element deleted successfully . . ." << endl;
	}
	display();
}
void deleteAtend()
{
	if (head == NULL)
	{
		cout << "Linked list is empty , No element is there to delete " << endl;
	}
	else
	{
		temp = head;
		if (temp->next == NULL)
		{
			head = NULL;
			free(temp);
			cout << "Element deleted successfully . . ." << endl;
			display();
			return;
		}

		while (temp->next->next != NULL)
		{
			temp = temp->next;
		}
		ptr = temp->next;
		temp->next = NULL;
		free(ptr);
		cout << "Element deleted successfully . . ." << endl;
	}
	display();
}

void choose()
{
	bool flag = true;
	int choice;

	while (flag)
	{
		cout << "-------------- DASHBOARD --------------" << endl;
		cout << "           DOUBLY LINKED LIST          " << endl;
		cout << "---------------------------------------" << endl;
		cout << "1. Insertion at beginning and display" << endl;
		cout << "2. Insertion at end and display" << endl;
		cout << "3. Deletion at beginning and display" << endl;
		cout << "4. Deletion at end and display" << endl;
		cout << "5. Exit " << endl;
		cout << "---------------------------------------" << endl;
		cout << "Enter the choice you want to choose " << endl;
		cin >> choice;

		switch (choice)
		{
		case 1:
			insertAtbeginning();
			cout << endl
				 << endl;
			break;
		case 2:
			insertAtend();
			cout << endl
				 << endl;
			break;
		case 3:
			deleteAtbeginning();
			cout << endl
				 << endl;
			break;
		case 4:
			deleteAtend();
			cout << endl
				 << endl;
			break;
		case 5:
			flag = false;
			cout << "Exiting . . . " << endl;
			break;
		default:
			cout << "Invalid choice " << endl;
		}
	}
}
int main()
{
	choose();
	return 0;
}
