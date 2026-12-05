#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421132e0.h"
#include "unsorted/140133910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145476f20.h"
#include "unsorted/1454770a0.h"

void sub_1421132e0(uint64_t a1, struct s_1421132e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;
    uint8_t local_48[16];
    uint8_t local_38[32];

    *(ptr_u *)&local_48[8] = local_38;
    *(uint64_u *)local_48 = 1;
    *(uint64_u *)&local_38[24] = 0x1000000a6ac8cff;
    v1 = a2->f0x3c_32;
    if (v1 != a2->f0x38_32) {
        v2 = v1;
    } else {
        sub_1454770a0((void *)a2 + 56, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a2->f0x3c_32;
    }
    v3 = (void *)a2->f0x40_64;
    a2->f0x3c_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 48;
        *(ptr_u *)(v4 + 8) = v4 + 16;
        *(uint64_u *)v4 = 1;
        sub_145476f20(v4, local_48);
        *(uint64_u *)(v4 + 40) = *(uint64_u *)&local_38[24];
    }
    v5 = *(uint64_u *)&local_48[8];
    *(uint32_u *)&local_48[4] = 0;
    if (((v5 == 0) | ((uint64_t)local_38 == v5)) == 0) {
        sub_144d9c130(v5);
    }
    return;
}
