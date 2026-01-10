//680615023,680615028
#ifndef STRVAR_H 
#define STRVAR_H

#include <iostream>

namespace strvarToonGame
{
    class StringVar
    {
        public: // Constructors & Destructor
        StringVar(int size);
        StringVar();
        StringVar(const char a[]);
        StringVar(const StringVar& string_object);
        
        // Accessors
        int length() const;
        char one_char(int index) const;
        
        // Mutators
        void input_line(std::istream& ins);
        void set_char(int index, char a);
        
        // Copy piece
        StringVar copy_piece(int start, int number);
        
        // Operators
        friend std::ostream& operator<<(std::ostream& outs,
        const StringVar& the_string);
            
        friend std::istream& operator>>(std::istream& ins,
        StringVar& the_string);
        
        friend bool operator==(const StringVar& a,
        const StringVar& b);
        
        friend StringVar operator+(const StringVar& a,
        const StringVar& b);
    
    private:
        char* value;
        int max_length;
    };
}

#endif // STRVAR_H