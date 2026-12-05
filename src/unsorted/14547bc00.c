#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547bc00.h"
#include "unsorted/140064f50.h"
#include "unsorted/140607770.h"
#include "unsorted/140b5db40.h"
#include "unsorted/1445d6250.h"

void sub_14547bc00(struct s_14547bc00_0 *a1, void *a2)
{
    uint64_t r12;
    uint8_t v1, v5, v17;
    uint64_t v2, v11, v12, v15, v18;
    void *v3, *v7, *v9, *v16;
    uint32_t v4, v14;
    int8_t v6, v10;
    struct s_1445d8700_0 *v8;
    struct s_14547bc00_32 *v13;
    struct s_14547bc00_33 *v19;
    uint64_t local_48;

    a1->f0xc_16 = 0xffff;
    if (a2 == NULL) {
        return;
    }
    a1->f0xa_16 = 0;
    v1 = *(uint8_t *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)atoi;
    v3 = (void *)a1 + 96;
    local_48 = (uint64_t)&a1->f0x48_64;
    v4 = 0;
    v5 = 0;
    v6 = v1;
    v7 = a2;
    v8 = (void *)a1 + 72;
    do {
        if (v4 != 0) {
            if (v6 == 125) {
                if (v7 != a2) {
                    v9 = v7 - 1;
                    do {
                        v9 = v9 + 1;
                        v10 = *(uint8_t *)v9;
                        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)v10;
                    } while ((uint32_t)isspace((uint32_t)v10) != 0);
                    if ((uint32_t)((int32_t)v10 - 48) > 9) {
                        a1->f0xa_16 = a1->f0xa_16 + 1;
                        v11 = 255;
                    } else {
                        v11 = ((fn_t)v2)(v9);
                        for (;;) {
                            if ((uint8_t)r12 == 125 || (uint8_t)r12 == 58 || (uint8_t)r12 == 0) break;
                            v9 = v9 + 1;
                            r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v9;
                        }
                        v9 = v9 + ((uint8_t)r12 == 58);
                    }
                    v12 = a1->f0x40_64;
                    if (v12 > 15) {
                        sub_1445d8700((void *)a1 + 72, a1->f0x50_64 + 1);
                        v13 = (struct s_14547bc00_32 *)(a1->f0x48_64 + a1->f0x50_64 * 24 - 24);
                        v11 = (uint32_t)v11;
                    } else {
                        v13 = v3 + v12 * 24;
                    }
                    v13->f0x0_32 = 1;
                    v13->f0x8_64 = (uint64_t)v9;
                    v14 = (uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)v9;
                    v13->f0x10_8 = v14;
                    v13->f0x11_8 = v11;
                    v15 = a1->f0x40_64 + 1;
                    a1->f0x40_64 = v15;
                    if (a1->f0xc_16 == 0xffff) {
                        a1->f0xc_16 = (uint32_t)v15 - 1;
                        v6 = v14;
                    } else {
                        v6 = v14;
                    }
                }
                a2 = a2 + 1;
                v4 = 0;
                v8 = NULL;
                v7 = a2;
                v6 = *(uint8_t *)a2;
                continue;
            }
            a2 = a2 + 1;
            v4 = 1;
            v8 = (struct s_1445d8700_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
        } else {
            if ((v5 & 1) == 0) {
                if (v6 == 123) {
                    if (v7 != a2) {
                        ((void (*)(FD_ANYARGS))sub_140b5db40)(a1, v7, a2 - (uint64_t)v7,   &v8);
                        v6 = __clobbered_rdx;
                    }
                    a2 = a2 + 1;
                    v4 = 1;
                    v5 = 0;
                    v8 = (struct s_1445d8700_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                    v7 = a2;
                    v6 = *(uint8_t *)a2;
                    continue;
                }
                if ((uint32_t)v6 == a1->f0x8_8) {
                    v16 = a2 + 1;
                    v17 = *(uint8_t *)v16;
                    v6 = v17;
                    if (v17 != 0) {
                        if (v7 == a2) {
                            v4 = 0;
                            v5 = 1;
                            a2 = v16;
                            v7 = v16;
                            v8 = NULL;
                            continue;
                        }
                        sub_140b5db40(a1, v7, a2 - (uint64_t)v7);
                        v4 = 0;
                        v5 = 1;
                        v7 = v16;
                        v8 = NULL;
                        v6 = *(uint8_t *)v16;
                        a2 = v16;
                        continue;
                    }
                }
            }
            a2 = a2 + 1;
            v4 = 0;
            v5 = 0;
            v8 = NULL;
        }
        v6 = *(uint8_t *)a2;
    } while (v6 != 0);
    if (((uint8_t)(uint64_t)v8 | (v7 == a2)) != 0) {
        return;
    }
    v18 = a1->f0x40_64;
    if (v18 > 15) {
        sub_1445d8700((void *)a1 + 72, a1->f0x50_64 + 1);
        v19 = (struct s_14547bc00_33 *)(a1->f0x48_64 + a1->f0x50_64 * 24 - 24);
    } else {
        v19 = v3 + v18 * 24;
    }
    v19->f0x0_32 = 0;
    v19->f0x8_64 = (uint64_t)v7;
    v19->f0x10_8 = (uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)v7;
    a1->f0x40_64 = a1->f0x40_64 + 1;
    return;
}
