#include <iostream>
using namespace std;

//Problem 6
/*int main() {
    int n[26] = {0};
    char ch;
    cout << "Enter characters (enter '0' to stop):\n";
    while (true) {
        cin >> ch;
        if (ch == '0')
            break;
        if (ch >= 'a' && ch <= 'z')
            n[ch - 'a']++;
    }
    cout << "\nNumbers of lowercase letters:\n";
    for (int i = 0; i < 26; i++) {
        if (n[i] > 0)
            cout << char('a' + i) << " : " << n[i] << endl;
    }

    return 0;
}*/

//Problem 10
/*int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    bool sorted = true;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            sorted = false;
            break;
        }
    }
    if (sorted)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}*/

//Problem 9
/*void reverseArray(int arr[], int start, int end) {
    int temp;
    while (start < end) {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
int main() {
    int n;
    cout << "Enter the number of elements in the list: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements of the list: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << "The reversed elements of the list: ";
    reverseArray(arr, 0, size - 1);
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}*/

//Problem 8
/*int main() {
    srand(time(0));
    int rolls;
    cout << "Enter how many times you want to roll the die: ";
    cin >> rolls;
    int counts[6] = {0};
    for (int i = 0; i < rolls; i++) {
        int roll = rand() % 6 + 1;
        counts[roll - 1]++;
    }
    cout << "After  " << rolls << " rolls:\n";
    for (int i = 0; i < 6; i++) {
        cout << "Side " << (i + 1) << ": " << counts[i] << " times\n";
    }

    return 0;
}*/

//Problem 7
/*int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}*/

// Problem 5
/*
bool strictlyEqual(const int list1[], const int list2[], int a) {
    for (int i = 0; i < a; i++) {
        if (list1[i] == list2[i]) {
            return 'Two lists are identical';
        } else return 'Two lists are different';
    }
}

int main() {
    int a;
    cout << "Enter the size: ";
    cin >> a;
    int list1[a], list2[a];
    cout << "Enter the elements for the first list: ";
    for (int i = 0; i < a; i++) {
        cin >> list1[i];
    }
    cout << "Enter the elements for the second list: ";
    for (int i = 0; i < a; i++) {
        cin >> list2[i];
    }
    if (strictlyEqual(list1, list2, a))
        cout << "The two lists are identical";
    else
        cout << "The two lists are different";

    return 0;
}*/