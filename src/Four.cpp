#include "../include/Four.h"
#include <iostream>
#include <string>

Four::Four() {
    array_size = 0;
    dataFour = nullptr;
}

Four::Four(const size_t& n, unsigned char t)  {
    array_size = n;
    size_t i = 0;
    if (t < '0' || t > '3') {
        throw std::logic_error("Not Four_type digit");
    }
    if (array_size != 0){
        dataFour = new unsigned char[array_size];

        for(i; i < array_size; i++) {
            dataFour[i] = t;
        }
    } else {
        dataFour = nullptr;
    }
}

Four::Four(const std::initializer_list<unsigned char>& initlist) {
    array_size = initlist.size();
    dataFour = new unsigned char[array_size];

    size_t i = array_size - 1;
    for (const auto& a : initlist) {
        if (a < '0' || a > '3') {
            throw std::logic_error("Not Four_type digit");
        } else {
            dataFour[i--] = a;
        }
    }
}

Four::Four(const std::string& t) {
    if(t == "" || t == "0") {
        array_size = 0;
        dataFour = nullptr;
        return;
    }

    array_size = t.length();
    dataFour = new unsigned char[array_size];

    size_t i = array_size - 1;
    for (const unsigned char& a : t) {
        if (a < '0' || a > '3') {
            delete[] dataFour;
            throw std::logic_error("Not Four_type digit");
        } else {
            dataFour[i--] = a;
        }
    }
}

Four::Four(const Four& other) {
    array_size = other.array_size;
    dataFour = new unsigned char[array_size];

    size_t i = 0;
    for (i; i < array_size; i++) {
        dataFour[i] = other.dataFour[i];
    }
}

Four::Four(Four&& other) noexcept {
    array_size = other.array_size;
    dataFour = other.dataFour;

    other.array_size = 0;
    other.dataFour = nullptr;
}

Four& Four::operator=(const Four& other) {
    if (this == &other) {
        return *this;
    }
    delete [] dataFour;
    dataFour = nullptr;
    array_size = other.array_size;
    if (array_size > 0){
        dataFour = new unsigned char[array_size];
        size_t i = 0;
        for (i; i < array_size; i++) {
            dataFour[i] = other.dataFour[i];
        }
    } 
    return *this;
}

Four Four::add(const Four& other) {
    std::string new_data = "";
    size_t max_size = 0;
    size_t i = 0;
    int ost = 0;
    int a;
    int b;
    int sum;
    

    if (array_size > other.array_size) {
        max_size = array_size;
    } else {
        max_size = other.array_size;
    }

    unsigned char* buff = new unsigned char[max_size + 2];

    for (i; i < max_size; i++) {
        if (i < array_size) {
            a = dataFour[i] - '0';
        } else {
            a = 0;
        }

        if (i < other.array_size) {
            b = other.dataFour[i] - '0';
        } else {
            b = 0;
        }
        sum = (a + b + ost) % 4;
        ost = (a + b + ost) / 4;
        buff[i] = sum + '0'; 
        
    }

    if (ost != 0) {
        buff[i++] = ost + '0';
    }

    int j = i;

    for (j; j >= 0; j--) {
        if (buff[j] >= '0' && buff[j] <= '3') {
            new_data += buff[j];
        }
    }
    delete[] buff;
    Four res(new_data);
    return res;
}

Four Four::subtract(const Four& other) {
    std::string new1_data = "";
    std::string new2_data = "";
    int i = 0;
    int ost = 0;
    int a;
    int b;
    int dif;
    int equ = 0;
    if (array_size < other.array_size) {
        throw std::logic_error("Cannot get negative result");
    }
    if (array_size == other.array_size) {
        i = array_size - 1;
        for (i; i >= 0; i--) {
            if (dataFour[i] > other.dataFour[i]) {
                break;
            } else {
                if (dataFour[i] < other.dataFour[i]) {
                    throw std::logic_error("Cannot get negative resulta");
                } else {
                    equ++;
                }
            }

        }

        if (equ == array_size) {
            Four res(0);
            return res;
        }
        i = 0;
        equ = 0;
    }

    unsigned char* buff = new unsigned char[array_size + 2];

    for (i; i < array_size; i++) {
        a = dataFour[i] - '0';

        if (i < other.array_size) {
            b = other.dataFour[i] - '0';
        } else {
            b = 0;
        }

        if (a - b - ost >= 0) {
            if (ost == 0) {
                dif = a - b;
            } else {
                dif = a - ost - b;
                ost = 0;
            }
        } else {
            if (ost == 0) {
                ost = 1;
                dif = a + 4 - b;
            } else {
                dif = a + 4 - b - ost;
            }
        }

        buff[i] = dif + '0';      
    }

    int j = i;

    for (j; j >= 0; j--) {
        new1_data += buff[j];
    }
    for (const auto& c : new1_data) {
        if (c == '1' || c == '2' || c =='3' ) {
            new2_data += c;
            equ = 1;
        } else {
            if (equ == 1) {
                new2_data += c;
            }
        }
    }
    delete[] buff;
    Four res(new2_data);
    return res;
}

int Four::compare(const Four& other) {
    int i = array_size - 1;
    if (array_size > other.array_size) {
        return 1;
    } else {
        if (array_size < other.array_size) {
            return -1;
        } else {
            for(i; i >= 0; i--) {
                if(dataFour[i] > other.dataFour[i]) {
                    return 1;
                } else {
                    if(dataFour[i] < other.dataFour[i]) {
                        return -1;
                    } 
                }
            }
        }
    }
    return 0;
}

void Four::print() {
    if (dataFour == nullptr){
        std::cout << '0' << std::endl;
    } else {
        int i = array_size - 1;
        std::string res = "";
        int allzero = 0;
        for(i; i >= 0; i--)  {
            res += dataFour[i];
            if (dataFour[i] == '0') {
               allzero++; 
            }
        }
        if (allzero == array_size) {
            std::cout << "0" << std::endl;
        } else {
            std::cout<< res << std::endl;
        }
    }
}


Four::~Four() {
    array_size = 0;
    if (dataFour != nullptr) {
        delete[] dataFour;
        dataFour = nullptr;
    }   
}