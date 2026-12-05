#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de3c70.h"
#include "unsorted/143d99050.h"
#include "unsorted/145744e50.h"

void sub_141de3c70(struct s_141de3c70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v8, v13, v14, v18, v27, v29, v33, v36, v40;
    struct s_141de3c70_0 *v4, *v34, *v35, *v38, *v39;
    int64_t v6, v7, v11, v12, v15, v22, v23, v24, v25, v26, v28, v30;
    void *v9, *v16, *v17, *v19, *v20, *v31, *v32;
    int8_t v10, v21, v37;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_143d99050(local_50, a1, local_58);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141de3c70(v4, local_58, a3);
                    local_58 = v3;
                    v2 = v3;
                } else {
                    sub_141de3c70(a1, v3, a3);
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
            v10 = *(uint8_t *)v9;
            *(uint64_u *)&local_50[7] = *(uint64_u *)(v9 + 8);
            *(uint64_u *)local_50 = *(uint64_u *)(v9 + 1);
            if (v7 > v6) {
                v11 = v8;
            } else {
                v12 = v8;
                do {
                    v13 = v12 << 1;
                    v14 = v13 + 2;
                    v11 = v13 + 1;
                    if (*(int8_t *)((void *)a1 + (v14 << 4)) >= *(int8_t *)((void *)a1 + (v11 << 4))) {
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
                    if (*(int8_t *)v16 >= v10) break;
                    *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                    if (v15 < v7) {
                        v11 = v15;
                        goto continue_b29;
                    }
                    v11 = v15;
                }
            }
        continue_b29:
            v17 = (void *)a1 + (v11 << 4);
            *(uint8_t *)v17 = v10;
            v18 = *(uint64_u *)&local_50[7];
            *(uint64_u *)(v17 + 1) = *(uint64_u *)local_50;
            *(uint64_u *)(v17 + 8) = v18;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        v19 = (void *)local_58;
        if ((int64_t)((uint64_t)v19 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v20 = v19 - 16;
            v21 = *(uint8_t *)v20;
            *(uint64_u *)&local_50[7] = *(uint64_u *)(v19 - 8);
            *(uint64_u *)local_50 = *(uint64_u *)(v19 - 15);
            *(uint128_u *)v20 = *(uint128_u *)a1;
            v22 = (uint64_t)v20 - (uint64_t)a1;
            v23 = (v22 >> 4) - 1;
            v24 = v23 >> 1;
            if (v24 < 1) {
                v25 = 0;
            } else {
                v26 = 0;
                do {
                    v27 = v26 << 1;
                    v28 = v27 + 2;
                    v25 = v27 + 1;
                    if (*(int8_t *)((void *)a1 + (v28 << 4)) >= *(int8_t *)((void *)a1 + (v25 << 4))) {
                        v25 = v28;
                    }
                    *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                    v26 = v25;
                } while (v26 < v24);
            }
            if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                v25 = v23;
            }
            if (v25 < 1) goto continue_b47;
            for (;;) {
                v29 = v25 - 1;
                v30 = v29 >> 1;
                v31 = (void *)a1 + (v30 << 4);
                if (*(int8_t *)v31 >= v21) break;
                *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)v31;
                if (v29 <= 1) {
                    v25 = 0;
                    break;
                }
                v25 = v30;
            }
        continue_b47:
            v32 = (void *)a1 + (v25 << 4);
            *(uint8_t *)v32 = v21;
            v33 = *(uint64_u *)&local_50[7];
            *(uint64_u *)(v32 + 1) = *(uint64_u *)local_50;
            *(uint64_u *)(v32 + 8) = v33;
            v19 = v20;
        } while (v22 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_8 == a2) {
        return;
    }
    v34 = a1;
    v35 = (void *)a1 + 16;
    for (;;) {
        v36 = v35->f0x1_64;
        v37 = v34->f0x10_8;
        *(uint64_u *)&local_50[7] = v35->f0x8_64;
        *(uint64_u *)local_50 = v36;
        if (v37 < (int8_t)a1->f0x0_8) {
            sub_145744e50(a1, v35, (void *)v34 + 32);
            v38 = a1;
        } else if (v37 >= *(int8_t *)((void *)v35 - 16)) {
            v38 = v35;
        } else {
            v39 = v35;
            for (;;) {
                v38 = (void *)v39 - 16;
                *(uint128_u *)v39 = *(uint128_u *)v38;
                if (v37 < *(int8_t *)((void *)v39 - 32)) {
                    v39 = v38;
                } else {
                    break;
                }
            }
        }
        v38->f0x0_8 = v37;
        v40 = *(uint64_u *)&local_50[7];
        v38->f0x1_64 = *(uint64_u *)local_50;
        v38->f0x8_64 = v40;
        if ((void *)&v35->f0x10_8 != a2) {
            v34 = v35;
            v35 = (void *)v35 + 16;
        } else {
            break;
        }
    }
    return;
}
