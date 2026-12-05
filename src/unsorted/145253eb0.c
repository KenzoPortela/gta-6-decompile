#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145253eb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403e3660.h"
#include "unsorted/1403e36d0.h"
#include "unsorted/1454357e0.h"

void sub_145253eb0(struct s_145253eb0_0 *a1)
{
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_145253ed0(a1); return;
    }
    return;
}

void sub_145253ed0(struct s_145253ed0_0 *a1)
{
    uint64_t v1;
    uint8_t local_14[12];

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        *(uint8_t *)local_14 = 2;
        *(uint64_u *)&local_14[4] = 0;
        sub_1454357e0(v1, 1, local_14);
    }
    sub_1403e36d0(a1->f0x9c_32);
    sub_1403e3660(a1, 132); return;
}
