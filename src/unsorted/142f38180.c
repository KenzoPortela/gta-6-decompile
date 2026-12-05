#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f38180.h"
#include "unsorted/140058f30.h"
#include "unsorted/141706660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584a020.h"
#include "unsorted/145ed0440.h"

struct s_142f38180_0 *sub_142f38180(struct s_142f38180_0 *a1, struct s_142f38180_1 *a2)
{
    void *v1, *v4, *v5, *v9, *v10, *v14, *v15, *v20, *v22, *v23;
    uint32_t v2, v7, v8, v16, v17;
    uint64_t v3, v6, v11, v13, v18, v19, v21, v24;
    struct s_142f38180_32 *v12;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0 || a2->f0x0_32 != 0) {
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
    } else {
        sub_145ed0440(a1, v7);
        v8 = a2->f0x4_32;
        v9 = (void *)a1->f0x8_64;
        if (v8 != 0) {
            v10 = (void *)a2->f0x8_64;
            v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            v12 = v9 + 8;
            v13 = 8;
            for (;;) {
                if ((uint64_t)v12 == 8) goto continue_b19;
                v14 = v10 + v13;
                *(uint32_u *)((void *)v12 - 8) = *(uint32_u *)(v14 - 8);
                *(uint128_u *)v12 = 0;
                v15 = v14 + 4;
                v16 = *(uint32_u *)v15;
                v17 = *(uint32_u *)v14;
                if (((v17 != 0) | (v16 == 0)) != 1) {
                    sub_14584a020(v12, v16);
                    v18 = *(uint32_u *)v15;
                    memcpy(v12->f0x8_64, *(uint64_u *)(v14 + 8), (v18 << 4) + (v18 << 5));
                    v19 = v12->f0x8_64;
                    v12->f0x0_64 = *(uint64_u *)v14;
                    *(uint64_u *)v14 = 0;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                } else {
                    v12->f0x0_32 = v17;
                    v12->f0x4_32 = v16;
                    *(uint32_u *)v15 = 0;
                }
                v12->f0x8_64 = 0;
                v20 = v14 + 8;
                v12->f0x8_64 = *(uint64_u *)v20;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)v14 = 0;
            continue_b19:
                if (v13 - v11 != -16) {
                    v12 = (void *)v12 + 24;
                    v13 = v13 + 24;
                } else {
                    break;
                }
            }
            v21 = 0;
            do {
                v22 = v10 + v21;
                *(uint32_u *)(v22 + 12) = 0;
                v23 = v22 + 16;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(v22 + 8) = 0;
                *(uint64_u *)v23 = 0;
                v21 = v21 + 24;
            } while (v11 != v21);
            v9 = (void *)a1->f0x8_64;
        }
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
