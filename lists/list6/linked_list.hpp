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

    int at(int position);

    void insert_at_front(int datum);
    void insert_after(node *position, int datum);
    void insert_at(int position, int datum);

    void remove(int datum);
    /* add these two yourself!
     *
     * removes the first node and returns its value
     * int remove_front(); 
     *
     * remove all matching values and return how many were removed
     * int remove_all(int datum);
     */

    node *find(int datum);

    string to_str();
};

ostream& operator<<(ostream& out, linked_list& l);
