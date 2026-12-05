#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b56280.h"
#include "unsorted/140004b40.h"
#include "unsorted/140057970.h"
#include "unsorted/14010ab40.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145bad0c0.h"

void sub_141b56280(struct s_141b56280_0 *a1, struct s_141b56280_1 *a2)
{
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5, v9, v14, v21;
    struct s_141b56280_32 *v6;
    uint16_t v7;
    struct s_141b56280_33 *v8, *v11;
    uint64_t v10, v12, v17, v19;
    void *v13, *v22;
    struct s_141b56280_1 *v15, *v20;
    uint8_t v16, v18;

    if (a2 == NULL) {
        return;
    }
    if (((uint32_t)a1->f0xf78_64 & 8) != 0) {
        return;
    }
    if (*(uint8_t *)&g_149fee3e0 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v1 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                ((struct class_1465e2470 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (v3 != NULL) {
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = v3->f0xc_32;
                    v3->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v1;
            *(ptr_u *)&g_149fee410 = v2;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    }
    v6 = ((struct s_141b56280_32 *)(*(ptr_u *)&g_149fee408));
    v7 = v6->f0x48_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_141b56280_33 *)v6->f0x40_64;
    v9 = a2->f0x18_32;
    v10 = v7;
    v11 = v8;
    do {
        v12 = v10 >> 1;
        v13 = ((char *)((void *)v11)) + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= v9 ? v12 : ~v12 + v10;
        v11 = (struct s_141b56280_33 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 == (uint64_t)v8 + ((uint32_t)v7 << 4) || v11->f0x0_32 != v9) {
        return;
    }
    if (v11->f0x8_64 == 0) {
        return;
    }
    v15 = (struct s_141b56280_1 *)a1->f0xf48_64;
    if (v15 == NULL || v9 != v15->f0x18_32) {
        v16 = 0;
        v17 = 8;
    } else {
        v18 = a2->f0x28_8;
        v16 = v18 ^ 1;
        v17 = (uint32_t)v18 << 3;
    }
    v19 = a1->f0xf78_64;
    a1->f0xf78_64 = ((-(uint32_t)((uint8_t)(((uint32_t)v19 >> 13) & 1) & v16) ^ (uint32_t)v19) & 0x2000) ^ ((v19 & 0xfffffffffffffff7) | v17);
    if (v15 == a2) {
        return;
    }
    a2->f0x10_32 = a2->f0x10_32 + 1;
    v20 = (struct s_141b56280_1 *)a1->f0xf48_64;
    if (v20 != NULL) {
        v21 = v20->f0x10_32;
        v20->f0x10_32 = v21 - 1;
        if (v21 == 1) {
            v22 = (void *)v20->f0x0_64;
            VTCALL(v22, 0)(v20, 1, v22, v17);
        }
    }
    a1->f0xf48_64 = (uint64_t)a2;
    return;
}
