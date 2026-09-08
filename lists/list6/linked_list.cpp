#include <iostream>
#include <stdexcept>
#include <string>
#include "linked_list.hpp"
using namespace std;

node::node(int d) {
    datum = d;
    next = NULL;
}

linked_list::linked_list() {
    head = NULL;
    length = 0;
}

int linked_list::len() {
    return length;
}

int linked_list::at(int position) {
    if (position < 0 or position >= length) {
        throw invalid_argument("invalid position!");
    }
    
    node *tmp = head;
    for (int i = 0; i < position; i++) {
        tmp = tmp->next;
    }
    return tmp->datum;
}

void linked_list::insert_at_front(int datum) {
    node *new_node = new node(datum);

    new_node->next = head;
    head = new_node;

    length++;
}

void linked_list::insert_after(node *position, int datum) {
    if (position == NULL) {
        throw invalid_argument("invalid position!");
    }

    node *new_node = new node(datum);
    new_node->next = position->next;
    position->next = new_node;

    length++;
}

void linked_list::insert_at(int position, int datum) {
    if (position < 0 or position > length) {
        throw invalid_argument("invalid position!");
    }

    // special case, as we must update the head pointer
    // so use the function we already have to handle it
    if (position == 0) {
        insert_at_front(datum);
        return;
    }

    // find the node one position before we want to insert
    // then use insert_after()
    node *tmp = head;
    for (int i = 1; i < position; i++) {
        tmp = tmp->next;
    }
    insert_after(tmp, datum);
}

void linked_list::remove(int datum) {
    node *current = head;
    node *previous = head;

    // find the node containing the given value
    while (current != NULL) {
        if (current->datum == datum) {
            break;
        }

        // update the previous and current pointers each loop
        previous = current;
        current = current->next;
    }

    // edge case where the value isn't in the list
    if (current == NULL) {
        throw invalid_argument("no such value in list");
    }

    // special case for removing the first node
    if (current == head) {
        head = current->next;
    } else {
        previous->next = current->next;
    }

    // don't forget to free the memory for the removed node
    delete current;

    length--;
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
