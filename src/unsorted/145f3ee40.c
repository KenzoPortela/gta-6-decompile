#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f3ee40.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"

void sub_145f3ee40(uint64_t a1, struct s_145f3ee40_1 *a2)
{
    if ((a2->f0x28_32 & 1) != 0) {
        a2->f0x28_32 = a2->f0x28_32 & 0xfffffffe;
        sub_145633080(a2->f0x88_64);
    }
    return;
}
