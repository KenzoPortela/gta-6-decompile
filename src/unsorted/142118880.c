#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142118880.h"
#include "unsorted/140238170.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/1447dfcb0.h"
#include "unsorted/144d9a260.h"

void sub_142118880(struct s_142118880_0 *a1, void *a2, struct s_142118880_2 *a3, uint64_t a4)
{
    uint64_t v1, v4, v7, v13, v16, v19, v21, v23, v25;
    uint32_t v2, v6, v8, v10, v12, v15, v17, v18, v22, v28;
    void *v3, *v5, *v9, *v14, *v20, *v24, *v26;
    uint16_t v11, v27;

    if ((uint8_t)a4 != 0) {
        v1 = a1->f0x78_64 + 4;
        v2 = *(uint32_u *)v1;
        if (v2 == 0) {
            return;
        }
        v3 = *(ptr_u *)a2;
        v4 = 0;
        v5 = (void *)(a1->f0x110_64 + 12);
        v6 = v2;
        do {
            if (*(uint32_u *)(v3 + (v4 << 2)) == 1) {
                *(uint32_u *)v5 = 1;
                v6 = *(uint32_u *)v1;
            }
            v4 = v4 + 1;
            v5 = v5 + 128;
        } while (v4 < v6);
    } else {
        a1->f0x10c_32 = 0;
        v7 = a1->f0x110_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
            a4 = __clobbered_r9;
        }
        a1->f0x110_64 = 0;
        a1->f0x108_32 = 0;
        if (a3 != NULL) {
            if ((void *)a3 != a1) {
                a1->f0x10c_32 = 0;
                v8 = a3->f0x10c_32;
                if (v8 != 0) {
                    v9 = (void *)a3->f0x110_64;
                    sub_1447e5ad0((void *)a1 + 264, v8);
                    memcpy(a1->f0x110_64, v9, (uint64_t)v8 << 7);
                    v10 = v8;
                    a4 = __clobbered_r9;
                    a1->f0x10c_32 = v10;
                }
            }
        } else {
            v11 = *(uint16_u *)(a1->f0x78_64 + 40);
            if (a1->f0x10c_32 >= v11) {
                v12 = v11;
                a1->f0x10c_32 = v12;
            } else {
                v13 = (uint32_t)v11 << 7;
                v14 = (void *)sub_144d9c140(16, v13);
                v15 = a1->f0x10c_32;
                if (v15 != 0) {
                    memcpy(v14, a1->f0x110_64, (uint64_t)v15 << 7);
                }
                v16 = a1->f0x110_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                a1->f0x110_64 = (uint64_t)v14;
                a1->f0x108_32 = v11;
                v17 = a1->f0x10c_32;
                if (v17 == v11) {
                    v18 = v11;
                    a4 = __clobbered_r9;
                    a1->f0x10c_32 = v18;
                } else {
                    v19 = (uint64_t)v17 << 7;
                    v20 = v14 + v19;
                    v21 = v13 - v19;
                    do {
                        if (v20 != NULL) {
                            *(uint128_t *)v20 = 0;
                            *(uint64_u *)(v20 + 16) = 0;
                            *(uint64_u *)(v20 + 24) = 0x3f80000000000000;
                            *(uint128_t *)(v20 + 32) = 0;
                            *(uint64_u *)(v20 + 48) = 0;
                            *(uint64_u *)(v20 + 56) = 0x3f80000000000000;
                            *(uint128_t *)(v20 + 64) = 0;
                            *(uint64_u *)(v20 + 80) = 0;
                            *(uint64_u *)(v20 + 88) = 0x3f80000000000000;
                            *(uint128_t *)(v20 + 96) = 0;
                            *(uint64_u *)(v20 + 112) = 0;
                            *(uint64_u *)(v20 + 120) = 0x3f80000000000000;
                        }
                        v20 = v20 + 128;
                        v21 = v21 - 128;
                    } while (v21 != 0);
                    v22 = v11;
                    a4 = __clobbered_r9;
                    a1->f0x10c_32 = v22;
                }
            }
        }
        a1->f0x96_16 = 0xffff;
        v23 = a1->f0x78_64 + 4;
        if (*(uint32_u *)v23 == 0) {
            return;
        }
        v24 = *(ptr_u *)a2;
        v25 = 0;
        v26 = (void *)(a1->f0x110_64 + 12);
        v27 = 0xffff;
        do {
            v28 = *(uint32_u *)(v24 + (v25 << 2));
            if (v28 == 1) {
                *(uint32_u *)v26 = 1;
            } else {
                *(uint32_u *)v26 = v28;
                if (v27 == 0xffff) {
                    a1->f0x96_16 = v25;
                    v27 = v25;
                }
            }
            v25 = v25 + 1;
            v26 = v26 + 128;
        } while (v25 < *(uint32_u *)v23);
    }
    return;
}
