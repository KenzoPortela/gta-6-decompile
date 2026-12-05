#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14497b7f0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14497bc20.h"

int8_t sub_14497b7f0(struct s_14497b7f0_0 *a1, void *a2)
{
    struct s_14497b7f0_32 *v1, *v18;
    struct s_14497b7f0_33 *v2;
    uint8_t v3;
    int64_t v4;
    uint64_t v5, v6, v12;
    uint32_t v7, v9, v13, v14, v15, v17, v19, v20, v21;
    struct s_14497b7f0_34 *v8;
    int32_t v10, v11;
    void *v16;

    v1 = (struct s_14497b7f0_32 *)a1->f0x28_64;
    v2 = (struct s_14497b7f0_33 *)a1->f0x1e0_64;
    v3 = a1->f0x198_32;
    v2->f0x20_64 = v1->f0x0_64;
    v2->f0x28_64 = v1->f0x8_64;
    if (a1->f0x10c_32 != 0 && v2->f0x68_32 == 0) {
        sub_14497c250(v2, (uint8_t)v2->f0x6c_32);
    }
    if ((int32_t)a1->f0x160_32 >= 1) {
        v4 = 0;
        do {
            v5 = *(int32_u *)((void *)a1 + (v4 << 2) + 356);
            v6 = (uint64_t)v2 + (v5 << 2) + 64;
            v7 = *(uint32_u *)v6;
            v8 = *(ptr_u *)((void *)a1 + (v5 << 3) + 312);
            v9 = (int32_t)*(int16_u *)*(uint64_u *)(a2 + (v4 << 3)) >> (v3 & 0x1f);
            *(uint32_u *)v6 = v9;
            v10 = v9 - v7;
            if (v9 != v7) {
                v11 = v7 - v9;
                v12 = (uint32_t)(v11 < 0 ? v10 : v11);
                v13 = 0xffffffff;
                v14 = v12;
                for (;;) {
                    v12 = (uint32_t)v12 >> 1;
                    v15 = v13 + 1;
                    if (v14 > 1) {
                        v13 = v15;
                        v14 = v12;
                    } else {
                        break;
                    }
                }
                if (v15 >= 11) {
                    v16 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v16 + 40) = 6;
                    VTCALL(v16, 0)(a1, v12, v7);
                }
                v17 = v13 + 2;
                sub_14497c090(v2, v8->f0x14_32, v17);
                sub_14497c0d0(v2, (uint32_t)((v10 >> 31) + v10), v17);
            } else {
                sub_14497c090(v2, v8->f0x14_32, 0);
            }
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0x160_32);
    }
    v18 = (struct s_14497b7f0_32 *)a1->f0x28_64;
    v18->f0x0_64 = v2->f0x20_64;
    v18->f0x8_64 = v2->f0x28_64;
    v19 = a1->f0x10c_32;
    if (v19 != 0) {
        v20 = v2->f0x68_32;
        if (v20 != 0) {
            v21 = v20;
        } else {
            v2->f0x6c_32 = (v2->f0x6c_32 + 1) & 7;
            v21 = v19;
        }
        v2->f0x68_32 = v21 - 1;
    }
    return 1;
}
