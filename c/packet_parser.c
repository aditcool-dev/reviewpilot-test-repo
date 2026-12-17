#include <stddef.h>

int sum_buffer(const int *data, size_t len) {
    if (data == NULL) {
        return 0;
    }
    int total = 0;
    for (size_t i = 0; i < len; ++i) {
        total += data[i];
    }
    return total;
}
