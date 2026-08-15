#include <iostream>
#include <stdexcept>

using namespace std;

class Calculator
{
public:
    Calculator() : memory(0) {}

    Calculator(int startValue) : memory(startValue) {}

    void setStartValue(int start)
    {
        memory = start;
    }

    Calculator& operator+(int value)
    {
        memory += value;
        return *this;
    }

    Calculator& operator-(int value)
    {
        memory -= value;
        return *this;
    }

    Calculator& operator*(int value)
    {
        memory *= value;
        return *this;
    }

    Calculator& operator/(int value)
    {
        if (value == 0)
        {
            throw runtime_error("Division by zero");
        }
        memory /= value;
        return *this;
    }

    Calculator& operator+=(int value)
    {
        return *this + value;
    }

    Calculator& operator-=(int value)
    {
        return *this - value;
    }

    Calculator& operator*=(int value)
    {
        return *this * value;
    }

    Calculator& operator/=(int value)
    {
        return *this / value;
    }

    Calculator& calculate(int value, char op)
    {
        switch (op)
        {
        case '+':
            memory += value;
            break;
        case '-':
            memory -= value;
            break;
        case '*':
            memory *= value;
            break;
        case '/':
            if (value == 0)
                throw runtime_error("Division by zero");
            memory /= value;
            break;
        default:
            throw invalid_argument("Invalid operator");
        }
        return *this;
    }

    static int calculate(int left, int right, char op)
    {
        switch (op)
        {
        case '+':
            return left + right;
        case '-':
            return left - right;
        case '*':
            return left * right;
        case '/':
            if (right == 0)
                throw runtime_error("Division by zero");
            return left / right;
        default:
            throw invalid_argument("Invalid operator");
        }
    }

    int GetCurrentValue() const
    {
        return memory;
    }

private:
    int memory;
};

int main()
{
    Calculator obj;

    try
    {
        obj + 5;
        cout << obj.GetCurrentValue() << endl;
        obj / 0;
    }
    catch (const exception& e)
    {
        cout << e.what() << endl;
    }

    try
    {
        obj.calculate(10, '%');
    }
    catch (const exception& e)
    {
        cout << e.what() << endl;
    }

    try
    {
        int res = Calculator::calculate(10, 2, '+');
        cout << res << endl;
        Calculator::calculate(10, 0, '/');
    }
    catch (const exception& e)
    {
        cout << e.what() << endl;
    }

    return 0;
}