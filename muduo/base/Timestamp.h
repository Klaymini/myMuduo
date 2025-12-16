#ifndef MYMUDUO_BASE_TIMESTAMP_T
#define MYMUDUO_BASE_TIMESTAMP_T
#endif

#include "copyable.h"
#include <stdint.h>
#include <string>

namespace mymuduo {
namespace base {

using std::string;

class Timestamp : public copyable {
public:
    Timestamp()
        : microSecondsSinceEpoch_(0)
    {

    }

    explicit Timestamp(int64_t microSecondsSinceEpoch)
        : microSecondsSinceEpoch_(microSecondsSinceEpoch)
    {
        
    }

    string toString() const;
    string toFormattedString(bool showMicroSeconds = true) const;

    static Timestamp Now();

private:
    int64_t microSecondsSinceEpoch_;
};

} // namespace base
} // namespace mymuduo