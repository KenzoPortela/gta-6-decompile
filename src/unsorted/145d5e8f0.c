#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5e8f0.h"
#include "unsorted/144e4cc60.h"

void *sub_145d5e8f0(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 20, "regionblock%d", shadow_2);
    return a1;
}
