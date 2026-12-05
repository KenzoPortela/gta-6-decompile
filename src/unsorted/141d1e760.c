#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1e760.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141a87d70.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

uint64_t sub_141d1e760(struct s_141d1e760_0 *a1)
{
    struct s_141d1e760_32 *v1;
    uint32_t v2, v3, v8, v16, v17, v22;
    uint64_t v4, v5, v7, v11, v12, v13, v14, v18, v19, v21, v25, v26, v28, v29;
    void *v6, *v9, *v20, *v23;
    struct s_1451a42f0_0 *v10;
    struct s_141d1e760_33 *v15;
    struct s_1451a42f0_0 *v24;
    uint8_t v27, v30;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    a1->f0x0_32 = 0;
    sub_144f61f00(&local_3c);
    v1 = (struct s_141d1e760_32 *)sub_144f61f30(local_3c);
    local_48 = 0x4b3c1aeb57da9ada;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x57da9ada;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x4b3c1aeb57da9ada) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x4b3c1aeb57da9ada && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_141d1e824;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                goto L_b19;
            continue_141d1e824:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x4b3c1aeb57da9ada);
    if (v10 != NULL) {
        sub_140c27880((void *)v1 + 584, local_38, &local_48);
        if (*(uint8_t *)&local_38[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v10;
        }
    L_b16:
        v11 = sub_140aeb590(0, 0, v10);
        a1->f0x8_64 = v11;
        v12 = *(uint64_u *)&g_14abce178;
        if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
            v13 = *(uint64_u *)&g_14abce1e8;
            v14 = (uint64_t)&a1->f0x8_64 - v13;
            if (((v14 > 0xffffff) | ((uint64_t)&a1->f0x8_64 < v13)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            }
        }
    }
L_b19:
    sub_144f61f00(&local_3c);
    v15 = (struct s_141d1e760_33 *)sub_144f61f30(local_3c);
    local_48 = 0xe6f2b4c0960923a6;
    v16 = v15->f0x248_32;
    if (v16 != 0) {
        v17 = v16 - 1;
        v18 = v15->f0x250_64;
        v19 = v17 & 0x960923a6;
        v20 = (void *)(v18 + (v19 << 4));
        v21 = *(uint64_u *)v20;
        if (v21 != 0xe6f2b4c0960923a6) {
            if (v21 != 0) {
                do {
                    v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                    v20 = (void *)(v18 + (v19 << 4));
                    v21 = *(uint64_u *)v20;
                } while (v21 != 0 && v21 != 0xe6f2b4c0960923a6);
            }
        }
        if (v21 != 0) {
            v22 = ((uint64_t)v20 - v18) >> 4;
            for (;;) {
                if (v16 == v22) break;
                v23 = (void *)(v18 + ((uint64_t)v22 << 4));
                if (*(uint64_u *)v23 == 0) goto continue_141d1e98c;
                if (v22 == v16) break;
                v24 = *(ptr_u *)(v23 + 8);
                if (v24 != NULL) goto L_b35;
                return v16;
            continue_141d1e98c:
                v22 = v22 + 1;
            }
        }
    }
    v24 = (struct s_1451a42f0_0 *)sub_140c275f0(v15->f0x270_64, 0xe6f2b4c0960923a6);
    if (v24 == NULL) {
        return (uint64_t)v24;
    }
    sub_140c27880((void *)v15 + 584, local_38, &local_48);
    if (*(uint8_t *)&local_38[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v24;
    }
L_b35:
    v25 = sub_140aeb590(0, 0, v24);
    a1->f0x10_64 = v25;
    v26 = *(uint64_u *)&g_14abce178;
    v27 = (v26 + 0x1fffff >= v25) & (v26 <= v25);
    if (v27 != 1) {
        return (v25 & 0xffffffffffffff00) | v27;
    }
    v28 = *(uint64_u *)&g_14abce1e8;
    v29 = (uint64_t)&a1->f0x10_64 - v28;
    v30 = (uint64_t)&a1->f0x10_64 < v28;
    if (((v29 > 0xffffff) | v30) != 0) {
        return (v25 & 0xffffffffffffff00) | v30;
    }
    v24 = *(ptr_u *)&g_14abce1f8;
    *(uint8_t *)((void *)v24 + (v29 >> 9)) = 1;
    return (uint64_t)v24;
}
