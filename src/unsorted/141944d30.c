#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141944d30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/144d9a260.h"

void sub_141944d30(void *a1, struct s_141944d30_1 *a2)
{
    struct s_141944d30_32 *v1;
    uint32_t v2, v6, v9, v10;
    void *v3, *v8;
    uint64_t v4, v5, v7, v11;

    v1 = (struct s_141944d30_32 *)sub_141944e00(a1);
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v3 + v4);
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 3);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v8, a2->f0x8_64, (uint64_t)v10 << 3);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        v4 = v4 + 8;
        a2->f0x4_32 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

void *sub_141944e00(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0xc3bcb4f9)   != 0 ? a1 : NULL;
}
