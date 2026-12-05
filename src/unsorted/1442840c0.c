#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442840c0.h"
#include "unsorted/1400c1000.h"
#include "unsorted/141545e30.h"
#include "unsorted/144d9a260.h"

void sub_1442840c0(struct s_1442840c0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
        v3 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x10_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v4;
        v2 = a1->f0xc_32;
    }
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    sub_141546860(a1->f0xc_32, a1->f0x10_64); return;
}
