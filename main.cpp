#include <iostream>

using namespace std;

class Calculator
{
public:
    Calculator()
    {
        memory = 0;
    }

    Calculator(int startValue)
    {
        memory = startValue;
    }

    void setStartValue(int start)
    {
        memory = start;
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
            if (value != 0)
                memory /= value;
            break;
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
            return (right != 0) ? (left / right) : 0;
        default:
            return 0;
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
    Calculator my_calc;
    my_calc.calculate(2, '+').calculate(4, '-').calculate(5, '*');
    cout << my_calc.GetCurrentValue() << endl;

    cout << "---" << endl;

    int result = Calculator::calculate(10, 10, '+');
    cout << result << endl;

    return 0;
}