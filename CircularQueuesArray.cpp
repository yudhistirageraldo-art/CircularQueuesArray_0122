#include <iostream>
using namespace std;

class Queue 
{
private:
    static const int max = 3;
    int FRONT, REAR;
    int queue_array[max];

public:
    Queue()
    {
        FRONT = -1;
        REAR = -1;
    }

    void insert()
    {
        int num;
        cout << "Enter a number: ";
        cin >> num;
        cout << endl;
        