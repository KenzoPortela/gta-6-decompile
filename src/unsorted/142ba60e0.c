#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba60e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142ba60e0(struct s_142ba60e0_0 *a1, struct s_142ba60e0_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v17, *v18;
    uint32_t v2, v5, v10, v12, v13, v14, v15, v21;
    uint64_t v3, v6, v8, v11, v16, v19, v20, v22;
    uint8_t v9;

    v1 = (void *)a1 + 16;
    for (;;) {
        v2 = a1->f0x0_32;
        if (v2 != 0) {
            v3 = *(uint64_u *)a3;
            v4 = (void *)a1->f0x8_64;
            v5 = v2 - 1;
            v6 = v5 & (uint32_t)v3;
            v7 = v4 + (v6 << 3);
            v8 = *(uint64_u *)v7;
            if (v8 != v3) {
                for (;;) {
                    if (v8 == 0) break;
                    v6 = (uint32_t)(((uint64_t)v7 - (uint64_t)v4 + 8) >> 3) & v5;
                    v7 = v4 + (v6 << 3);
                    v8 = *(uint64_u *)v7;
                    if (v8 == v3) goto L_b21;
                }
                if (a1->f0x4_32 != v2 * 75 / 100) {
                    *(uint64_u *)v7 = v3;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v9 = 1;
                    v4 = (void *)a1->f0x8_64;
                    v10 = a1->f0x0_32;
                    v11 = (uint64_t)v7 - (uint64_t)v4;
                    v6 = v11 >> 3;
                    if (v10 == (uint32_t)(v11 >> 3)) {
                        v12 = (uint32_t)(v11 >> 3);
                        break;
                    }
                    for (;;) {
                        if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) != 0) {
                            v12 = v10;
                            goto break_b27;
                        }
                        v13 = (uint32_t)v6 + 1;
                        if (v10 == v13) {
                            v12 = v10;
                            v6 = v12;
                            goto break_b27;
                        }
                        v6 = v13;
                    }
                }
                v14 = v2 << 1;
                v15 = v14 > 32 ? v14 : 32;
                if (v14 < 257) {
                    v16 = v15 << 3;
                    v17 = v1;
                } else {
                    v16 = (uint64_t)v15 << 3;
                    v17 = (void *)sub_144d9c140(8, v16);
                }
                a1->f0x8_64 = (uint64_t)v17;
                a1->f0x0_32 = v15;
                memset(v17, 0, v16);
                v18 = v4;
                for (;;) {
                    v19 = *(uint64_u *)v18;
                    if (v19 == 0) goto continue_b18;
                    v20 = a1->f0x8_64;
                    v21 = a1->f0x0_32 - 1;
                    v22 = (uint32_t)v19 & v21;
                    while (*(uint64_u *)(v20 + (v22 << 3)) != 0) {
                        v22 = (uint32_t)((v20 + 8 + (v22 << 3) - v20) >> 3) & v21;
                    }
                    *(uint64_u *)(v20 + (v22 << 3)) = v19;
                    *(uint64_u *)v18 = 0;
                continue_b18:
                    v18 = v18 + 8;
                    if ((uint64_t)v18 == (uint64_t)v4 + ((uint64_t)v2 << 3)) goto L_b19;
                }
            }
            for (;;) {
            L_b21:
                if (v2 == (uint32_t)v6) break;
                if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) != 0) {
                    v12 = v2;
                    v9 = 0;
                    goto break_b27;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v12 = v2;
            v9 = 0;
            v6 = v12;
            break;
        }
        v4 = (void *)a1->f0x8_64;
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = 32;
        *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    L_b19:
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(v4);
        }
    }
break_b27:
    a2->f0x0_64 = (uint64_t)v4;
    a2->f0x8_32 = v12;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v9;
    return v6;
}
