#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14321be40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/143211990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450caf90.h"

uint64_t sub_14321be40(struct s_14321be40_0 *a1, void *a2, struct s_14321be40_2 *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16, v21, v26;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v18, v20, v24, v28;
    uint8_t v5, v31;
    void *v7, *v10, *v14, *v23, *v25, *v27, *v29;
    struct s_14321be40_32 *v12, *v13;
    struct s_14321be40_33 *v19, *v22;
    struct s_1450caf90_0 *v30;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_14321be40_32 *)v12->f0x40_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x40_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = *(uint64_u *)(v7 + v17);
    v19 = (struct s_14321be40_33 *)sub_144f97130(72);
    if (v19 == NULL) {
        v20 = (uint64_t)v19;
        *(ptr_u *)(v7 + v17) = v19;
        return v20;
    }
    v19->f0x0_32 = v16;
    *(uint128_u *)&v19->f0x8_32 = 0;
    v21 = a3->f0x4_32;
    if (v21 == 0) {
        v22 = v19;
    } else {
        v23 = (void *)a3->f0x8_64;
        v24 = (uint64_t)v21 << 3;
        v25 = (void *)sub_144d9c140(4, v24);
        v19->f0x10_64 = (uint64_t)v25;
        if (v25 == NULL) {
            __trap("bp");
        }
        v19->f0x8_32 = v21;
        v22 = (struct s_14321be40_33 *)memcpy(v25, v23, v24);
        v19->f0xc_32 = v21;
    }
    *(uint128_u *)&v19->f0x18_32 = 0;
    v26 = a3->f0x14_32;
    if (v26 != 0) {
        v27 = (void *)a3->f0x18_64;
        v28 = (uint64_t)v26 << 3;
        v29 = (void *)sub_144d9c140(4, v28);
        v19->f0x20_64 = (uint64_t)v29;
        if (v29 == NULL) {
            __trap("bp");
        }
        v19->f0x18_32 = v26;
        v22 = (struct s_14321be40_33 *)memcpy(v29, v27, v28);
        v19->f0x1c_32 = v26;
    }
    v30 = (struct s_1450caf90_0 *)a3->f0x28_64;
    v19->f0x30_64 = (uint64_t)v30;
    if (v30 != NULL) {
        v22 = (struct s_14321be40_33 *)sub_1450caf90(v30, (void *)v19 + 48);
        v19->f0x28_16 = (uint16_t)(uint64_t)v22;
    }
    v31 = a3->f0x30_8;
    v19->f0x38_8 = v31;
    v19->f0x40_64 = v18;
    v7 = (void *)a1->f0x0_64;
    v20 = ((uint64_t)v22 & 0xffffffffffffff00) | v31;
    *(ptr_u *)(v7 + v17) = v19;
    return v20;
}
