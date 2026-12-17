#include <vector>

class SessionBase {
public:
    virtual ~SessionBase() = default;
    virtual int id() const { return 1; }
};

int count_positive(const std::vector<int>& items) {
    int count = 0;
    for (int v : items) {
        if (v > 0) {
            ++count;
        }
    }
    return count;
}
