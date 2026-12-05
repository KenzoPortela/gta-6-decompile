#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd3d80.h"
#include "unsorted/144e4cc60.h"

int32_t sub_145cd3d80(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    return sub_144e4cc60(a1, 128, a2, shadow_2);
}
