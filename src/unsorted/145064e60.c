#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145064e60.h"
#include "unsorted/144e4cc60.h"

void *sub_145064e60(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 1024, a2, shadow_2);
    return a1;
}
