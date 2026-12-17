#include <vector>

class SessionBase {
public:
    virtual void handle() {}
};

class DerivedSession : public SessionBase {
public:
    void handle() override {}
};

void reset_buffer() {
    int *arr = new int[16];
    delete arr;
}

void prune_zeros(std::vector<int>& items) {
    for (int x : items) {
        if (x == 0) {
            items.push_back(1);
        }
    }
}
