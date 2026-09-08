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
    int length;

public:
    linked_list();
    int len();

    void insert_at_front(int datum);
    void insert_after(node *position, int datum);
    void insert_at(int position, int datum);

    void remove(int datum);

    node *find(int datum);

    string to_str();
};

ostream& operator<<(ostream& out, linked_list& l);
