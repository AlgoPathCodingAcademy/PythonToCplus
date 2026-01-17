#include <iostream>
#include <algorithm>   // std::copy, std::swap

class Buffer {
public:
    // 1. Constructor
    Buffer(int size)
        : size(size), p(new int[size])
    {
        std::cout << "Constructor (size = " << size << ")\n";
    }

    // 2. Copy constructor (deep copy)
    Buffer(const Buffer& other)
        : size(other.size), p(new int[other.size])
    {
        std::copy(other.p, other.p + size, p);
        std::cout << "Copy constructor (size = " << size << ")\n";
    }

    // 3. Copy assignment operator (copy-swap idiom)
    Buffer& operator=(Buffer other)
    {
        std::cout << "Copy assignment\n";
        std::swap(size, other.size);
        std::swap(p, other.p);
        return *this;
    }

    // 4. Move constructor
    Buffer(Buffer&& other)
        : size(other.size), p(other.p)
    {
        other.size = 0;
        other.p = nullptr;
        std::cout << "Move constructor\n";
    }

    // 5. Move assignment operator
    Buffer& operator=(Buffer&& other)
    {
        std::cout << "Move assignment\n";

        if (this == &other)
            return *this;

        delete[] p;

        size = other.size;
        p = other.p;

        other.size = 0;
        other.p = nullptr;

        return *this;
    }

    // 6. Destructor
    ~Buffer()
    {
        delete[] p;
        std::cout << "Destructor\n";
    }

private:
    int size;
    int* p;
};

int main()
{
    std::cout << "---- Construct a ----\n";
    Buffer a(5);

    std::cout << "---- Copy construct b from a ----\n";
    Buffer b = a;

    std::cout << "---- Construct c ----\n";
    Buffer c(3);

    std::cout << "---- Copy assign c = a ----\n";
    c = a;

    std::cout << "---- Move construct d from a ----\n";
    Buffer d = std::move(a);

    std::cout << "---- Construct e ----\n";
    Buffer e(4);

    std::cout << "---- Move assign e = std::move(b) ----\n";
    e = std::move(b);

    std::cout << "---- End of main ----\n";
}

