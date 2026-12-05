#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e71570.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140513990.h"
#include "unsorted/140a2c340.h"
#include "unsorted/140d5ce30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457edea0.h"

void sub_141e71570(struct s_141e71570_0 *a1)
{
    uint64_t v1, v2, v12, v31;
    struct class_1465eaa20 *v3;
    struct s_141e71570_32 *v4;
    uint32_t v5, v8, v9, v11, v30, v49;
    struct s_141e71570_33 *v6;
    struct s_141e71570_34 *v7;
    void *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v51, *v52;
    struct s_141e71570_35 *v48;
    struct class_1465e7ee8 *v50;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[40];
    uint8_t local_b0[88];
    uint128_t local_58;
    uint128_t local_48;

    local_48 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(&local_f0, 0xa78f21ea, &local_48);
    local_58 = u128(0x3f80000000000000, 0x0);
    sub_140173710(&local_f8, 0x275822c4, &local_58, 0);
    sub_1457edea0(&local_100);
    sub_140173450(local_b0, 0x13187d06);
    sub_140173500(local_b0, 0.0f);
    sub_140173510(local_b0, 0.0f);
    sub_140d5ce30(local_b0, 0x19e5632);
    sub_140a2c340(local_b0, 0xbf57b8e6);
    sub_140173520(local_b0, 2);
    sub_140173570(local_b0, 0);
    sub_140513990(local_b0, 1.0f);
    sub_1401737a0(local_e8, local_b0, &local_f0, 0x9e0fb7af, &local_f8, 0);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_e8);
    } else {
        ((fn_t)v2)(v1, local_e8);
    }
    v3 = *(ptr_u *)&local_e8[32];
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = *(ptr_u *)&local_e8[24];
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        v4->f0x10_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v6 = *(ptr_u *)&local_e8[16];
    if (v6 != NULL) {
        v7 = (struct s_141e71570_34 *)v6->f0x18_64;
        v8 = v6->f0x10_32;
        v6->f0x10_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
        if (v7 != NULL) {
            v9 = v7->f0x10_32;
            v7->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
    }
    v10 = *(ptr_u *)&local_e8[8];
    v11 = *(uint32_u *)local_e8;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = v10 + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v13 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v13 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v13 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v13 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v13 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v13 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v13 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v13 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v13 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v13 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v13 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v13 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v13 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v13 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v13 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 80;
        } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 6) != v12);
        v10 = *(ptr_u *)&local_e8[8];
    }
    *(uint32_u *)&local_e8[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    v29 = *(ptr_u *)&local_b0[80];
    v30 = *(uint32_u *)&local_b0[72];
    if (v30 != 0) {
        v31 = 0;
        do {
            v32 = v29 + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v32 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v32 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v32 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v32 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v32 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v32 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v32 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v32 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v32 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v32 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v32 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v32 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v32 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v32 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v32 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v31 = v31 + 80;
        } while (((uint64_t)v30 << 4) + ((uint64_t)v30 << 6) != v31);
        v29 = *(ptr_u *)&local_b0[80];
    }
    *(uint32_u *)&local_b0[76] = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_b0[72] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    v48 = *(ptr_u *)local_b0;
    if (v48 != NULL) {
        v49 = v48->f0x10_32;
        v48->f0x10_32 = v49 - 1;
        if (v49 == 1) {
            VCALL(v48, 0)(v48, 1);
        }
    }
    v50 = (struct class_1465e7ee8 *)local_100;
    if (v50 != NULL) {
        v50->vt->vf0(v50, 1);
    }
    v51 = (void *)local_f8;
    if (v51 != NULL) {
        VCALL(v51, 0)(v51, 1);
    }
    v52 = (void *)local_f0;
    if (v52 != NULL) {
        VCALL(v52, 0)(v52, 1);
    }
    return;
}
