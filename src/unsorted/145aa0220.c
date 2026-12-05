#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa0220.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/144d9a260.h"

struct s_145aa0220_0 *sub_145aa0220(struct s_145aa0220_0 *a1, struct s_145aa0220_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4, v7;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_145aa02d0(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (v5 == NULL) goto continue_b6;
        v6 = v2 + v4;
        v7 = *(uint64_u *)(v6 + 88);
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v3 + 15 + v4) & 0xfffffffffffffff0, ((uint64_t)v2 + 15 + v4) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v5 + 80) = *(uint64_u *)(v6 + 80);
        *(uint64_u *)(v5 + 88) = v7;
        *(uint64_u *)(v5 + 96) = *(uint64_u *)(v6 + 96);
    continue_b6:
        v4 = v4 + 104;
    } while ((uint64_t)v1 * 104 != v4);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_145aa02d0(struct s_145aa02d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, (uint64_t)a2 * 104);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
