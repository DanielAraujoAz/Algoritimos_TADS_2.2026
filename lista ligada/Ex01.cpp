#include <iostream>
#include <vector>

class ll_int {
private:
struct ll_int_node {
int value;
struct ll_int_node *next;
};
ll_int_node *first, *last;
public:
ll_int() {
this->first = nullptr;
this->last = nullptr;
}
void push_front(int value) {
ll_int_node *new_node = new ll_int_node;
new_node->value = value;
new_node->next = this->first;
if (this->first == nullptr)
this->last = new_node;
this->first = new_node;
}
void push_back(int value) {
ll_int_node *new_node = new ll_int_node;
new_node->value = value;
new_node->next = nullptr;
if (this->first == nullptr)
this->first = new_node;
else
this->last->next = new_node;
this->last = new_node;
}

void push_node_before (int value, ll_int_node *a_node) {
ll_int_node *new_node = new ll_int_node;
new_node->value = value;
new_node->next = a_node->next;
a_node->next = new_node;
}

void insert_after(int x,int value) {
    int ans = 0;
    ll_int_node *current = this->first;
    while (ans != this->size()-1) {
    ans += 1;
    if (current->value == x) break;
    else
    current = current->next;
    }
    if ( current->next == nullptr)
      this ->push_back(value);
    else
      this->push_node_before(value, current);        
}

void push_back_list(const std::vector<int> &Lista) {
for (int i; i < Lista.size(); i++)
    this -> push_back(Lista[i]);
}

void pop_front() {
if (this->first == 0)
return;
ll_int_node *to_remove = this->first;
if (this->last == this->first)
this->last = 0;
this->first = this->first->next;
delete to_remove;
}
void pop_back() {
if (this->last == nullptr)
return;
if (this->first == this->last) {
delete this->first;
this->first = nullptr;
this->last = nullptr;
}
ll_int_node *current = this->first;
while (current->next != this->last)
current = current->next;
current->next = nullptr;
delete this->last;
this->last = current;
}
int front() {
if (this->first != nullptr)
return this->first->value;
else
return -1;
}
int back() {
if (this->last != nullptr)
return this->last->value;
else
return -1;
}
int sum() {
int ans = 0;
ll_int_node *current = this->first;
while (current != 0) {
ans += current->value;
current = current->next;
}
return ans;
}
void print_list() {
ll_int_node *current = this->first;
while (current != 0) {
std::cout << current->value << " ";
current = current->next;
};std::cout << std::endl;
}
int size() {
int ans = 0;
ll_int_node *current = this->first;
while (current != 0) {
ans += 1;
current = current->next;
}
return ans;
}
int get_at(int x) {
int ans = 0;
ll_int_node *current = this->first;
while (ans != x) {
ans += 1;
current = current->next;
}
return current->value;
}
void set_at(int i, int value) {
int ans = 0;
ll_int_node *current = this->first;
while (ans != i) {
ans += 1;
current = current->next;
}
current->value = value;
}
void move_min_to_front() {
    int min = this -> min();
    this->remove(min);
    this->push_front(min);
}
int min(){
    int min;
    int ans = 0;
    ll_int_node *current = this->first;
    while (ans != this->size()) {
    if (current->value < min) min = current->value;
    current = current->next;
    ans += 1;
    }
    return min;
}
void remove(int value) {
    int ans = 0;
    ll_int_node *current = this->first;
    if (current->value == 1) this->first = current->next;
    else{
    while (ans != this->size()-1) {
    ans += 1;
    if (current->next->value == value){
    current -> next = current->next->next;    
    break;
    }
    else
    current = current->next;
    }}
}
void remove_at(int x) {
    int ans = 0;
    ll_int_node *current = this->first;
    if (x == 0) this->first = current->next;
    while (ans != this->size()-1) {
    
    if (ans == x-1){
        current -> next = current->next->next;    
        break;
    }
    else 
        current = current->next;
    ans += 1;
    } 
}
}
int contar_comuns(const std::vector<int>& Lista) {
    int comuns;
    for (int i = 0; i < this->size(); i++) {
        for (int j = 0; j < Lista.size(); j++) {
            if (this->get_at(i) == Lista[j]) {comuns++;}
        }
    }
    return comuns;
}
};

int main() {
    ll_int v1;
    v1.push_back(5);
    v1.push_back(2);
    v1.push_back(3);
    v1.push_back(4);
    v1.push_back(1);
    std::vector<int> AAAAA = {0,2,3};
    v1.print_list();
    v1.move_min_to_front();
    v1.print_list();
}