#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9d750.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140057810.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1403032c0.h"
#include "unsorted/14041aa80.h"
#include "unsorted/14041ba60.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1456bdcf0.h"

void class_1461dd2c0::vf10(struct s_140057810_32 *a2)
{
    uint32_t v1;

    v1 = a2->f0xc_32;
    if (v1 == 18) {
        ((struct class_1461dd1f0 *)(this))->sub_14041b110(a2); return;
    }
    if (v1 == 5) {
        sub_141b9d770(this, a2); return;
    }
    return;
}

void sub_141b9d770(struct class_1461dd2c0 *a1, struct s_141b9d770_1 *a2)
{
    struct s_141b9d770_32 *v1;
    uint32_t v2, v5, v6, v11, v12, v14;
    struct s_141b9d770_34 *v3;
    struct s_140cad790_1 *v4;
    struct s_141b9d770_35 *v7;
    int32_t v8;
    uint64_t v9, v15;
    struct s_141b9d770_36 *v10;
    uint16_t v13;
    void *v16, *v17;

    v1 = (struct s_141b9d770_32 *)VCALL(a2, 4)(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return;
    }
    if ((uint8_t)VCALL(a2, 5)(a2)   == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141b9d770_34 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL || (v3->f0xe58_8 & 0x40) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return;
    }
    if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    v5 = *(uint32_u *)&g_149f13f40;
    if ((uint8_t)sub_144fe0120(v1, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        v6 = 1;
    } else if ((uint8_t)sub_140cad6d0(v1, v4, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
        v6 = 1;
    } else {
        v7 = (struct s_141b9d770_35 *)sub_144da10f0(v1->f0x9c_32);
        if ((int8_t)v7->f0x3c1_8 > -1) {
            return;
        }
        v8 = v7->f0x3b8_32;
        if (v8 < 1) {
            return;
        }
        v9 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v9 << 2) + 850) << 16 != 0xcf0000) {
            v9 = v9 + 1;
            if ((uint64_t)v8 == v9) {
                return;
            }
        }
        v6 = 0;
    }
    v10 = (struct s_141b9d770_36 *)sub_1456bdcf0(v6);
    if (v10 != NULL) {
        v11 = a2->f0xc_32;
        v12 = v10->f0xc_32;
        v13 = a1->f0x30_16;
        v14 = v10->f0x10_32 * 1000 + v5;
        if (v13 != a1->f0x32_16) {
            v15 = v13;
        } else {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v13 + 16, v13);
            v15 = a1->f0x30_16;
        }
        v16 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v15 + 1;
        v17 = ((char *)(v16)) + ((uint32_t)(uint16_t)v15 << 4);
        *(uint32_u *)v17 = v11;
        *(uint32_u *)(((char *)(v17)) + 4) = v12;
        *(uint32_u *)(((char *)(v17)) + 8) = v14;
        *(uint8_t *)(((char *)(v17)) + 12) = 1;
    }
    return;
}
