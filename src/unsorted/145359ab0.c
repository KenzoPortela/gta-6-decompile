#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145359ab0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1406698e0.h"

void sub_145359ab0(struct s_145359ab0_0 *a1, uint64_t a2, uint64_t a3, struct s_145359ab0_3 *a4)
{
    int32_t v1, v6, v11, v17, v20;
    void *v2, *v5, *v8, *v9, *v19;
    uint32_t v3, v10, v12;
    int64_t v4, v7, v18;
    uint8_t v13, v15;
    uint16_t v14;
    uint64_t v16;

    v1 = a1->f0x280_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)a1 + 28;
    v3 = 0;
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = (void *)a1 + (uint64_t)v3 * 20;
        if (*(uint32_u *)(v5 + 4) == 0) {
            if ((uint32_t)a2 - *(uint32_u *)(v5 + 12) >= 2001) {
                v6 = (uint32_t)v4 - 1;
                if ((int32_t)v3 >= v6) {
                    v4 = (uint32_t)v6;
                    a1->f0x280_32 = v4;
                    v3 = v3 - 1;
                } else {
                    v7 = (int32_t)v3;
                    v8 = v2 + v7 * 20;
                    for (;;) {
                        v7 = v7 + 1;
                        *(uint128_u *)(v8 - 28) = *(uint128_u *)(v8 - 8);
                        *(uint32_u *)(v8 - 12) = *(uint32_u *)(v8 + 8);
                        v4 = (int64_t)(int32_t)a1->f0x280_32 - 1;
                        if (v7 >= v4) break;
                        v8 = v8 + 20;
                    }
                    a1->f0x280_32 = v4;
                    v3 = v3 - 1;
                }
            }
        } else {
            v9 = v5 + 8;
            v10 = *(uint32_u *)v9;
            if ((uint8_t)a3 == 0) {
                v11 = v10;
            } else {
                v12 = v10 + 1;
                *(uint32_u *)v9 = v12;
                v11 = v12;
            }
            v13 = *(uint8_t *)(v5 + 18);
            v14 = *(uint16_u *)(v5 + 16);
            v15 = (uint32_t)a2 - *(uint32_u *)(v5 + 12) > v14;
            if (((v13 != 0) & (v11 >= v13)) != 0 || ((v14 != 0) & v15) != 0) {
                a2 = (uint32_t)a2;
                if (a1->f0x284_8 != 1) {
                    v16 = sub_14046df20(a4->f0x800_64, a4->f0x2458_64, v5, 0);
                } else {
                    v16 = sub_1406698e0(a4, v5, 0);
                }
                if ((uint8_t)v16 == 0) {
                    a3 = (uint32_t)a3;
                } else {
                    v17 = (uint32_t)v4 - 1;
                    a3 = (uint32_t)a3;
                    if ((int32_t)v3 < v17) {
                        v18 = (int32_t)v3;
                        v19 = v2 + v18 * 20;
                        for (;;) {
                            v18 = v18 + 1;
                            *(uint128_u *)(v19 - 28) = *(uint128_u *)(v19 - 8);
                            *(uint32_u *)(v19 - 12) = *(uint32_u *)(v19 + 8);
                            v4 = (int64_t)(int32_t)a1->f0x280_32 - 1;
                            if (v18 >= v4) break;
                            v19 = v19 + 20;
                        }
                        a1->f0x280_32 = v4;
                        v3 = v3 - 1;
                    } else {
                        v4 = (uint32_t)v17;
                        a1->f0x280_32 = v4;
                        v3 = v3 - 1;
                    }
                }
            }
        }
        v20 = v3 + 1;
        if (v20 >= (int32_t)v4) break;
        v3 = v20;
    }
    return;
}
