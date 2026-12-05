#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a87a70.h"
#include "unsorted/140115030.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141a87d70.h"
#include "unsorted/141d1e760.h"
#include "unsorted/143338920.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

void sub_141a87a70(uint32_t a1, struct s_141a87d70_0 *a2)
{
    uint32_t v1, v3, v4, v9, v13, v14, v19;
    struct s_141a87a70_32 *v2;
    uint64_t v5, v6, v8, v15, v16, v18, v25, v28;
    void *v7, *v10, *v17, *v20, *v24, *v26, *v29;
    struct s_1451a42f0_0 *v11;
    struct s_141a87a70_33 *v12;
    struct s_1451a42f0_0 *v21;
    struct s_141a87a70_34 *v22;
    uint16_t v23;
    int64_t v27;
    uint64_t local_60;
    uint8_t local_58[17];
    uint32_t local_3c;

    sub_144f61e80(&local_3c);
    v1 = local_3c;
    v2 = (struct s_141a87a70_32 *)sub_144f61f30(v1);
    local_60 = 0x4b3c1aeb57da9ada;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0x57da9ada;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x4b3c1aeb57da9ada) {
            do {
                v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x4b3c1aeb57da9ada && v8 != 0);
        }
        if (v8 != 0) {
            v9 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v9) break;
                v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_141a87b38;
                if (v9 == v3) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b17;
            continue_141a87b38:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0x4b3c1aeb57da9ada);
    if (v11 != NULL) {
        sub_140c27880((void *)v2 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
        }
    }
L_b17:
    v12 = (struct s_141a87a70_33 *)sub_144f61f30(v1);
    local_60 = 0xe6f2b4c0960923a6;
    v13 = v12->f0x248_32;
    if (v13 != 0) {
        v14 = v13 - 1;
        v15 = v12->f0x250_64;
        v16 = v14 & 0x960923a6;
        v17 = (void *)(v15 + (v16 << 4));
        v18 = *(uint64_u *)v17;
        if (v18 != 0xe6f2b4c0960923a6) {
            if (v18 != 0) {
                do {
                    v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                    v17 = (void *)(v15 + (v16 << 4));
                    v18 = *(uint64_u *)v17;
                } while (v18 != 0 && v18 != 0xe6f2b4c0960923a6);
            }
        }
        if (v18 != 0) {
            v19 = ((uint64_t)v17 - v15) >> 4;
            for (;;) {
                if (v13 == v19) break;
                v20 = (void *)(v15 + ((uint64_t)v19 << 4));
                if (*(uint64_u *)v20 == 0) goto continue_141a87c39;
                if (v19 == v13) break;
                v21 = *(ptr_u *)(v20 + 8);
                goto L_b34;
            continue_141a87c39:
                v19 = v19 + 1;
            }
        }
    }
    v21 = (struct s_1451a42f0_0 *)sub_140c275f0(v12->f0x270_64, 0xe6f2b4c0960923a6);
    if (v21 != NULL) {
        sub_140c27880((void *)v12 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v21;
        }
    }
L_b34:
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            sub_141d1e760(a2); return;
        }
    }
    v22 = *(ptr_u *)&g_14abb75a0;
    if (v22 == NULL) {
        sub_141d1e760(a2); return;
    }
    v23 = v22->f0x118_16;
    if (v23 == 0) {
        sub_141d1e760(a2); return;
    }
    v24 = (void *)v22->f0x110_64;
    v25 = v23;
    v26 = v24;
    v27 = v23;
    do {
        v28 = v25 >> 1;
        v29 = v26 + ((v28 + (v25 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v29 >= a1) {
            v25 = v28;
        } else {
            v25 = ~v28 + v27;
            v26 = v29 + 48;
        }
        v27 = v25;
    } while (v27 > 0);
    if ((uint64_t)v26 == (uint64_t)v24 + ((uint32_t)((uint64_t)v23 * 3) << 4) || *(uint32_u *)v26 != a1) {
        sub_141d1e760(a2); return;
    }
    sub_141a87d70(a2, v26 + 8, v11, v21); return;
}
