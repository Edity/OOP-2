#ifndef FOUR_H
#define FOUR_H
#include <string>
#include <iostream>

class Four {
public:
    Four();
    Four(const size_t& n, unsigned char t = '0' );
    Four(const std::initializer_list<unsigned char>& t);
    Four(const std::string& t);
    Four(const Four& other);
    Four(Four&& other) noexcept;
    Four& operator=(const Four& other);
    virtual ~Four() noexcept;

    Four add(const Four& other);
    Four subtract(const Four& other);
    int compare(const Four& other) ;
    void print();
    
private:
    size_t array_size;
    unsigned char* dataFour;
};



#endif