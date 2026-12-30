#include <iostream>
#include <utility>
#include <string>
using namespace std;

/*
int count = 1;

void recursionFibonacci(int prev1, int prev2) {
    if (count <= 18) {
        int newFibo = prev1 + prev2;
        cout << newFibo << "\n";
        prev1 = prev2;
        prev2 = newFibo;

        count += 1;
        recursionFibonacci(prev1, prev2);
    } else {
        return;
    }
};

void recursionFibonacciTwo(int n) {
    if (n <= 1) {
        return n;
    } else {
        return recursionFibonacciTwo(n - 1) + recursionFibonacciTwo(n - 2);
    }
}
*/

void bubbleSort(int numbers[], int length){
    for(int i = 0; i < length - 1; i++){
        bool swapped = false;

        for(int j = 0; j < length - 1 - i; j++){
            if(numbers[j] > numbers[j + 1]){
                int temporary = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temporary;

                swapped = true;
            }
        }

        if(!swapped) {
            break;
        }
    }
}

void printArray(int numbers[], int length){
    for(int x = 0; x < length; x++){
        cout << numbers[x] << " ";
    }
    cout << "\n";
}

struct Person {
    string name;
    int age;
};

int main() {

    // CUSTOMER BUBBLE SORT FUNCTION
    int first[] = {8, 3, 6, 1};
    int second[] = {12, 5, 9, 2, 7};

    int firstLength = sizeof(first) / sizeof(first[0]);
    int secondLength = sizeof(second) / sizeof(second[0]);

    bubbleSort(first, firstLength);
    bubbleSort(second, secondLength);

    printArray(first, firstLength);
    printArray(second, secondLength);

    // USE BUBBLE SORT WITH OBJECT
    Person people[] = {
         {"Mary", 25},
         {"Leo", 19},
         {"Sam", 32}
    };

    int lengthPeople = 3;
    Person box;

    for(int i = 0; i < lengthPeople - 1; i++){
        for(int j = 0; j < lengthPeople - 1 - i; j++){
            if(people[j].age > people[j + 1].age){
                box = people[j];
                people[j] = people[j + 1];
                people[j + 1] = box;
            }
        }
    }

    for(int i = 0; i < lengthPeople; i++){
        cout << people[i].name << ", age " << people[i].age << "\n";
    }

    // TRACE ONE PASS
    int numbersOne[4] = {7, 2, 5, 1};
    int lengthNumbers = sizeof(numbersOne) / sizeof(numbersOne[0]);
    int emptyBox;

    for(int i = 0; i < lengthNumbers - 1; i++){
        for(int j = 0; j < lengthNumbers - 1 - i; j++){
            if(numbersOne[j] > numbersOne[j + 1]){
                emptyBox = numbersOne[j];
                numbersOne[j] = numbersOne[j + 1];
                numbersOne[j + 1] = emptyBox;
            }
        }

        cout << "\nAfter the pass : " << i << "\n";

        for(int x = 0; x < lengthNumbers; x++){
            std::cout << numbersOne[i] << ",";
        }

    }

    cout << "\n";

    for(int i = 0; i < lengthNumbers; i++){
        cout << numbersOne[i] << " ";
    }

    cout << "\n";

    // COUNT THE PASSES
    std::cout << "---- COUNT THE PASSES ----\n";

    int numbersTwo[4] = {6 ,4 ,3 ,1};
    int lenNum = sizeof(numbersTwo) / sizeof(numbersTwo[0]);
    int temporary;
    int counterOne = 0;

    for(int i = 0; i < lenNum - 1; i++){
        for(int j = 0; j < lenNum - 1 - i; j++){
            if(numbersTwo[j] > numbersTwo[j + 1]){
                temporary = numbersTwo[j];
                numbersTwo[j] = numbersTwo[j + 1];
                numbersTwo[j + 1] = temporary;

            }
            counterOne++;
        }
    }

    for(int x = 0; x < lenNum; x++){
        cout << numbersTwo[x] << " ";
    }

    std::cout << "Numbers of counts : " << counterOne << "\n";
    std::cout << "\n---- THE END ----\n";
    cout << "\n";

    // SORT STRING
    std::cout << "\n---- SORT STRINGS ----\n";

    std::string words[] = {"pear", "apple", "orange", "banana", "watermelon"};
    int lenStr = 5;
    std::string boxWord;

    for(int i = 0; i < lenStr - 1; i++){
        bool swapped = false;

        for(int j = 0; j < lenStr - 1 - i; j++){
            if(words[j] > words[j + 1]){
                boxWord = words[j];
                words[j] = words[j + 1];
                words[j + 1] = boxWord;

                swapped = true;
            }
        }

        if(!swapped) {
            break;
        }
    }

    for(int y = 0; y < lenStr; y++){
        std::cout << words[y] << " ";
    }

    std::cout << "\n---- THE END ----\n";


    // Simple Algorithm : Fibonacci Numbers
    //int a = 0;
    //int b = 1;
    //int newFibonacci;

    // For Loop : methOne
    /*for (int i = 0; i < 18; i++) {
        newFibonacci = a + b;
        cout << newFibonacci << "\n";
        a = b;
        b = newFibonacci;
    }*/

    // Recursion : methTwo
    // recursionFibonacci(0, 1);


    /* Search for the lowest value : Arrays */

    /*int table[8] = { 8, 4, 1, 12, 88, 7, 3, 5 };
    int minValue = table[0];

    for (int i : table) {
        if (i < minValue) {
            minValue = i;
        }
    }

    cout << "The lowest value is : " << minValue << "\n";
    */


    // Bubble Sort :
    //int array[] = { 4, 8, 1, 7, 5 };
    //int length = sizeof(array) / sizeof(array[0]);
    //int box = 0;

    /*for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (array[j] > array[j + 1]) {
                int box = array[j];
                array[j] = array[j + 1];
                array[j + 1] = box;

            }
        }
    }

    for (int i = 0; i < 5; i++) {
        std::cout << array[i] << " " << "\n";
    }*/

    /*
    int numbers[] = {9, 3, 6, 2, 7, 4};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int box;

    for(int i = 0; i < length - 1; i++) {
        for(int j = 0; j < length - 1 - i; j++) {
            if(numbers[j] > numbers[j + 1]) {
                box = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = box;
            }
        }
    }

    for(int i = 0; i < 6; i++) {
        std::cout << numbers[i] << " ";
    }
    */

    // ex1 : Trace one pass
    /*
    int numbers[] = {6,3,5,1};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int box;

    for(int pass = 0; pass < length - 1; pass++) {
        for(int i = 0; i < length - 1 - pass; i++) {
            if(numbers[i] > numbers[i + 1]) {
                box = numbers[i];
                numbers[i] = numbers[i + 1];
                numbers[i + 1] = box;
            }
        }

        for(int i = 0; i < 4; i++) {
            cout << numbers[i] << " ,";
        }

        cout << "After each pass : " << pass << "\n";
    }
    */

    // ex2 : Sort by hand
    /*
    int numbers[4] = {8,2,7,4};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int box;

    for(int i = 0; i < length - 1; i++) {
        for(int j = 0; j < length - 1 - i; j++) {
            if(numbers[j] > numbers[j + 1]) {
                box = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = box;
            }
        }
    }

    for(int i = 0; i < length; i++) {
        cout << numbers[i] << " ";
    }

    */

    // ex3 : Write the code
    /*int numbers[5] = {10,1,6,3,2};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int box;

    for(int i = 0; i < length - 1; i++){
        for(int j = 0; j < length - 1 - i; j++){
            if(numbers[j] > numbers[j + 1]) {
                box = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = box;
            }
        }
    }

    for(int i = 0; i < length; i++) {
        cout << numbers[i] << " ";
    }
    */

    // ex4 : Sort descending
    /*int numbers[4] = {3,9,1,6};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int boxTemp;

    for(int i = 0; i < length - 1; i++){
        for(int j = 0; j < length - 1 - i; j++){
            if(numbers[j] < numbers[j + 1]){
                boxTemp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = boxTemp;
            }
        }
    }

    for(int i = 0; i < length; i++) {
        cout << numbers[i] << " ";
    }
    */

    // ex5 : Count swaps
    int numbers[4] = {4,1,3,2};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int temp;
    int counter = 0;

    for(int i = 0; i < length - 1; i++){
        for(int j = 0; j < length - 1 - i; j++){
            if(numbers[j] > numbers[j + 1]){
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }

            counter++;
        }
    }

    for(int i = 0; i < length; i++){
        cout << numbers[i] << " ";
    }

    cout << "The numbers of the swaps is " << counter;

    cout << "\n";

    // SELECTION SORT
    std::cout << "\n\n\n---- SELECTION SORT ----\n\n";

    int thirdArray[] = {7, 3, 9, 5, 4};
    int lenThirdArr = sizeof(thirdArray) / sizeof(thirdArray[0]);

    for(int i = 0; i < lenThirdArr; i++){
        int smallestIndex = i;

        for(int j = i + 1; j < lenThirdArr; j++){
            if(thirdArray[j] < thirdArray[smallestIndex]){
                smallestIndex = j;
            }
        }

        int temporary = thirdArray[i];
        thirdArray[i] = thirdArray[smallestIndex];
        thirdArray[smallestIndex] = temporary;
    }

    for(int x = 0; x < lenThirdArr; x++){
        cout << thirdArray[x] << " ";
    }

    cout << "\n";

    return 0;
}
