#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a0200.h"
#include "unsorted/140fca460.h"

void sub_1437a0200(struct s_1437a0200_0 *a1)
{
    struct s_1437a0200_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    bool v8;
    uint64_t v9;
    uint8_t v10;
    struct s_1437a0200_33 *v11;
    void *v12, *v13;

    for (;;) {
    break_b1:
        v1 = (struct s_1437a0200_32 *)a1->f0x0_64;
        if ((v1->f0x170_8 & 1) == 0) continue;
        for (;;) {
            if (v1->f0x14_32 == v1->f0x18_32) {
                return;
            }
            v2 = v1->f0x10_32;
            v3 = v2 - 1;
            do {
                v4 = v1->f0x14_32;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(v1->f0x20_64 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = v1->f0x14_32;
                v8 = v4 == v7;
                v1->f0x14_32 = v8 ? v5 : v7;
                if (!v8) continue;
                v9 = (uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3;
                v10 = *(uint8_t *)(v1->f0x28_64 + v9);
                *(uint32_u *)(v1->f0x20_64 + (v9 << 2)) = v4 + v2;
                if (v10 == 255) goto break_b1;
                v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + ((uint64_t)v10 << 3));
                v11->f0x1a0_8 = 2;
                v11->f0x100_64 = a1->f0x8_64;
                v12 = (void *)v11->f0x0_64;
                v13 = *(ptr_u *)v12;
                v11->f0x1a1_8 = (uint8_t)VTCALL(v13, 13)(v12, (void *)v11 + 16, v13, v2);
                v11->f0x100_64 = 0;
                v11->f0x1a0_8 = 3;
                goto break_b1;
            } while (v5 <= v6);
        }
    }
}
