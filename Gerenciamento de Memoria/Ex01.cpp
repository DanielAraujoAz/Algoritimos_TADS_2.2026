#include <chrono>
#include <iostream>
#include <stdexcept>

class vector {
private:
int *data;
unsigned int size_, capacity_, increase_size_;
void increase_capacity() {
    this->capacity_ += this->increase_size_;
    int *new_data = new int[this->capacity_];
    for (int i = 0; i < this->size_; ++i)
    new_data[i] = data[i];
    delete[] this->data;
    this->data = new_data;
}
void decrease_capacity() {
    this->capacity_ = this->capacity_/2;
    int *new_data = new int[this->capacity_];
    for (int i = 0; i < this->size_; ++i)
    new_data[i] = data[i];
    delete[] this->data;
    this->data = new_data;
}

public:
    void print_list(){
        for (int i = 0; i < this->size_; i++) {std::cout << data[i] << " ";}
        std::cout << std::endl;
    }

    void remove(int x){
        int remove = 0;
        for (int i = 0; i < this->size_; i++){
            if (remove == 0) {
                if (data[i] == x) {remove = 1;
                    if (i != this->size_-1) {data[i] = data[i+1];}
                    else {data[i] = 0;size_--;}
                }
            }
            else {
                if (i != this->size_-1) {
                    data[i] = data[i+1];}
                else {
                    data[i] = 0;size_--;
                }
            }
        };if (this->size_ < (this->capacity_/4)) {decrease_capacity();};
    }
    void remove_at(int x){
        for (int i = x; i < this->size_; i++){
            if (i != this->size_-1) {data[i] = data[i+1];}
            else {data[i] = 0;size_--;}    
            }
    }
vector() {
this->size_ = 0;
this->capacity_ = 100;
this->increase_size_ = 100;
this->data = new int[100];
}
void push_back(int value) {
if (this->size() == this->capacity())
increase_capacity();
this->data[this->size_++] = value;
}
int get_at(int index) {
if (index < 0 or index >= size())
throw std::out_of_range("Index out of range");
return this->data[index];
}
unsigned int size() {
return this->size_;
}
unsigned int capacity() {
return this->capacity_;
}
~vector() {
delete[] this->data;
}
};
int main(int argc, char **argv) {
vector v1;
int n;
std::cin >> n;
while (n != -1) {
v1.push_back(n);
std::cin >> n;
}
v1.print_list();
std::cout << v1.capacity() << std::endl;
std::cout << v1.size() << std::endl;
v1.remove(1);
v1.print_list();
std::cout << v1.capacity() << std::endl;
std::cout << v1.size() << std::endl;
return 0;
}