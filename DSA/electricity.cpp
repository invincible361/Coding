#include <iostream>
#include <string>
using namespace std;

struct node
{
    string deviceName;
    int consumption;
    int priorityLevel;
    node *next;
};

class SaveElectricity
{
private:
    node *head;
    node *nn;

public:
    SaveElectricity()
    {
        nn = nullptr;
        head = NULL;
    }
    void Insert()
    {
        delete nn;     // Delete the previously allocated node
        nn = new node; // Create a new node
        cout << "Enter the Device Name :" << endl;
        cin >> nn->deviceName;
        cout << "Enter the Consumption :" << endl;
        cin >> nn->consumption;
        cout << "Enter the Priority Level :" << endl;
        cin >> nn->priorityLevel;
    }

    void insertAtBeginning()

    {
        nn->next = head;
        head = nn;
    }

    void insertAtEnd()

    {
        if (head == NULL)

        {
            head = nn;
            return;
        }
        node *temp = head;
        while (temp->next != NULL)

        {
            temp = temp->next;
        }
        temp->next = nn;
    }

    void insertAtPosition()

    {
        int position;
        cout << "Enter the position at which you want to insert:" << endl;
        cin >> position;
        if (position <= 0)

        {
            cout << "Invalid position." << endl;
            return;
        }
        if (position == 1)

        {
            insertAtBeginning();
            return;
        }
        node *prev = NULL;
        node *current = head;
        int count = 1;
        while (current != NULL && count < position)

        {
            prev = current;
            current = current->next;
            count++;
        }
        if (current == NULL)

        {
            cout << "Position out of range." << endl;
            return;
        }
        prev->next = nn;
        nn->next = current;
    }

    void deleteAtBeginning()

    {
        if (head == NULL)

        {
            cout << "List is empty. Cannot delete." << endl;
            return;
        }
        node *temp = head;
        head = head->next;
        delete temp;
    }

    void deleteAtEnd()

    {
        if (head == NULL)

        {
            cout << "List is empty. Cannot delete." << endl;
            return;
        }
        if (head->next == NULL)

        {
            delete head;
            head = NULL;
            return;
        }
        node *temp = head;
        while (temp->next->next != NULL)

        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }

    void deleteAtPosition(int position)

    {
        if (head == NULL)

        {
            cout << "List is empty. Cannot delete." << endl;
            return;
        }
        if (position <= 0)

        {
            cout << "Invalid position. Cannot delete." << endl;
            return;
        }
        if (position == 1)

        {
            deleteAtBeginning();
            return;
        }
        node *prev = NULL;
        node *current = head;
        int count = 1;
        while (current != NULL && count < position)

        {
            prev = current;
            current = current->next;
            count++;
        }
        if (current == NULL)

        {
            cout << "Position out of range. Cannot delete." << endl;
            return;
        }
        prev->next = current->next;
        delete current;
    }

    void searchKeyElement(string key)

    {
        if (head == NULL)

        {
            cout << "List is empty. Cannot search." << endl;
            return;
        }
        node *current = head;
        int position = 1;
        bool found = false;
        while (current != NULL)

        {
            if (current->deviceName == key)

            {
                cout << "Element " << key << " found at position " << position << "." << endl;
                found = true;
                break;
            }
            current = current->next;
            position++;
        }
        if (!found)

        {
            cout << "Element " << key << " not found in the list." << endl;
        }
    }

    void countNodes()

    {
        node *current = head;
        int count = 0;
        while (current != NULL)

        {
            count++;
            current = current->next;
        }
        cout << "Number of nodes in the list: " << count << endl;
    }

    void displayAllElements()
    {
        if (head == NULL)
        {
            cout << "List is empty. Nothing to display." << endl;
            return;
        }

        node *current = head;
        cout << "Elements in the list:" << endl;

        while (current != NULL)
        {
            cout << "Device Name: " << current->deviceName << ", Consumption: " << current->consumption << ", Priority Level: " << current->priorityLevel << endl;
            current = current->next;
        }

        cout << "The List ended..." << endl;
    }
};
int main()
{
    SaveElectricity em;
    int choice;
    while (true)
    {
        cout << "\nMENU" << endl;
        cout << "1. Insert a device at the beginning" << endl;
        cout << "2. Insert a device at the end" << endl;
        cout << "3. Insert a device at a position" << endl;
        cout << "4. Delete at the beginning" << endl;
        cout << "5. Delete at the end" << endl;
        cout << "6. Delete at a position" << endl;
        cout << "7. Search for a device" << endl;
        cout << "8. Count number of devices" << endl;
        cout << "9. Display all devices" << endl;
        cout << "10. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            em.Insert();
            em.insertAtBeginning();
            break;
        case 2:
            em.Insert();
            em.insertAtEnd();
            break;
        case 3:
            em.Insert();
            em.insertAtPosition();
            break;
        case 4:
            em.deleteAtBeginning();
            break;
        case 5:
            em.deleteAtEnd();
            break;
        case 6:
            int position;
            cout << "Enter the position to delete: ";
            cin >> position;
            em.deleteAtPosition(position);
            break;
        case 7:
        {
            string key;
            cout << "Enter the device name to search: ";
            cin >> key;
            em.searchKeyElement(key);
            break;
        }
        case 8:
            em.countNodes();
            break;
        case 9:
            em.displayAllElements();
            break;
        case 10:
            cout << "Exiting program." << endl;
            exit(0);
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}