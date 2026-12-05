#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d15450.h"
#include "unsorted/141848cd0.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/145f3b8d0.h"

void sub_144d15450(struct s_144d15450_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_29;

    sub_141848cd0((void *)a1 + 64, &local_29);
    v1 = a1->f0x60_64;
    if ((((uint32_t)v1 != 0) & local_29) == 1) {
        v2 = *(uint64_u *)(a1->f0x58_64 + (v1 << 3) - 8);
        sub_145f3b8d0((void *)a1 + 88, a1->f0x70_64, v1 - 1);
        *(uint64_u *)a2 = v2;
    }
    return;
}
