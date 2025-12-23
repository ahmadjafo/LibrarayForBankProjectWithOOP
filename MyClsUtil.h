
#pragma warning(disable : 4996)
#pragma once

#include <iostream>

using namespace std;
#include "E://learnc++/Library/LibraryForCourse10/MyClsDate.h " ;


class clsUtil
{
    enum enPrimNotPrime { Prime = 1, NotPrime = 2 };

    
public:
    enum enCharType {
        SamallLetter = 1,
        CapitalLetter = 2,
        SpecialCharacter = 3,
        Digit = 4
    };

    static void Srand()
    {
        srand((unsigned)time(NULL));
    }


    static int ReadPositiveNumber(string Message)
    {
        int Number = 0;  
        do
        {
            cout << Message << endl; 
            cin >> Number;           
        } while (Number <= 0);       

        return Number;  
    }


    static void ReadArray(int arr[100], int& arrLength)
    {
        cout << "\nEnter number of elements:\n";
        cin >> arrLength;  // Read the total number of elements the user wishes to input.

        cout << "\nEnter array elements: \n";
        // Loop from 0 to arrLength - 1 to read each array element.
        for (int i = 0; i < arrLength; i++)
        {
            cout << "Element [" << i + 1 << "] : ";  // Display a prompt for each element (using 1-based indexing for clarity).
            cin >> arr[i];                           // Read the current element into the array.
        }
        cout << endl;  // Print an extra newline for formatting.
    }






    static void PrintArray(int arr[100], int arrLength)
    {
        // Loop through the array and print each element followed by a space.
        for (int i = 0; i < arrLength; i++)
            cout << arr[i] << " ";

        cout << "\n";  // Print a newline after all elements are printed.
    }


    static int TimesRepeated(int Number, int arr[100], int arrLength)
    {
        int count = 0;  // Initialize a counter to zero.
        // Loop through the array indices from 0 to arrLength - 1.
        for (int i = 0; i <= arrLength - 1; i++)
        {
            if (Number == arr[i])  // If the current element equals the number we're checking,
            {
                count++;  // Increment the counter.
            }
        }
        return count;  // Return the total count.
    }

    static enPrimNotPrime CheckPrime(int Number)
    {
        // Compute M as roughly half of Number.
        // Note: Using round(Number / 2) here might not be the best approach
        // since for small numbers it may not be accurate; typically, we check until sqrt(Number).
        int M = round(Number / 2);

        // Loop from 2 to M to test for divisibility.
        for (int Counter = 2; Counter <= M; Counter++)
        {
            // If Number is divisible by any Counter, then it is not a prime.
            if (Number % Counter == 0)
                return enPrimNotPrime::NotPrime;  // Return NotPrime immediately.
        }

        // If no divisors were found, return Prime.
        return enPrimNotPrime::Prime;
    }


    static void CopyOnlyPrimaryNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arr2Lenght)
    {
        int Counter = 0;  // Initialize a counter for the destination array index.

        // Loop through each element in the source array.
        for (int i = 0; i < arrLength; i++)
        {
            // If the current element is prime...
            if (CheckPrime(arrSource[i]) == enPrimNotPrime::Prime)
            {
                // Copy it to the destination array at the current counter index.
                arrDestination[Counter] = arrSource[i];
                Counter++;  // Increment the counter.
            }
        }

        // The code decrements Counter by 1 before assigning it to arr2Lenght.
        // Note: This is unusual as it reduces the count by one. It may be intended to adjust for 0-based indexing,
        // but typically the counter already reflects the number of primes found.
        arr2Lenght = Counter;
    }






    static void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
    {
        cout << "\nEnter number of elements:\n";
        cin >> arrLength;  // Read the desired number of elements from the user.

        // Fill the array with random numbers between 1 and 100.
        for (int i = 0; i < arrLength; i++)
            arr[i] = RandomNumber(1, 100);
    }



    static int MaxNumberInArray(int arr[100], int arrLength)
    {
        int Max = 0;  // Initialize Max to 0. (Note: This assumes array elements are positive.)

        // Loop through the array to find the maximum element.
        for (int i = 0; i < arrLength; i++)
        {
            // If the current element is greater than the current Max, update Max.
            if (arr[i] > Max)
            {
                Max = arr[i];
            }
        }
        return Max;  // Return the maximum number found.
    }


    static int MinNumberInArray(int arr[100], int arrLength)
    {
        int Min = arr[0];  // Initialize Min with the first element of the array.

        // Loop through the array to find the smallest element.
        for (int i = 0; i < arrLength; i++)
        {
            // If the current element is less than the current minimum, update Min.
            if (arr[i] < Min)
            {
                Min = arr[i];
            }
        }
        return Min;  // Return the minimum value found.
    }


    static int SumArray(int arr[100], int arrLength)
    {
        int Sum = 0;  // Initialize sum to zero.

        // Loop through each element of the array and add it to Sum.
        for (int i = 0; i < arrLength; i++)
        {
            Sum += arr[i];
        }

        return Sum;  // Return the calculated sum.
    }



    static float ArrayAverage(int arr[100], int arrLength)
    {
        // Compute the average by casting the sum to float to ensure floating-point division.
        return (float)SumArray(arr, arrLength) / arrLength;
    }

    static void CopyArray(int arrSource[100], int arrDestination[100], int arrLength)
    {
        // Loop through each element up to arrLength and copy from source to destination.
        for (int i = 0; i < arrLength; i++)
            arrDestination[i] = arrSource[i];
    }




    static int RandomNumber(int From, int To)
    {

        int randNum = rand() % (To - From + 1) + From;
        return randNum;
    }


    static char GetRandomCharacter(enCharType CharType)
    {
        // Use a switch-case to choose the character type.
        switch (CharType)
        {
        case enCharType::SamallLetter:
        {
            
            return char(RandomNumber(97, 122));
            break; 
        }
        case enCharType::CapitalLetter:
        {
            
            return char(RandomNumber(65, 90));
            break;
        }
        case enCharType::SpecialCharacter:
        {
            
            return char(RandomNumber(33, 47));
            break;
        }
        case enCharType::Digit:
        {
           
            return char(RandomNumber(48, 57));
            break;
        }
        }
       
        return '\0';
    }


    static void SumOf2Arrays(int arr1[100], int arr2[100], int arrSum[100], int arrLength)
    {
        // Loop through each index and add the corresponding elements from arr1 and arr2.
        for (int i = 0; i < arrLength; i++)
        {
            arrSum[i] = arr1[i] + arr2[i];  // Store the sum in the arrSum array.
        }
    }


    static void PrintStringArray(string arr[100], int arrLength)
    {
        cout << "\nArray elements:\n\n";
        // Loop through the array and print each element with its index.
        for (int i = 0; i < arrLength; i++)
        {
            cout << "Array[" << i << "] : ";
            cout << arr[i] << "\n";
        }
        cout << "\n"; // Extra newline for formatting.
    }

    static void FillArrayWith1toN(int arr[100], int arrLength)
    {
        // Loop through each index and assign the value (index + 1) to that element.
        for (int i = 0; i < arrLength; i++)
            arr[i] = i + 1;
    }

    static void Swap(int& A, int& B)
    {
        int Temp;    // Temporary variable to hold the value of A.
        Temp = A;    // Save the value of A in Temp.
        A = B;       // Copy the value of B into A.
        B = Temp;    // Copy the value of Temp (original A) into B.
    }



    static void Swap(double& A, double& B)
    {
        double Temp;    // Temporary variable to hold the value of A.
        Temp = A;    // Save the value of A in Temp.
        A = B;       // Copy the value of B into A.
        B = Temp;    // Copy the value of Temp (original A) into B.
    }


    void Swap(bool& A, bool& B)
    {
        bool Temp;    // Temporary variable to hold the value of A.
        Temp = A;    // Save the value of A in Temp.
        A = B;       // Copy the value of B into A.
        B = Temp;    // Copy the value of Temp (original A) into B.
    }


    static void Swap(char& A, char& B)
    {
        char Temp;    // Temporary variable to hold the value of A.
        Temp = A;    // Save the value of A in Temp.
        A = B;       // Copy the value of B into A.
        B = Temp;    // Copy the value of Temp (original A) into B.
    }


    static void Swap(string& A, string& B)
    {
        string Temp;    // Temporary variable to hold the value of A.
        Temp = A;    // Save the value of A in Temp.
        A = B;       // Copy the value of B into A.
        B = Temp;    // Copy the value of Temp (original A) into B.
    }

    void Swap(clsDate& A, clsDate& B)
    {
        clsDate::SwapDates(A, B);
    }


    static void ShuffleArray(int arr[100], int arrLength)
    {
        // Loop through each element of the array.
        // For each iteration, swap two randomly chosen elements.
        for (int i = 0; i < arrLength; i++)
        {
            // RandomNumber(1, arrLength) generates a random number between 1 and arrLength.
            // Subtract 1 to convert it to a valid 0-based index.
            int index1 = RandomNumber(1, arrLength) - 1;
            int index2 = RandomNumber(1, arrLength) - 1;
            // Swap the elements at the two randomly chosen indices.
            Swap(arr[index1], arr[index2]);
        }
    }


    static void CopyArrayInReverseOrder(int arrSource[100], int arrDestination[100], int arrLength)
    {
        // Loop through each element of the source array.
        // For each index i, copy the element at position (arrLength - 1 - i)
        // from the source array into the destination array at index i.
        for (int i = 0; i < arrLength; i++)
            arrDestination[i] = arrSource[arrLength - 1 - i];
    }


    static void FillArrayWithKeys(string arr[100], int arrLength)
    {
        // Loop through the array indices and generate a key for each element.
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateKey();
    }


    static short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
    {
        // Loop through each element in the array.
        for (int i = 0; i < arrLength; i++)
        {
            // Check if the current element equals the searched number.
            if (arr[i] == Number)
                return i; // Return the index immediately when the number is found.
        }

        // If the loop completes without finding the number, return -1.
        return -1;
    }

    static int ReadNumber()
    {
        int Number;
        cout << "\nPlease enter a number to search for?\n";
        cin >> Number;
        return Number;
    }


    static bool IsNumberInArray(int Number, int arr[100], int arrLength)
    {
        // Use FindNumberPositionInArray and check if the result is not -1.
        return FindNumberPositionInArray(Number, arr, arrLength) != -1;
    }




    static string GenerateWord(enCharType CharType, short Length)
    {
        string Word;  // Initialize an empty string.
        // Append random characters to the word one by one.
        for (int i = 1; i <= Length; i++)
        {
            Word = Word + GetRandomCharacter(CharType);
        }
        return Word;
    }


    static string GenerateKey()
    {
        string Key = "";
        // Generate 4 groups of 4 uppercase letters, separated by hyphens.
        Key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
        Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
        Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
        Key = Key + GenerateWord(enCharType::CapitalLetter, 4);
        return Key;
    }


    static void GenerateKeys(short NumberOfKeys , enCharType CharType)
    {
        for (int i = 1; i <= NumberOfKeys; i++)
        {
            cout << "Key [" << i << "] : ";
            cout << GenerateKey() << endl;
        }
    }

    static string  Tabs(short NumberOfTabs)
    {
        string t = "";

        for (int i = 1; i < NumberOfTabs; i++)
        {
            t = t + "\t";
            cout << t;
        }
        return t;

    }

    static string  EncryptText(string Text, short EncryptionKey)
    {

        for (int i = 0; i <= Text.length(); i++)
        {

            Text[i] = char((int)Text[i] + EncryptionKey);

        }

        return Text;

    }

    static string  DecryptText(string Text, short EncryptionKey)
    {

        for (int i = 0; i <= Text.length(); i++)
        {

            Text[i] = char((int)Text[i] - EncryptionKey);

        }
        return Text;

    }


    static string NumberToText(int Number)
    {
        if (Number == 0)
        {
            return "";
        }

        if (Number >= 1 && Number <= 19)
        {
            string arr[] =
            {
                "", "One", "Two", "Three", "Four",
                "Five", "Six", "Seven", "Eight", "Nine",
                "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen",
                "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"
            };

            return arr[Number] + " ";
        }

        if (Number >= 20 && Number <= 99)
        {
            string arr[] =
            {
                "", "", "Twenty", "Thirty", "Forty",
                "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
            };

            return arr[Number / 10] + " " + NumberToText(Number % 10);
        }

        if (Number >= 100 && Number <= 999)
        {
            return NumberToText(Number / 100) + "Hundreds " + NumberToText(Number % 100);
        }

        if (Number >= 1000 && Number <= 999999)
        {
            return NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
        }

        if (Number >= 1000000 && Number <= 999999999)
        {
            return NumberToText(Number / 1000000) + "Millions " + NumberToText(Number % 1000000);
        }

        if (Number >= 1000000000 && Number <= 9999999999)
        {
            return NumberToText(Number / 1000000000) + "Billions " + NumberToText(Number % 1000000000);
        }
    }



};