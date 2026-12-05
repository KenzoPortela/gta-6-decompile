#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9dad0.h"
#include "unsorted/140113f50.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141906b70.h"
#include "unsorted/143338920.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_143e9dad0(uint32_t a1, uint32_t a2, struct s_141907000_0 *a3)
{
    struct s_143e9dad0_32 *v1;
    uint16_t v2;
    struct s_143e9dad0_33 *v3, *v5;
    uint64_t v4, v6, v13, v14, v16, v23, v24, v26;
    void *v7, *v15, *v18, *v25, *v28;
    uint32_t v8, v9, v11, v12, v17, v21, v22, v27;
    struct s_143e9dad0_34 *v10;
    struct s_1451a42f0_0 *v19;
    struct s_143e9dad0_35 *v20;
    struct s_1451a42f0_0 *v29;
    uint64_t local_60;
    uint8_t local_58[17];
    uint32_t local_3c;

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9dad0_33 *)v1->f0x30_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_143e9dad0_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40) {
        return 0;
    }
    if ((int32_t)a2 < 0 || v5->f0x0_32 != a1) {
        return 0;
    }
    if (v5->f0x20_16 <= a2) {
        return 0;
    }
    sub_144f61e80(&local_3c);
    v9 = local_3c;
    v10 = (struct s_143e9dad0_34 *)sub_144f61f30(v9);
    local_60 = 0xa931dda3c66227dc;
    v11 = v10->f0x248_32;
    if (v11 != 0) {
        v12 = v11 - 1;
        v13 = v10->f0x250_64;
        v14 = v12 & 0xc66227dc;
        v15 = (void *)(v13 + (v14 << 4));
        v16 = *(uint64_u *)v15;
        if (v16 != 0xa931dda3c66227dc && v16 != 0) {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v15 = (void *)(v13 + (v14 << 4));
                v16 = *(uint64_u *)v15;
            } while (v16 != 0 && v16 != 0xa931dda3c66227dc);
        }
        if (v16 != 0) {
            v17 = ((uint64_t)v15 - v13) >> 4;
            for (;;) {
                if (v11 == v17) break;
                v18 = (void *)(v13 + ((uint64_t)v17 << 4));
                if (*(uint64_u *)v18 == 0) goto continue_143e9dc40;
                if (v17 == v11) break;
                v19 = *(ptr_u *)(v18 + 8);
                goto L_b30;
            continue_143e9dc40:
                v17 = v17 + 1;
            }
        }
    }
    v19 = (struct s_1451a42f0_0 *)sub_140c275f0(v10->f0x270_64, 0xa931dda3c66227dc);
    if (v19 != NULL) {
        sub_140c27880((void *)v10 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v19;
        }
    }
L_b30:
    v20 = (struct s_143e9dad0_35 *)sub_144f61f30(v9);
    local_60 = 0x15d4b7f7c0a91446;
    v21 = v20->f0x248_32;
    if (v21 != 0) {
        v22 = v21 - 1;
        v23 = v20->f0x250_64;
        v24 = v22 & 0xc0a91446;
        v25 = (void *)(v23 + (v24 << 4));
        v26 = *(uint64_u *)v25;
        if (v26 != 0 && v26 != 0x15d4b7f7c0a91446) {
            do {
                v24 = (uint32_t)(((v24 << 4) + (v23 + 16) - v23) >> 4) & v22;
                v25 = (void *)(v23 + (v24 << 4));
                v26 = *(uint64_u *)v25;
            } while (v26 != 0x15d4b7f7c0a91446 && v26 != 0);
        }
        if (v26 != 0) {
            v27 = ((uint64_t)v25 - v23) >> 4;
            for (;;) {
                if (v21 == v27) break;
                v28 = (void *)(v23 + ((uint64_t)v27 << 4));
                if (*(uint64_u *)v28 == 0) goto continue_143e9dd58;
                if (v27 == v21) break;
                v29 = *(ptr_u *)(v28 + 8);
                sub_141907000(a3, (uint64_t)a2 * 48 + v5->f0x18_64, v19, v29);
                return 1;
            continue_143e9dd58:
                v27 = v27 + 1;
            }
        }
    }
    v29 = (struct s_1451a42f0_0 *)sub_140c275f0(v20->f0x270_64, 0x15d4b7f7c0a91446);
    if (v29 != NULL) {
        sub_140c27880((void *)v20 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v29;
        }
    }
    sub_141907000(a3, (uint64_t)a2 * 48 + v5->f0x18_64, v19, v29);
    return 1;
}
