#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f0e30.h"
#include "unsorted/1400fa100.h"
#include "unsorted/1400faaa0.h"
#include "unsorted/140391380.h"
#include "unsorted/1404d36f0.h"
#include "unsorted/1404d39a0.h"
#include "unsorted/145537d70.h"

uint64_t sub_1418f0e30(void *a1, struct s_1418f0e30_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v8, v9, v19, v25, v26;
    uint32_t v5, v6, v7, v12, v13, v14, v21, v23, v27, v28, v29, v30, v32, v34;
    void *v10, *v15;
    struct s_1418f0e30_32 *v11;
    struct s_1400fa100_2 *v16, *v18;
    struct s_1418f0e30_33 *v17;
    uint8_t v20, v22, v24, v31, v33;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_44[4];

    v1 = a2->f0x1c_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = *(uint64_u *)&g_1487703a0;
    local_70 = (uint64_t)a2;
    local_58 = (uint64_t)a1;
    local_60 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6);
    local_68 = v2;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 8;
    do {
        v9 = a2->f0x30_64;
        v10 = (void *)(v9 + v3);
        v11 = *(ptr_u *)(v10 + 48);
        if (v11 == NULL) {
            v11 = *(ptr_u *)(v10 + 24);
            if (v11 == NULL) {
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) {
                    v12 = v6;
                    v13 = v5;
                    v14 = v4;
                    goto continue_b10;
                }
            }
        }
        v15 = (void *)a2->f0x20_64;
        v16 = (struct s_1400fa100_2 *)v11->f0x10_64;
        local_74 = v7;
        *(uint64_u *)local_50 = v4;
        v17 = *(ptr_u *)(v15 + v8);
        if (v17 != NULL) {
            sub_1404d39a0(v17->f0x8_64, local_44);
            v18 = (struct s_1400fa100_2 *)sub_1400fa100(local_68, local_44, v16);
            v16 = v18 != NULL ? v18 : v16;
        }
        sub_145537d70((void *)v11 + 32, v16);
        v19 = VCALL(v11, 8)(v11, 0);
        v20 = (uint8_t)v19 | (uint8_t)v6;
        v12 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | v20;
        v21 = (uint32_t)VCALL(v11, 8)(v11, 0)   & 2;
        v22 = (uint8_t)(v21 >> 1) | (uint8_t)v5;
        v13 = ((uint64_t)(v21 >> 1) & 0xffffffffffffff00) | v22;
        v23 = (uint32_t)VCALL(v11, 8)(v11, 0)   & 4;
        v24 = (uint8_t)(v23 >> 2) | *(uint8_t *)local_50;
        v14 = ((uint64_t)(v23 >> 2) & 0xffffffffffffff00) | v24;
        v25 = VCALL(v11, 8)(v11, 0);
        v26 = local_58 + 52;
        v27 = *(uint32_u *)v26 & 0xffffffc3;
        v28 = (v20 & 1) == 0 ? v27 : v27 + 4;
        v29 = (v22 & 1) == 0 ? v28 : v28 + 8;
        if ((v24 & 1) != 0) {
            v30 = v29 | 0x10;
        } else {
            v30 = v29;
        }
        v31 = local_74;
        a2 = (struct s_1418f0e30_1 *)local_70;
        v32 = (uint32_t)v25 & 8;
        *(uint32_u *)v26 = v30;
        v33 = (uint8_t)(v32 >> 3) | v31;
        v9 = ((uint64_t)(v32 >> 3) & 0xffffffffffffff00) | v33;
        if ((v33 & 1) != 0) {
            v34 = v30 | 0x20;
            *(uint32_u *)v26 = v34;
            v7 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        } else {
            v7 = 0;
        }
    continue_b10:
        v3 = v3 + 80;
        v4 = v14;
        v5 = v13;
        v6 = v12;
        v8 = v8 + 272;
    } while (local_60 != v3);
    return v9;
}
