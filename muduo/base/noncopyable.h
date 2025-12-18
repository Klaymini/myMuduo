#ifndef MYMUDUO_BASE_NONCOPYABLE
#define MYMUDUO_BASE_NONCOPYABLE
#endif

namespace mymuduo {
namespace base {

class noncopyable {
public:
    noncopyable(const noncopyable& ) = delete;
    void operator=(const noncopyable&) = delete;
protected:
    noncopyable() = default;
    ~noncopyable() = default;
};

} // namespace base
} // namespace mymuduo