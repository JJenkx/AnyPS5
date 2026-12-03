#ifndef CORE_LIBS_PRX_LIBSCEAGCDRIVER_EXECUTION_INCLUDE_HOSTSTALL_HPP
#define CORE_LIBS_PRX_LIBSCEAGCDRIVER_EXECUTION_INCLUDE_HOSTSTALL_HPP

#include "prx/libkernel/Time/include/Time.hpp"

namespace AgcDriver::HostStall {

inline thread_local bool guestBlocking = false;

inline void MarkGuestBlockingThread() {
    guestBlocking = true;
}

class Scope {
public:
    explicit Scope(bool enabled = true) : ticket(enabled && guestBlocking ? KernelBeginHostStall_nid_no_patch() : 0) {}
    ~Scope() {
        if (ticket != 0) KernelEndHostStall_nid_no_patch(ticket);
    }
    Scope(const Scope&) = delete;
    Scope& operator=(const Scope&) = delete;

private:
    const std::uint64_t ticket;
};

}

#endif
