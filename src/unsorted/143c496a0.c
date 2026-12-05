#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c496a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140465670.h"

void sub_143c496a0(struct s_143c496a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v15, v18, v19, v20, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v5, *v12, *v14;
    uint64_t v9, v10, v11, v16, v21;
    struct s_143c496a0_32 *v13;
    struct s_143c496a0_33 *v17;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_48;

    v1 = a1->f0x3210_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x3210_32;
            v3 = v1 == v2;
            a1->f0x3210_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            v5 = (void *)a1 + 16;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 400;
            v10 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v10 == v9) {
                sub_140465670((void *)a1 + 0x3210); return;
            }
            v11 = v10 + 16;
            do {
                v12 = v5 + v11;
                v13 = *(ptr_u *)(v12 + 8);
                if (v13 != NULL) {
                    v14 = v12 + 18;
                    if (*(uint8_t *)v14 == 0) {
                        v15 = v13->f0x4_32;
                        v16 = (uint64_t)v15 & 0x1ffff;
                        if (v16 != 0x1ffff) {
                            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                            if (v17 != NULL) {
                                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                                if (((v18 >> 17) & 0x3ff) == v15 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19) && v17->f0x0_64 != 0) {
                                    *(uint8_t *)(v12 + 17) = 1;
                                    goto L_143c4988f;
                                }
                            }
                        }
                        if (*(uint8_t *)(v12 + 17) == 1) {
                            *(uint8_t *)v14 = 1;
                        }
                    }
                }
            L_143c4988f:
                if (v7 == v6) {
                    v20 = v6;
                    goto continue_b43;
                }
                v20 = v7 + 1;
                for (;;) {
                    if (v20 >= v6) {
                        if (v20 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) goto continue_b43;
                    v20 = v20 + 1;
                }
                v20 = v6;
            continue_b43:
                v11 = (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf) * 24 + 16;
                v7 = v20;
            } while (v11 != v9 + 16);
            sub_140465670((void *)a1 + 0x3210); return;
        }
        v21 = v1;
        v22 = a1->f0x3210_32;
        v23 = v1 == v22;
        a1->f0x3210_32 = v23 ? v1 + 0x10000 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
        v25 = a1->f0x3220_64;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = a1->f0x3220_64;
            } else {
                v27 = a1->f0x3220_64;
                v28 = v25 == v27;
                a1->f0x3220_64 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b17;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = a1->f0x3220_64;
        do {
            local_48 = v30;
            for (; v30 <= 4294967295; v30 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x3220, 1, &local_48) != 0) goto L_b17;
            }
            v31 = a1->f0x3220_64;
            v32 = v30 == v31;
            a1->f0x3220_64 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_48 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}
