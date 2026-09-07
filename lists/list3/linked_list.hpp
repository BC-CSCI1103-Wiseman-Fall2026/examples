using namespace std;

class node {
private:
    int datum;
    node *next;

    node(int d);

    friend class linked_list;
};

class linked_list {
private:
    node *head;

public:
    linked_list();

    void insert_at_front(int datum);
    node *find(int datum);

    string to_str();
};

ostream& operator<<(ostream& out, linked_list& l);
