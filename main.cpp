#include "include/Four.h"
#include <iostream>
#include <string>

int main() {
    // const std::string s = "123";
    // Four a(s);
    // a.print();
    // Four b = std::move(a);
    // b.print();
    // Four c(4, '1');
    // Four d = c.add(b);
    // d.print();
    Four a("");
    Four b("0");
    Four c = a.add(b);
    // c.print();

    // Four g("");
    // try {
    //     Four f{"124"};
    //     f.print();
    // } catch (const std::exception& ex) {
    //     std::cout << ex.what() << std::endl;
    // }
    // Four a{"123"};
    // Four b{"123"};
    // int res = a.compare(b);
    // if (res == 0) {
    //     std::cout << "equal" << std::endl;
    // } else {
    //     if (res == 1) {
    //         std::cout << "a bigger" << std::endl;
    //     } else {
    //         std::cout << "a smaller" << std::endl;
    //     }
    // }

    // Four d = a.add(b);
    // try {
    //     Four e = b.subtract(a);
    //     e.print();
    // } catch (const std::exception& ex) {
    //     std::cout << ex.what() << std::endl;
    // }

    // a.compare(b);
    // Four c = a;
    // c.print();
    return 0;
}