#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a99d0.h"
#include "unsorted/1454d4b30.h"

void sub_1455a99d0(struct s_1455a99d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8;
    uint16_t v6;
    void *v9;

    if (((uint32_t)a2 & 0x3e0000) != 0x40000) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 8;
    v5 = a2;
    do {
        v6 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)(v2 * ((uint32_t)a2 & 0x1ffff) + (uint32_t)v3) << 1));
        if (v6 == 0xffff) goto continue_b4;
        v7 = a1->f0x38_64 + v4;
        v8 = *(uint64_u *)(v7 - 8);
        if (v8 != 0) {
            v9 = *(ptr_u *)(a1->f0x10_64 + (v3 << 3));
            VCALL(v9, 2)(v9, v5, v8 + v6 * *(uint64_u *)v7);
            v2 = a1->f0x1c_32;
            v5 = (uint32_t)v5;
        }
    continue_b4:
        v3 = v3 + 1;
        v4 = v4 + 16;
    } while (v3 < v2);
    return;
}
