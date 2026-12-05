#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdef60.h"
#include "unsorted/144e4cc60.h"

void sub_145cdef60(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 16, "%s_%u", shadow_2);
    return;
}
