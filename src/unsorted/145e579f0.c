#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e579f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140341270.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141906550.h"
#include "unsorted/141b934d0.h"
#include "unsorted/141b93580.h"

void sub_145e579f0(struct s_141b934d0_0 *a1, struct s_145e579f0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v17, v19, v22, v24, v27, v30, v31, v36,
        v40;
    uint64_t v3, v10, v12, v20, v28, v32;
    void *v5, *v18, *v21, *v29, *v33, *v34, *v35, *v37, *v38, *v39, *v41;
    uint16_t v9, v25, v26;
    uint8_t v23;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    a2->f0x29_8 = 0;
    v1 = a2->f0x4c_32;
    v2 = a2->f0x50_32;
    if ((int32_t)(v2 - v1) < 2) {
        sub_1407d6ce0(a2, 2);
        v3 = a2->f0x4c_32;
        v4 = a2->f0x50_32;
    } else {
        v3 = v1;
        v4 = v2;
    }
    v5 = (void *)a2->f0x60_64;
    v6 = (uint32_t)v3 + 2;
    v7 = *(uint8_t *)(v5 + (uint32_t)(v3 + 1));
    v8 = *(uint8_t *)(v5 + (uint32_t)v3);
    a2->f0x4c_32 = v6;
    v9 = (v7 << 8) | v8;
    if (v9 < 266) {
        v10 = v6;
        v11 = 0;
    } else {
        a2->f0x29_8 = 0;
        if ((int32_t)(v4 - v6) < 4) {
            sub_1407d6ce0(a2, 4);
            v12 = a2->f0x4c_32;
            v5 = (void *)a2->f0x60_64;
            v4 = a2->f0x50_32;
        } else {
            v12 = v6;
        }
        v13 = ((uint32_t)*(uint8_t *)(v5 + (uint32_t)(v12 + 2)) << 16) | (((uint32_t)*(uint8_t *)(v5 + (uint32_t)(v12 + 1)) << 8) | *(uint8_t *)(v5 + (uint32_t)v12));
        v14 = (uint32_t)v12 + 4;
        v15 = *(uint8_t *)(v5 + (uint32_t)(v12 + 3));
        a2->f0x4c_32 = v14;
        v10 = v14;
        v11 = (v15 << 24) | v13;
    }
    a2->f0x29_8 = 0;
    if ((int32_t)(v4 - (uint32_t)v10) < 2) {
        sub_1407d6ce0(a2, 2);
        v10 = a2->f0x4c_32;
        v5 = (void *)a2->f0x60_64;
    }
    v16 = *(uint8_t *)(v5 + (uint32_t)(v10 + 1));
    v17 = *(uint8_t *)(v5 + (uint32_t)v10);
    a2->f0x4c_32 = (uint32_t)v10 + 2;
    sub_140ebb920(&local_60);
    sub_140ebb920(&local_68);
    sub_141906550(a2, &local_60);
    sub_141906550(a2, &local_68);
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    if (v9 < 1025) {
        v18 = NULL;
    } else {
        a2->f0x29_8 = 0;
        v19 = a2->f0x4c_32;
        if ((int32_t)(a2->f0x50_32 - v19) < 2) {
            sub_1407d6ce0(a2, 2);
            v20 = a2->f0x4c_32;
        } else {
            v20 = v19;
        }
        v21 = (void *)a2->f0x60_64;
        v22 = *(uint8_t *)(v21 + (uint32_t)(v20 + 1));
        v23 = *(uint8_t *)(v21 + (uint32_t)v20);
        a2->f0x4c_32 = (uint32_t)v20 + 2;
        v24 = v22 << 8;
        v25 = (uint16_t)v24 | v23;
        if (v25 != 0) {
            local_70 = 0;
            v26 = v25;
            for (;;) {
                a2->f0x29_8 = 0;
                v27 = a2->f0x4c_32;
                if ((int32_t)(a2->f0x50_32 - v27) > 3) {
                    v28 = v27;
                } else {
                    sub_1407d6ce0(a2, 4);
                    v28 = a2->f0x4c_32;
                }
                v29 = (void *)a2->f0x60_64;
                v30 = ((uint32_t)*(uint8_t *)(v29 + (uint32_t)(v28 + 2)) << 16) | (((uint32_t)*(uint8_t *)(v29 + (uint32_t)(v28 + 1)) << 8) | *(uint8_t *)(v29 + (uint32_t)v28));
                v31 = *(uint8_t *)(v29 + (uint32_t)(v28 + 3));
                a2->f0x4c_32 = (uint32_t)v28 + 4;
                sub_141b93580(local_58, local_70 + 1);
                v32 = *(uint64_u *)&local_58[8];
                v18 = *(ptr_u *)local_58;
                local_70 = v32;
                *(uint32_u *)(v18 + (v32 << 2) - 4) = (v31 << 24) | v30;
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        } else {
            v18 = NULL;
        }
    }
    sub_141b934d0(a1, v9, (v16 << 8) | v17, (local_68 & 0xfffffffffffffffc) + 12, (local_60 & 0xfffffffffffffffc) + 12, v11, local_58);
    if (v18 != NULL) {
        v33 = *(ptr_u *)&g_14abcc310;
        VCALL(v33, 12)(v33, v18);
    }
    v34 = (void *)(local_68 & 0xfffffffffffffffc);
    v35 = v34 + 8;
    v36 = *(uint32_u *)v35;
    *(uint32_u *)v35 = v36 - 1;
    if (v36 == 1) {
        v37 = *(ptr_u *)&g_14abcc310;
        VCALL(v37, 12)(v37, v34);
    }
    v38 = (void *)(local_60 & 0xfffffffffffffffc);
    v39 = v38 + 8;
    v40 = *(uint32_u *)v39;
    *(uint32_u *)v39 = v40 - 1;
    if (v40 == 1) {
        v41 = *(ptr_u *)&g_14abcc310;
        VCALL(v41, 12)(v41, v38);
    }
    return;
}
