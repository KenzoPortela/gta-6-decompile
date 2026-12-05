#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421c2230.h"
#include "unsorted/1400936b0.h"

void sub_1421c2230(void *a1)
{
    struct s_1421c2230_32 *v1;
    struct s_1421c2230_33 *v2;
    uint16_t v3, v4, v8, v10, v12;
    uint64_t v5, v6, v7, v9;
    bool v11;

    v1 = (struct s_1421c2230_32 *)VCALL(a1, 16)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1421c2230_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_16;
    v4 = v2->f0x14_16;
    v5 = v3;
    for (;;) {
        if (v3 == v4) break;
        v6 = v2->f0x0_64 + (uint64_t)(uint16_t)v5 * 168;
        ((fn_t)*(uint64_u *)(v6 + 144))((v6 + 15) & 0xfffffffffffffff0, v5);
        v7 = v2->f0x16_16;
        v8 = v2->f0x10_16;
        for (;;) {
            v9 = v8;
            v5 = (v9 + 1) % v7;
            v10 = v2->f0x10_16;
            v11 = v8 == v10;
            v2->f0x10_16 = v11 ? (uint16_t)v5 : v10;
            v12 = v11 ? v9 : (uint64_t)v10;
            if (v8 != v12) {
                v8 = v12;
            } else {
                break;
            }
        }
        v3 = v2->f0x14_16;
        v4 = v5;
    }
    return;
}
