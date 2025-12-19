#include <iostream>
#include <memory>

class Object {
public:
    Object() { std::cout << "Created\n"; }
    ~Object() { std::cout << "Deleted\n"; }
};

int main() {
    std::shared_ptr<Object> ptr1 = std::make_shared<Object>();
    std::cout << "Count: " << ptr1.use_count() << "\n";
    
    std::shared_ptr<Object> ptr2 = ptr1;
    std::cout << "Count: " << ptr1.use_count() << "\n";
    
    std::shared_ptr<Object> ptr3 = ptr1;
    std::cout << "Count: " << ptr1.use_count() << "\n";
    
    ptr2.reset();
    std::cout << "Count: " << ptr1.use_count() << "\n";
    
    std::weak_ptr<Object> weak = ptr1;
    std::cout << "Count: " << ptr1.use_count() << "\n";
    
    ptr1.reset();
    
    return 0;
}
