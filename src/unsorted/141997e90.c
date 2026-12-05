#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141997e90.h"
#include "unsorted/140007b80.h"
#include "unsorted/142f6da90.h"

uint64_t sub_141997e90(struct s_141997e90_0 *a1, struct s_141997e90_1 *a2, struct s_141997e90_2 *a3)
{
    uint64_t v1, v4, v9, v10, v11, v12, v15, v17, v21, v22, v23;
    uint32_t v2, v5, v7, v13, v16, v19, v24;
    void *v3, *v6, *v8, *v14, *v18, *v20;
    uint64_t local_48;

    v1 = sub_142f6df40(a1->f0x0_32);
    a1->f0xa8_64 = v1;
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v1 = (uint64_t)v3;
        v4 = 0;
        while (*(uint32_u *)v1 == 0) {
            v4 = v4 + 1;
            v1 = v1 + 24;
            if (v2 == v4) goto L_b6;
        }
    }
    if ((uint32_t)v4 != v2) {
        local_48 = (uint64_t)a1;
        v5 = 0;
        for (;;) {
            v6 = v3 + (uint64_t)(uint32_t)v4 * 24;
            v7 = *(uint32_u *)(v6 + 12);
            if (v7 == 0) {
                v1 = v7;
            } else {
                v8 = *(ptr_u *)(v6 + 16);
                v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
                do {
                    *(uint32_u *)(v8 + 32) = v5;
                    v10 = a2->f0x0_64;
                    v11 = a2->f0x8_64;
                    if (v10 == 0) {
                        v1 = ((fn_t)v11)(v8);
                    } else {
                        v1 = ((fn_t)v11)(v10, v8);
                    }
                    v5 = v5 + 1;
                    v8 = v8 + 48;
                    v9 = v9 - 48;
                } while (v9 != 0);
            }
            v4 = (uint32_t)v4 + 1;
            for (;;) {
                if ((uint32_t)v4 >= v2) {
                    if ((uint32_t)v4 == v2) goto L_b6;
                } else {
                    v12 = (uint32_t)v4;
                    if (*(uint32_u *)(v3 + v12 * 24) != 0) break;
                    v1 = v12 * 3;
                }
                v4 = (uint32_t)v4 + 1;
            }
        }
    }
L_b6:
    v13 = a1->f0x18_32;
    v14 = (void *)a1->f0x20_64;
    if (v13 == 0) {
        v15 = 0;
    } else {
        v1 = (uint64_t)v14;
        v15 = 0;
        while (*(uint32_u *)v1 == 0) {
            v15 = v15 + 1;
            v1 = v1 + 24;
            if (v13 == v15) {
                return v1;
            }
        }
    }
    if ((uint32_t)v15 == v13) {
        return v1;
    }
    v16 = 0;
    for (;;) {
        v17 = (uint32_t)v15;
        v18 = v14 + v17 * 24;
        v19 = *(uint32_u *)(v18 + 12);
        if (v19 == 0) {
            v1 = v17 * 3;
        } else {
            v20 = *(ptr_u *)(v18 + 16);
            v21 = (uint64_t)v19 << 3;
            do {
                *(uint32_u *)(v20 + 4) = v16;
                v22 = a3->f0x0_64;
                v23 = a3->f0x8_64;
                if (v22 == 0) {
                    v1 = ((fn_t)v23)(v20);
                } else {
                    v1 = ((fn_t)v23)(v22, v20);
                }
                v16 = v16 + 1;
                v20 = v20 + 8;
                v21 = v21 - 8;
            } while (v21 != 0);
        }
        for (;;) {
            v24 = (uint32_t)v15 + 1;
            if (v24 >= v13) {
                if (v24 == v13) {
                    return v1;
                }
                v15 = v24;
            } else {
                if (*(uint32_u *)(v14 + (uint64_t)v24 * 24) != 0) break;
                v15 = v24;
                v1 = (uint64_t)v24 * 3;
            }
        }
        v15 = v24;
    }
}
