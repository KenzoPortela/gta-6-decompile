#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab4650.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/140115030.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1404bf860.h"
#include "unsorted/140531240.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140d11850.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1432eebc0.h"
#include "unsorted/1432eecb0.h"
#include "unsorted/145220bc0.h"

int32_t sub_144ab4650(uint32_t a1, void *a2)
{
    uint64_t rbp;
    struct s_144ab4650_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v23, v25;
    void *v3, *v4, *v9, *v10, *v26;
    uint64_t v5, v11, v12, v16, v21, v27;
    struct s_144ab4650_33 *v7;
    int32_t v8;
    struct s_144ab4650_35 *v17;
    struct s_144ab4650_36 *v18;
    uint16_t v19;
    struct s_144ab4650_37 *v20, *v29;
    struct s_144ab4650_38 *v22;
    struct s_144ab4650_40 *v24;
    struct s_144ab4650_41 *v28;
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_60[16];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct s_140531b60_38 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct s_140531b60_38 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_80))->ctor_4();
    v16 = sub_145220bc0(v7, ((struct class_146300e48 *)(local_80)));
    if ((uint8_t)v16 == 0) {
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (uint8_t)rbp);
    }
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_80[8] + 32), &local_84);
    v17 = (struct s_144ab4650_35 *)sub_140081790(local_84);
    if (v17 == NULL) {
        rbp = 0;
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (uint8_t)rbp);
    }
    v18 = (struct s_144ab4650_36 *)v17->f0x28_64;
    if (v18 == NULL) {
        rbp = 0;
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (uint8_t)rbp);
    }
    v19 = v18->f0x118_16;
    v20 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
    if (v20 != NULL) {
        if (v20->f0xc_32 >= v19) {
            v20->f0x8_32 = v19;
            goto L_b26;
        }
    }
    sub_1414a2360(a2, ((uint64_t)(sub_140aeb590(v19, v19, ((struct s_1408f6da0_32 *)(&g_14abc4288))))));
    if (*(uint64_u *)a2 == 0) {
        rbp = 0;
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (uint8_t)rbp);
    }
L_b26:
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v19 == 0) {
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (uint8_t)rbp);
    }
    v21 = 0;
    for (;;) {
        v22 = ((struct s_144ab4650_38 *)(*(ptr_u *)(v18->f0x110_64 + (v21 << 3))));
        if (v22 == NULL) goto continue_144ab4878;
        if (*(uint8_t *)(v22->f0x10_64 + 172) == 1) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_23();
            if ((uint8_t)((struct class_146300e48 *)(local_80))->sub_1432eecb0(((struct class_146300e48 *)(local_60))) == 0) goto continue_144ab4878;
            v23 = v22->f0x20_32;
            v24 = (struct s_144ab4650_40 *)sub_1403744e0(((void *)(*(uint64_u *)&local_60[8])));
            v25 = v24->f0x4_32;
            if (v25 == 0) goto continue_144ab4878;
            v26 = (void *)v24->f0x8_64;
            v27 = 0;
            while (*(uint32_u *)(((char *)(v26)) + v27) != v23) {
                v27 = v27 + 4;
                if ((uint64_t)v25 << 2 == v27) goto continue_144ab4878;
            }
        }
        v28 = (struct s_144ab4650_41 *)v22->f0x28_64;
        if (v28 != NULL) {
            v29 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
            *(uint32_u *)(((char *)((void *)v29)) + v29->f0x10_32 * (uint32_t)v21 + 40) = v28->f0x20_32;
        }
    continue_144ab4878:
        v21 = v21 + 1;
        if (v21 == v19) {
            return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (uint8_t)rbp);
        }
    }
}
