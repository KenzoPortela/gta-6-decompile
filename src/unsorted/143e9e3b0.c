#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9e3b0.h"
#include "unsorted/140823bd0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1419a2fd0.h"
#include "unsorted/141a87d70.h"
#include "unsorted/141d1e760.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_143e9e3b0(uint32_t a1, struct s_141a87d70_0 *a2)
{
    uint64_t v1, v6, v7, v9, v16, v17, v19, v27, v30;
    uint32_t v2, v4, v5, v10, v14, v15, v20, v26;
    struct s_143e9e3b0_32 *v3;
    void *v8, *v11, *v18, *v21, *v25, *v28, *v31;
    struct s_1451a42f0_0 *v12;
    struct s_143e9e3b0_33 *v13;
    struct s_1451a42f0_0 *v22;
    struct s_143e9e3b0_34 *v23;
    uint16_t v24;
    int64_t v29;
    uint64_t local_60;
    uint8_t local_58[17];
    uint32_t local_3c;

    v1 = sub_1419a2fd0(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_144f61e80(&local_3c);
    v2 = local_3c;
    v3 = (struct s_143e9e3b0_32 *)sub_144f61f30(v2);
    local_60 = 0x4b3c1aeb57da9ada;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x57da9ada;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0 && v9 != 0x4b3c1aeb57da9ada) {
            do {
                v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0x4b3c1aeb57da9ada && v9 != 0);
        }
        if (v9 != 0) {
            v10 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v10) break;
                v11 = (void *)(v6 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143e9e490;
                if (v10 == v4) break;
                v12 = *(ptr_u *)(v11 + 8);
                goto L_b18;
            continue_143e9e490:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1451a42f0_0 *)sub_140c275f0(v3->f0x270_64, 0x4b3c1aeb57da9ada);
    if (v12 != NULL) {
        sub_140c27880((void *)v3 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
        }
    }
L_b18:
    v13 = (struct s_143e9e3b0_33 *)sub_144f61f30(v2);
    local_60 = 0xe6f2b4c0960923a6;
    v14 = v13->f0x248_32;
    if (v14 != 0) {
        v15 = v14 - 1;
        v16 = v13->f0x250_64;
        v17 = v15 & 0x960923a6;
        v18 = (void *)(v16 + (v17 << 4));
        v19 = *(uint64_u *)v18;
        if (v19 != 0xe6f2b4c0960923a6 && v19 != 0) {
            do {
                v17 = (uint32_t)(((v17 << 4) + (v16 + 16) - v16) >> 4) & v15;
                v18 = (void *)(v16 + (v17 << 4));
                v19 = *(uint64_u *)v18;
            } while (v19 != 0 && v19 != 0xe6f2b4c0960923a6);
        }
        if (v19 != 0) {
            v20 = ((uint64_t)v18 - v16) >> 4;
            for (;;) {
                if (v14 == v20) break;
                v21 = (void *)(v16 + ((uint64_t)v20 << 4));
                if (*(uint64_u *)v21 == 0) goto continue_143e9e591;
                if (v20 == v14) break;
                v22 = *(ptr_u *)(v21 + 8);
                goto L_b35;
            continue_143e9e591:
                v20 = v20 + 1;
            }
        }
    }
    v22 = (struct s_1451a42f0_0 *)sub_140c275f0(v13->f0x270_64, 0xe6f2b4c0960923a6);
    if (v22 != NULL) {
        sub_140c27880((void *)v13 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v22;
        }
    }
L_b35:
    v23 = *(ptr_u *)&g_14abb75a0;
    if (v23 == NULL) {
        sub_141d1e760(a2);
        return v1 != 0;
    }
    v24 = v23->f0x130_16;
    if (v24 == 0) {
        sub_141d1e760(a2);
        return v1 != 0;
    }
    v25 = (void *)v23->f0x128_64;
    v26 = *(uint32_u *)v1;
    v27 = v24;
    v28 = v25;
    v29 = v24;
    do {
        v30 = v27 >> 1;
        v31 = v28 + ((v30 + (v27 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v31 >= v26) {
            v27 = v30;
        } else {
            v27 = ~v30 + v29;
            v28 = v31 + 48;
        }
        v29 = v27;
    } while (v29 > 0);
    if ((uint64_t)v28 != (uint64_t)v25 + ((uint32_t)((uint64_t)v24 * 3) << 4) && *(uint32_u *)v28 == v26) {
        sub_141a87d70(a2, v28 + 8, v12, v22);
        return v1 != 0;
    }
    sub_141d1e760(a2);
    return v1 != 0;
}
