//680615023,680615028
#include <iostream>
#include <cstdlib>
#include <cstddef>
#include <cstring>
#include "strvar.h"

using namespace std;

namespace strvarToonGame
{

    // Constructors & Destructor
    StringVar::StringVar(int size) : max_length(size)
    {
        value = new char[max_length + 1];
        value[0] = '\0';
    }

    StringVar::StringVar() : max_length(100)
    {
        value = new char[max_length + 1];
        value[0] = '\0';
    }

    StringVar::StringVar(const char a[]) : max_length(strlen(a))
    {
        value = new char[max_length + 1];
        strcpy(value, a);
    }

    StringVar::StringVar(const StringVar& other)
        : max_length(other.length())
    {
        value = new char[max_length + 1];
        strcpy(value, other.value);
    }

    // Accessors
    int StringVar::length() const
    {
        return strlen(value);
    }

    char StringVar::one_char(int index) const
    {
        if (index < 0 || index >= length())
            return '?';
        return value[index];
    }

    // Mutators
    void StringVar::input_line(istream& ins)
    {
        ins.getline(value, max_length + 1);
    }

    void StringVar::set_char(int index, char a)
    {
        if (index < 0 || index >= length())
            return;
        value[index] = a;
    }

    // Copy piece
    StringVar StringVar::copy_piece(int start, int number)
    {
        int len = length();

        if (start < 0 || start >= len || number <= 0)
            return StringVar(1);

        if (start + number > len)
            number = len - start;

        StringVar result(number);

        for (int i = 0; i < number; i++)
            result.value[i] = value[start + i];

        result.value[number] = '\0';
        return result;
    }

    // Operator Overloading
    ostream& operator<<(ostream& outs, const StringVar& s)
    {
        outs << s.value;
        return outs;
    }

    istream& operator>>(istream& ins, StringVar& s)
    {
        char temp[1000];
        ins >> temp;

        if (strlen(temp) > s.max_length)
            temp[s.max_length] = '\0';

        strcpy(s.value, temp);
        return ins;
    }

    bool operator==(const StringVar& a, const StringVar& b)
    {
        return strcmp(a.value, b.value) == 0;
    }

    StringVar operator+(const StringVar& a, const StringVar& b)
    {
        int new_length = strlen(a.value) + strlen(b.value);
        StringVar result(new_length);

        strcpy(result.value, a.value);
        strcat(result.value, b.value);

        return result;
    }

} // namespace strvarJuniorDim
