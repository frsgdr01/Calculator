#include <iostream>
#include <stdexcept>

using namespace std;

class Vector
{
private:
    int* data;
    size_t capacity;
    size_t size;

public:
    Vector() : data(nullptr), capacity(0), size(0) {}

    ~Vector()
    {
        delete[] data;
    }

    void push_back(int value)
    {
        if (size >= capacity)
        {
            size_t newCapacity = (capacity == 0) ? 1 : capacity * 2;
            int* newData = new int[newCapacity];
            for (size_t i = 0; i < size; ++i)
            {
                newData[i] = data[i];
            }
            delete[] data;
            data = newData;
            capacity = newCapacity;
        }
        data[size++] = value;
    }

    size_t getSize() const { return size; }

    explicit operator bool() const
    {
        return size > 0;
    }

    int& operator[](size_t index)
    {
        if (index >= size)
        {
            throw out_of_range("Index out of range");
        }
        return data[index];
    }

    const int& operator[](size_t index) const
    {
        if (index >= size)
        {
            throw out_of_range("Index out of range");
        }
        return data[index];
    }
};

int main()
{
    Vector vec;

    if (vec)
    {
        cout << "Vector is not empty" << endl;
    }
    else
    {
        cout << "Vector is empty" << endl;
    }

    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);

    if (vec)
    {
        cout << "Vector is not empty" << endl;
    }

    try
    {
        cout << vec[0] << endl;
        cout << vec[1] << endl;
        cout << vec[5] << endl;
    }
    catch (const out_of_range& e)
    {
        cout << e.what() << endl;
    }

    return 0;
}