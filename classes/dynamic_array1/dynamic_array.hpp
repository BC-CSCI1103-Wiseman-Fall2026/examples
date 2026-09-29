using namespace std;

class dynamic_array {
private:
    int *data;
    int capacity;
    int current_size;

    void grow_capacity();

public:
    dynamic_array();
    dynamic_array(int capacity);
    dynamic_array(dynamic_array& other);

    dynamic_array& operator=(dynamic_array& other);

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

    friend ostream& operator<<(ostream& out, dynamic_array& a);
};

