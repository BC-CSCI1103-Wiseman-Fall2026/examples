using namespace std;

class dynamic_array {
private:
    int *data;
    int capacity;
    int current_size;

    void grow_capacity();

public:
    dynamic_array(int size);
    ~dynamic_array();

    int size();
    int cap();

    int& at(int index);
    int& operator[](int index);
    int find(int value); 

    void insert(int index, int value);
    void append(int value);

    void remove_index(int index); 
    bool remove_value(int value); 
};

ostream& operator<<(ostream& out, dynamic_array& a);

