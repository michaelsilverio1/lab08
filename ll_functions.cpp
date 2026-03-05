// file: ll_functions.cpp
//Michael Silverio 
// Used in the function createLL()
// This function is started for you correctly - you have to complete it.
//   Use the comments to help you figure out what to do.

void h_insert(LinkNodePtr& head, string nom, int num) {
    LinkNodePtr tmp_ptr;
    tmp_ptr = new LinkNode;

    tmp_ptr->name = nom;
    tmp_ptr->number = num;
    tmp_ptr->link = nullptr; 
//if the list is empty then the new node becomes the head 
    if (head == nullptr){ 
        head = tmp_ptr; //there are no nodes yet so head points to new node 
    }
    else{ 
        LinkNodePtr cursor = head; //if list isn't empty go to last node and cursor pointer walks through list
        while (cursor->link != nullptr){ //keeps going until end nullptr 
            cursor = cursor->link; //moves to next one
        }
        cursor->link = tmp_ptr; //changes pointer of last one to new one and adds it to the end 
    }
}

void createLL(LinkNodePtr& h) {
    string nom = "";
    int num;  
    while(true){
        cout << "Enter name, then a number. To quit, enter 0 for the name AND 0 for the number:\n";
        cin >> nom >> num; 
        if (nom == "0" && num == 0){//if any of those two enteed stops loop
            break; 
        }
        h_insert(h, nom, num);//otherwise insert this new name and number into linked lists
    }
}

void printLL(LinkNodePtr h) {
    cout << "Printing the list:" <<endl; 
    if (h == nullptr){//checkks if empty list 
    cout <<"This list is empty." << endl; 
    return; //nothing to print leave function
    }
    LinkNodePtr cursor = h; //walks through list 
//start at 0 
    int nodeNumber = 0; 
//keeps going until reaching end 
    while (cursor != nullptr){ 
        cout << "Node #" << nodeNumber << ": " << cursor->name << ", " << cursor->number << endl; 
        cursor = cursor->link; //move to next one
        nodeNumber++; //increase counter 
    } 
    cout << "--------" << endl; 
}

void insertNodeAfter(LinkNodePtr& h) {
//gets position to insert 
    int position; 
    cout << "Enter node position to insert new node after (enter negative number to exit): "; 
    cin >> position; 
//if user enters negative num quits func
    if (position < 0){ 
        return; 
    }
//check if list is empty and cant insert anything
    if (h == nullptr){ 
        cout << "Cannot insert in a non-existing link." << endl; 
        cout << "The list is empty." << endl; 
        return; 
    }

//counts how many nodes in the list 
    int count = 0; 
    LinkNodePtr cursor = h; 
    while (cursor != nullptr){
        count++;  //count the node 
        cursor = cursor->link; //moves to next node 
    }
//checks for valid position 
    if (position >= count){ 
        cout << "Position entered is illegal. Nothing inserted." << endl; 
        return; 
    }

//gets user for the new node data
    string newName; 
    int newNum; 
    cout << "Enter data (name, then number): "; 
    cin >> newName >> newNum; 
//creates the new node and fills it in 
    LinkNodePtr newNode = new LinkNode; 
    newNode->name = newName ; 
    newNode->number = newNum; 
    newNode->link = nullptr; 
//loops through 
    cursor = h; 
    for (int i = 0; i < position; i++){ 
        cursor = cursor->link;//moves ahead by one 
    }
    newNode->link = cursor->link; //the new node should point to where cursor pointed to 
    cursor->link = newNode; //cursor points to new node 
}

void findMax(LinkNodePtr h) {
//check if empty 
    if (h == nullptr){ 
        cout << "This list is empty." << endl; 
        return; 
    }
//assume first node is largest num  
    int max = h->number; 
    LinkNodePtr cursor = h->link; 
//checks to see if node is greater  
    while (cursor != nullptr){
        if (cursor->number > max){ 
            max = cursor->number;//swaps if so 
        }
        cursor = cursor->link; //goes to next node 
    }
    cout << "Largest number in the list is: " << max << endl;
}

void findMin(LinkNodePtr h) {
//check if list is empty 
    if (h == nullptr){ 
        cout << "This list is empty." << endl; 
        return; 
    }
//assumes first node is smallest 
    int min = h->number; 
//goes through rest of list 
    LinkNodePtr cursor = h->link; //second node
//checks each node to see if its smaller than current 
    while (cursor != nullptr){ 
        if (cursor->number <min){ 
            min = cursor->number; //updates if it is 
        }
        cursor = cursor->link; //goes to next node
    }
    cout << "Smallest number in the list is: " << min << endl; 
}

