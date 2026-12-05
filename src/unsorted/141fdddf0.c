#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdddf0.h"
#include "unsorted/1417297d0.h"
#include "unsorted/142dfc200.h"
#include "unsorted/145744e50.h"

void sub_141fdddf0(struct s_141fdddf0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v8, v13, v14, v26, v28;
    struct s_141fdddf0_0 *v4, *v32, *v33, *v35, *v36;
    int64_t v6, v7, v11, v12, v15, v21, v22, v23, v24, v25, v27, v29;
    void *v9, *v16, *v17, *v18, *v19, *v30, *v31;
    uint32_t v10, v20, v34;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_142e021b0(local_50, a1, local_58);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141fdddf0(v4, local_58, a3);
                    local_58 = v3;
                    v2 = v3;
                } else {
                    sub_141fdddf0(a1, v3, a3);
                    v2 = local_58;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) {
                    a2 = (void *)local_58;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 5;
        for (;;) {
            v8 = v7 - 1;
            v9 = (void *)a1 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(v9 + 12);
            *(uint64_u *)local_50 = *(uint64_u *)(v9 + 4);
            if (v7 > v6) {
                v11 = v8;
            } else {
                v12 = v8;
                do {
                    v13 = v12 << 1;
                    v14 = v13 + 2;
                    v11 = v13 + 1;
                    if (*(uint32_u *)((void *)a1 + (v14 << 4)) >= *(uint32_u *)((void *)a1 + (v11 << 4))) {
                        v11 = v14;
                    }
                    *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                    v12 = v11;
                } while (v12 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v11 == v6) {
                *(uint128_u *)((void *)a1 + (v6 << 4)) = *(uint128_u *)((void *)a1 + (v5 << 4));
                v11 = v5;
            }
            if (v11 >= v7) {
                for (;;) {
                    v15 = (v11 - 1) >> 1;
                    v16 = (void *)a1 + (v15 << 4);
                    if (*(uint32_u *)v16 >= v10) break;
                    *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                    if (v15 < v7) {
                        v11 = v15;
                        goto continue_b30;
                    }
                    v11 = v15;
                }
            }
        continue_b30:
            v17 = (void *)a1 + (v11 << 4);
            *(uint32_u *)v17 = v10;
            *(uint64_u *)(v17 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v17 + 12) = *(uint32_u *)&local_50[8];
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        v18 = (void *)local_58;
        if ((int64_t)((uint64_t)v18 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v19 = v18 - 16;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(v18 - 4);
            *(uint64_u *)local_50 = *(uint64_u *)(v18 - 12);
            *(uint128_u *)v19 = *(uint128_u *)a1;
            v21 = (uint64_t)v19 - (uint64_t)a1;
            v22 = (v21 >> 4) - 1;
            v23 = v22 >> 1;
            if (v23 < 1) {
                v24 = 0;
            } else {
                v25 = 0;
                do {
                    v26 = v25 << 1;
                    v27 = v26 + 2;
                    v24 = v26 + 1;
                    if (*(uint32_u *)((void *)a1 + (v27 << 4)) >= *(uint32_u *)((void *)a1 + (v24 << 4))) {
                        v24 = v27;
                    }
                    *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)((void *)a1 + (v24 << 4));
                    v25 = v24;
                } while (v25 < v23);
            }
            if (((uint8_t)v21 & 0x10) == 0 && v24 == v23) {
                *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)((void *)a1 + (v22 << 4));
                v24 = v22;
            }
            if (v24 < 1) goto continue_b48;
            for (;;) {
                v28 = v24 - 1;
                v29 = v28 >> 1;
                v30 = (void *)a1 + (v29 << 4);
                if (*(uint32_u *)v30 >= v20) break;
                *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)v30;
                if (v28 <= 1) {
                    v24 = 0;
                    break;
                }
                v24 = v29;
            }
        continue_b48:
            v31 = (void *)a1 + (v24 << 4);
            *(uint32_u *)v31 = v20;
            *(uint64_u *)(v31 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v31 + 12) = *(uint32_u *)&local_50[8];
            v18 = v19;
        } while (v21 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v32 = a1;
    v33 = (void *)a1 + 16;
    for (;;) {
        v34 = v32->f0x10_32;
        *(uint32_u *)&local_50[8] = v33->f0xc_32;
        *(uint64_u *)local_50 = v33->f0x4_64;
        if (v34 < a1->f0x0_32) {
            sub_145744e50(a1, v33, (void *)v32 + 32);
            v35 = a1;
        } else {
            if (v34 >= *(uint32_u *)((void *)v33 - 16)) {
                v35 = v33;
                goto continue_b6;
            }
            v36 = v33;
            for (;;) {
                v35 = (void *)v36 - 16;
                *(uint128_u *)v36 = *(uint128_u *)v35;
                if (v34 >= *(uint32_u *)((void *)v36 - 32)) break;
                v36 = v35;
            }
        }
    continue_b6:
        v35->f0x0_32 = v34;
        v35->f0x4_64 = *(uint64_u *)local_50;
        v35->f0xc_32 = *(uint32_u *)&local_50[8];
        if ((void *)&v33->f0x10_32 != a2) {
            v32 = v33;
            v33 = (void *)v33 + 16;
        } else {
            break;
        }
    }
    return;
}
