using namespace std;

template <typename T>
class dynamic_array {
private:
    T *data;
    int capacity;
    int current_size;

    void grow_capacity() {
        T *old = data;

        capacity *= 2;
        data = new T[capacity];

        for (int i = 0; i < current_size; i++) {
            data[i] = old[i];
        }

        delete[] old;
    }

public:
    dynamic_array() {
        capacity = 10;
        data = new T[capacity];
        current_size = 0;
    }

    dynamic_array(int capacity) {
        if (capacity <= 0) {
            throw invalid_argument("size must be at least 1");
        }

        this->capacity = capacity;
        data = new T[capacity];
        current_size = 0;
    }

    dynamic_array(dynamic_array& other) {
        capacity = other.capacity;
        current_size = 0;
        data = new T[capacity];
        for (int i = 0; i < other.size(); i++) {
            append(other[i]);
        }
    }

    dynamic_array& operator=(dynamic_array& other) {
        delete[] data;

        capacity = other.capacity;
        current_size = 0;
        data = new T[capacity];
        for (int i = 0; i < other.size(); i++) {
            append(other[i]);
        }

        return *this;
    }

    ~dynamic_array() {
        delete[] data;
    }

    int size() {
        return current_size;
    }

    int cap() {
        return capacity;
    }

    T& at(int index) {
        if (index < 0 or index >= current_size) {
            throw out_of_range("invalid index");
        }
        return data[index];
    }

    T& operator[](int index) {
        return at(index);
    }

    int find(T value) {
        for (int i = 0; i < current_size; i++) {
            if (data[i] == value) {
                return i;
            }
        }
        return -1;
    }

    void insert(int index, T value) {
        if (current_size == capacity) {
            grow_capacity();
        }

        for (int i = current_size-1; i >= index; i--) {
            data[i+1] = data[i];
        }

        data[index] = value;
        current_size++;
    }

    void append(T value) {
        insert(current_size, value);
    }

    void remove_index(int index) {
        if (index >= current_size) {
            throw out_of_range("invalid index");
        }

        for (int i = index; i < current_size-1; i++) {
            data[i] = data[i+1];
        }

        current_size--;
    }

    bool remove_value(T value) {
        int index = find(value);
        if (index == -1) {
            return false;
        }

        remove_index(index);
        return true;
    }

    friend ostream& operator<<(ostream& out, dynamic_array& a) {
        for (int i = 0; i < a.current_size; i++) {
            out << a.data[i];
            if (i < a.current_size - 1) {
                out << ",";
            }
        }
        return out;
    }
};

