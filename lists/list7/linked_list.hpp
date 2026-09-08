using namespace std;

class node {
private:
    int datum;
    node *next;

    node(int d); // O(1)

    friend class linked_list;
};

class linked_list {
private:
    node *head;
    int length;

public:
    linked_list(); // O(1)

    int len(); // O(1)

    int at(int position); // O(n)

    void insert_at_front(int datum); // O(1)
    void insert_after(node *position, int datum); // O(1)
    void insert_at(int position, int datum); // O(n)

    void remove(int datum); // O(n)
    /* add these two yourself!
     *
     * removes the first node and returns its value
     * int remove_front(); 
     * O()?
     *
     * remove all matching values and return how many were removed
     * int remove_all(int datum);
     * O()?
     */

    node *find(int datum); // O(n)

    string to_str(); // O(n)
};

ostream& operator<<(ostream& out, linked_list& l); // O(n)
