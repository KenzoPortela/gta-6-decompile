#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447b2d0.h"
#include "unsorted/140040120.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/142b398f0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"

int8_t sub_14447b2d0(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_14447b2d0_32 *v1;
    uint32_t v2, v3, v11, v19, v21, v23, v25, v26;
    uint64_t v4, v5, v7, v9, v10, v27, v28, v30, v31, v32;
    void *v6, *v12, *v16, *v17, *v20, *v22;
    uint8_t v8, v29, v33;
    struct s_1407cd3d0_1 *v13;
    struct s_14447b2d0_33 *v14;
    uint16_t v15;
    struct s_14447b2d0_34 *v18;
    struct s_14447b2d0_35 *v24;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a3 == NULL) {
        return 0;
    }
    sub_144f61f00(&local_4c);
    v1 = (struct s_14447b2d0_32 *)sub_144f61f30(local_4c);
    local_58 = a2;
    if (a2 == 0) {
        return 0;
    }
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & (uint32_t)a2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (((v7 == a2) | (v7 == 0)) != 0) {
            v8 = v7 != 0;
        } else {
            for (;;) {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v6 = (void *)(v4 + v9);
                v10 = *(uint64_u *)v6;
                v8 = v10 != 0;
                if (v10 == 0) break;
                if (v10 == a2) break;
            }
        }
        if (v8 != 0) {
            v11 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v11) break;
                v12 = (void *)(v4 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_14447b3ad;
                if (v11 == v2) break;
                v13 = *(ptr_u *)(v12 + 8);
                if (v13 != NULL) goto L_b18;
                return 0;
            continue_14447b3ad:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1407cd3d0_1 *)sub_140c275f0(v1->f0x270_64, a2);
    if (v13 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_48, &local_58);
    if (*(uint8_t *)&local_48[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v13;
    }
L_b18:
    v14 = (struct s_14447b2d0_33 *)sub_142b399c0(a1);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x8_16;
    if (v15 == 0) {
        return 0;
    }
    v16 = (void *)v14->f0x0_64;
    v17 = v16;
    do {
        v18 = (struct s_14447b2d0_34 *)sub_142b398f0(*(uint32_u *)v17);
        if (v18 == NULL) goto continue_b31;
        v19 = v18->f0x14_32;
        v20 = (void *)v18->f0x18_64;
        v21 = v19;
        while (v21 != 0) {
            if (*(uint64_u *)(v20 + 8) == a2) {
                v22 = *(ptr_u *)v20;
                goto L_b35;
            }
            v20 = v20 + 32;
            v21 = v21 - 1;
        }
        v23 = v18->f0x238_32;
        if (v23 == 0) goto continue_b31;
        v24 = (struct s_14447b2d0_35 *)sub_142b39a90(v23);
        if (v24 == NULL) goto continue_b31;
        v25 = v24->f0x100_32;
        if (v25 == 0) goto continue_b31;
        v26 = v25;
        do {
            if (v24->f0x8_64 == a2) {
                v22 = (void *)v24->f0x0_64;
                goto L_b35;
            }
            v24 = (void *)v24 + 32;
            v26 = v26 - 1;
        } while (v26 != 0);
    continue_b31:
        v17 = v17 + 4;
    } while ((uint64_t)v17 != (uint64_t)v16 + ((uint64_t)v15 << 2));
    return 0;
L_b35:
    sub_1407cd3d0(local_48, v13, v22);
    v27 = *(uint64_u *)local_48;
    *(uint64_u *)a3 = v27;
    v28 = *(uint64_u *)&g_14abce178;
    v29 = (v28 + 0x1fffff >= v27) & (v28 <= v27);
    if (v29 != 1) {
        v30 = (v27 & 0xffffffffffffff00) | v29;
    } else {
        v31 = *(uint64_u *)&g_14abce1e8;
        v32 = (uint64_t)a3 - v31;
        v33 = (uint64_t)a3 < v31;
        if (((v32 > 0xffffff) | v33) != 0) {
            v30 = (v27 & 0xffffffffffffff00) | v33;
        } else {
            v30 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v30 + (v32 >> 9)) = 1;
        }
    }
    return 1;
}
