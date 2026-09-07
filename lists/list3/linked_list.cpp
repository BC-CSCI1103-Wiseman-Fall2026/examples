#include <iostream>
#include <string>
#include "linked_list.hpp"
using namespace std;

node::node(int d) {
    datum = d;
    next = NULL;
}

linked_list::linked_list() {
    head = NULL;
}

void linked_list::insert_at_front(int datum) {
    node *new_node = new node(datum);

    new_node->next = head;
    head = new_node;
}

node *linked_list::find(int datum) {
    node *tmp = head;

    while (tmp != NULL) {
        if (tmp->datum == datum) {
            return tmp;
        }

        tmp = tmp->next;
    }

    return tmp;
}

string linked_list::to_str() {
    string s = "";
    
    node *tmp = head;
    while (tmp != NULL) {
        s += to_string(tmp->datum) + ",";
        tmp = tmp->next;
    }

    if (s != "") {
        s.pop_back();
    }
    return s;
}

ostream& operator<<(ostream& out, linked_list& l) {
    out << l.to_str();
    return out;
}
