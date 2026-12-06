#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9e230.h"
#include "unsorted/140096250.h"

int32_t sub_142d9e230(struct s_142d9e230_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (v1 != a1->f0x1c_32) {
        a1->f0x20_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 36) = a2;
    }
    return v1;
}
