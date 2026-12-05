#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145769070.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140555680.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141529660.h"
#include "unsorted/141529680.h"
#include "unsorted/1417b3de0.h"
#include "unsorted/141bd51b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145767dc0.h"
#include "unsorted/145769450.h"
#include "unsorted/145953540.h"

int32_t sub_145769070(void *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    struct s_140c275f0_0 *v1;
    struct s_145769070_32 *v2;
    uint32_t v3, v5, v7, v11, v13, v21, v29;
    uint64_t v4, v6, v9, v10, v14, v18, v19, v23, v27, v30;
    void *v8, *v12, *v22, *v24, *v26, *v28, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v45, *v46;
    struct s_145769070_33 *v15;
    uint16_t v16;
    struct s_145769070_34 *v17;
    struct s_145769070_36 *v20;
    uint8_t v25;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[104];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145769070_32 *)sub_140c275f0(v1, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a5;
    *(uint32_u *)&local_c8[12] = a2;
    *(uint128_t *)local_b8 = 0;
    if (v3 != 0) {
        v4 = v3;
        do {
            *(ptr_u *)local_c8 = a4;
            sub_141529680(local_b8, local_a8, a4 + 8, local_c8);
            a4 = a4 + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = v2->f0x78_16 + (uint32_t)v2->f0x76_16;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(uint32_u *)local_b8;
            v8 = *(ptr_u *)&local_b8[8];
            v9 = v2->f0x38_64 + v6;
            v10 = *(uint64_u *)v9;
            *(uint64_u *)local_c8 = v10;
            if ((uint32_t)sub_145769450(v7, v8, v10) == -1) goto continue_14576918e;
            sub_1415296e0(local_b8, local_a8, local_c8);
            v11 = *(uint32_u *)&local_a8[12];
            v12 = *(ptr_u *)local_a8;
            v13 = v11 & 0xf;
            v14 = v11 >> 4;
            if (*(uint8_t *)&local_a8[16] == 1) {
                *(uint64_u *)(v12 + v14 * 272 + (v13 << 4) + 16) = v10;
            }
            v15 = *(ptr_u *)(v12 + v14 * 272 + (v13 << 4) + 24);
            v15->f0x12_16 = *(uint16_u *)(v9 + 12);
            v15->f0x10_16 = *(uint16_u *)(v9 + 20);
        continue_14576918e:
            v6 = v6 + 24;
        } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
    }
    v16 = v2->f0x70_16;
    v17 = (struct s_145769070_34 *)sub_141529660();
    v18 = (uint64_t)&local_a8[15] & 0xfffffffffffffff0;
    if (v18 != 0) {
        *(ptr_u *)v18 = v2;
    }
    *(ptr_u *)&local_a8[80] = (void *)sub_145767dc0;
    *(ptr_u *)&local_a8[88] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a8[96] = (void *)sub_145955790;
    v19 = sub_141bd51b0(v17, *(uint32_u *)&local_c8[12], v16, sub_140c271f0, v2, local_a8) + 8;
    v20 = *(ptr_u *)((void *)v17 + ((uint64_t)*(uint16_u *)v19 << 3) + 0xa828);
    if (v20 != NULL) {
        v21 = v20->f0x4_32;
        if (v21 != 0) {
            v22 = (void *)v20->f0x8_64;
            v23 = 0;
            do {
                v24 = v22 + v23;
                v25 = *(uint8_t *)(v24 + 4);
                v2 = (struct s_145769070_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v25);
                if ((uint8_t)sub_1417b3e80((uint32_t)(uint64_t)v2, 4) == 4) {
                    v26 = *(ptr_u *)(v17->f0xb030_64 + 0x8878);
                    VCALL(v26, 0)(v26, *(uint16_u *)v19, *(uint16_u *)v24, *(uint16_u *)(v24 + 2), v25);
                }
                v23 = v23 + 6;
            } while (((uint64_t)v21 << 1) + ((uint64_t)v21 << 2) != v23);
        }
    }
    v27 = *(uint64_u *)&local_a8[96];
    if (v27 != 0) {
        ((fn_t)v27)(v18);
    }
    v28 = *(ptr_u *)&local_b8[8];
    v29 = *(uint32_u *)local_b8;
    if (v29 != 0) {
        v30 = 0;
        do {
            v31 = v28 + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v31 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v31 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v31 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v31 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v31 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v31 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v31 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v31 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v31 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v31 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v31 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v31 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v31 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v31 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v31 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v30 = v30 + 272;
        } while ((uint64_t)v29 * 272 != v30);
    }
    if (v28 == NULL) {
        return (uint32_t)v16;
    }
    sub_144d9c130(v28);
    return (uint32_t)v16;
}
