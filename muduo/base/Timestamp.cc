#include "Timestamp.h"

#include <time.h>
#include <string>

namespace mymuduo {
namespace base {

using std::string;

string Timestamp::toString() const{
    char buf[128] = {0};
    time_t seconds = static_cast<time_t>(microSecondsSinceEpoch_);
    tm *tm_time = localtime(&seconds);
    snprintf(buf, 128, "%4d-%02d-%02d %02d:%02d:%02d",
        tm_time->tm_year + 1900,
        tm_time->tm_mon + 1,
        tm_time->tm_mday,
        tm_time->tm_hour,
        tm_time->tm_min,
        tm_time->tm_sec);
    return buf;
}

// string Timestamp::toFormattedString() const{
    
// }

Timestamp Timestamp::Now() {
    return Timestamp(time(NULL));
}

} // namespace base
} // namespace mymuduo