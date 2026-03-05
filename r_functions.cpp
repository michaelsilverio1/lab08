// file: r_functions.cpp
// Michael Silverio 
// A563J79 
// Define the functions, per the list in r_headers.h

void NameSort(UndergradStudents array[], int size){ 
    UndergradStudents temp;//temporary holder for swap at end
//copy exact bubble sort in stats.cpp
    for (int i = size - 1; i > 0; i--){
        for (int j = 0; j < i; j++){ 
//checks if in wrong order and sorts according by moving right student into left spot and saved left student into right spot
            if (array[j].lastName > array [j + 1].lastName){ 
                temp = array[j]; 
                array[j] = array[j + 1]; 
                array[j + 1] = temp; 
            }
        }
    }
}



void InitializeStructures(UndergradStudents us[], int &size){ 
    string firstName; 
    size = 0; //start empty array

    cout << "STUDENT RECORDS:" << endl; 
//loops through max of 20 times 
    for (int i = 0; i < 20; i++){ 
        if (i + 1 < 10){ //prints student number with leading 0 for single digits 
            cout << "Student 0" << (i + 1) << ":Enter first name (or x to quit): ";
        }else{
            cout << "Student " << (i + 1) << ":Enter first name (or x to quit): "; 
        }
        cin >> firstName; //enter the name 

        if (firstName == "x" || firstName == "X"){ //and if x or X we break 
            break; 
        }
//real name is entered to store and ID is based on input order 
        us[size].firstName = firstName; 
        us[size].studentID = i + 1;
//ask and store lastname 
        if (i + 1 < 10){ 
            cout << "Student 0" << (i + 1) << ":Enter last name: "; 
        }else{
            cout << "Student " << (i + 1) << ":Enter last name: "; 
        }
        cin >> us[size].lastName; 
//ask and store major
        if (i + 1 < 10){ 
            cout << "Student 0" << (i + 1) << ":Enter major: "; 
        }else{ 
            cout << "Student " << (i + 1) << ":Enter major: "; 
        }
        cin >> us[size].major; 

//ask and store gpa1

        if (i + 1 < 10) {
            cout << "Student 0" << (i + 1) << ":Enter GPA Year 1: ";
        } else {
            cout << "Student " << (i + 1) << ":Enter GPA Year 1: ";
        }
        cin >> us[size].gpa1;

// Ask for and store gpa2
        if (i + 1 < 10) {
            cout << "Student 0" << (i + 1) << ":Enter GPA Year 2: ";
        } else {
            cout << "Student " << (i + 1) << ":Enter GPA Year 2: ";
        }
        cin >> us[size].gpa2;

// Ask for and store gpa3
        if (i + 1 < 10) {
            cout << "Student 0" << (i + 1) << ":Enter GPA Year 3: ";
        } else {
            cout << "Student " << (i + 1) << ":Enter GPA Year 3: ";
        }
        cin >> us[size].gpa3;

// Ask for and store gpa4
        if (i + 1 < 10) {
            cout << "Student 0" << (i + 1) << ":Enter GPA Year 4: ";
        } else {
            cout << "Student " << (i + 1) << ":Enter GPA Year 4: ";
        }
        cin >> us[size].gpa4;
        
        //increases the size after full student is stored everything is inputed

        size++; 
    }
}
        
void WriteResults(ofstream &outf, UndergradStudents us[], int size){
    NameSort(us, size); 

    outf.open(OUTPUTFILE);
    outf<< "These are the results sorted by last name:" << endl;
//loops through every student 
    for (int i = 0; i < size; i++){
//adds all gpas and divides by 4 for avg and its a float so we get a decimal not rounded int 
        float avg = (us[i].gpa1 + us[i].gpa2 + us[i].gpa3 + us[i].gpa4) / 4.0; 
//prints out info 
    outf << "ID# " << us[i].studentID << ": " << us[i].lastName << ": " << us[i].firstName << ": " << us[i].major << ": " << fixed << setprecision(2) << avg << endl;
    }
    outf.close();
}

