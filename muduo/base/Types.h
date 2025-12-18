#ifndef MYMUDUO_BASE_TYPES
#define MYMUDUO_BASE_TYPES
#endif

#include <stdint.h>
#include <string.h>

namespace mymuduo {
namespace base {

inline void memZero(void* p, size_t n) {
    memset(p, 0, n);
}

} // namespace base
} // namespace mymuduo