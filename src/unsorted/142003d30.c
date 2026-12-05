#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142003d30.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051030.h"
#include "unsorted/140787e30.h"
#include "unsorted/144e6d7e0.h"

int32_t sub_142003d30(struct s_142003d30_0 *a1, struct s_142003d30_1 *a2, struct s_142003d30_2 *a3)
{
    uint16_t v1, v8, v9, v10, v11, v13;
    uint32_t v2, v4, v14, v15, v17, v20;
    uint64_t v3, v7, v19;
    struct s_142003d30_32 *v5, *v6;
    struct s_142003d30_33 *v12;
    void *v16, *v18, *v21;

    v1 = a2->f0x20_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0x10_64;
        v4 = a1->f0x104_32;
        if (v4 != 0) {
            v5 = (void *)a1 + 264;
            v6 = v5;
            v7 = 0;
            do {
                if (v6->f0x0_64 != v3) goto continue_142003de5;
                v8 = a1->f0x3e_16;
                if ((uint32_t)v6->f0xc_16 + 1 == v8) {
                    v9 = v6->f0x8_16;
                    if (v9 != 0xffff) {
                        *(uint16_u *)((void *)v5 + (v7 << 4) + 12) = v8;
                        v10 = v9;
                        goto L_b7;
                    }
                }
                v11 = v6->f0xa_16;
                goto L_b12;
            continue_142003de5:
                v7 = v7 + 1;
                v6 = (void *)v6 + 16;
            } while (v4 != v7);
        }
        v11 = 0xffff;
        v7 = 0xffffffff;
    L_b12:
        v12 = (struct s_142003d30_33 *)sub_144e6ea00(a1->f0x48_64, 0);
        v13 = (v12->f0xf8_16 ^ (uint16_t)v3 ^ *(uint16_u *)&g_14abbef40) % v1;
        if (v11 != 0xffff) {
            v14 = (uint64_t)v13 + 1;
            v15 = v11 != v13 ? (uint32_t)v13 : ((uint16_t)v14 != v1 ? v14 : 0);
            v16 = (void *)a1 + (v7 << 4);
            *(uint16_u *)(v16 + 272) = v15;
            *(uint16_u *)(v16 + 274) = v15;
            *(uint16_u *)(v16 + 276) = a1->f0x3e_16;
            v10 = v15;
        } else {
            v17 = a1->f0x104_32;
            if (v17 == a1->f0x100_32) {
                v10 = v13;
            } else {
                a1->f0x104_32 = v17 + 1;
                v18 = (void *)a1 + ((uint64_t)v17 << 4);
                *(uint64_u *)(v18 + 264) = v3;
                *(uint16_u *)(v18 + 272) = v13;
                *(uint16_u *)(v18 + 274) = v13;
                *(uint16_u *)(v18 + 276) = a1->f0x3e_16;
                v10 = v13;
            }
        }
    L_b7:
        v19 = *(uint64_u *)(a2->f0x18_64 + ((uint64_t)v10 << 3));
        prefetch_t1(v19);
        v20 = a3->f0x4_32;
        a3->f0x4_32 = v20 + 1;
        v21 = (void *)a3 + (uint64_t)v20 * 24;
        *(uint64_u *)(v21 + 8) = v19;
        *(ptr_u *)(v21 + 16) = a2;
        *(uint32_u *)(v21 + 24) = 0;
        *(uint8_t *)(v21 + 28) = 0;
        v2 = 0;
    }
    return v2;
}
