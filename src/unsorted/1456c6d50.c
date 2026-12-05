#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c6d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404a2380.h"
#include "unsorted/140e28840.h"
#include "unsorted/14115aa20.h"
#include "unsorted/141215d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/1452e8d70.h"

uint64_t sub_1456c6d50(struct s_1456c6d50_0 *a1, struct s_1456c6d50_1 *a2)
{
    struct s_1456c6d50_32 *v1;
    uint32_t v2, v7, v9, v10;
    void *v3, *v13;
    uint64_t v4, v5, v14, v15;
    struct s_1456c6d50_33 *v6;
    struct s_1456c6d50_34 *v8;
    struct s_14115ac60_0 *v11;
    int32_t v12;
    int64_t v16, v17;
    struct s_1456c6d50_36 *v18;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];

    if ((uint8_t)sub_1412162a0(a2->f0x20_64) == 0) {
        return 0;
    }
    v1 = (struct s_1456c6d50_32 *)sub_144fbf8e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v4);
        if (v6 == NULL || (v6->f0xfc_8 & 1) == 0) goto continue_b16;
        v7 = v6->f0xc0_32;
        if (v7 == 0x1ffff) goto continue_b16;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000) || v9 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a2) goto continue_b16;
        sub_140e28e50(*(uint32_u *)(v6->f0x10_64 + 4), &local_74, 0);
        v11 = (struct s_14115ac60_0 *)sub_140e308e0(local_74);
        if (v11 == NULL) goto continue_b16;
        *(uint128_t *)local_68 = 0;
        sub_1452e8d70(sub_14115abc0(v11, 0, 0), local_68);
        v12 = *(uint32_u *)&local_68[4];
        v13 = *(ptr_u *)&local_68[8];
        if (v12 == 0) {
            if (v13 == NULL) goto continue_b16;
        } else {
            sub_144e523e0(&local_70, a2->f0xf8_16);
            v14 = local_70;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            local_70 = v15;
            v16 = (uint32_t)v15 & 0x7fffffff;
            v17 = v16 / v12;
            if ((int32_t)v17 != v17) __trap("de");
            v18 = *(ptr_u *)(v13 + ((uint64_t)(uint32_t)(v16 % v12) << 3));
            if (v18 != NULL) {
                if ((uint8_t)VCALL(v18, 0)(v18, 0x82d7454c)   != 0) {
                    v5 = v18->f0x10_64;
                }
            }
        }
        sub_144d9c130(v13);
    continue_b16:
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) {
            return v5;
        }
    }
}
