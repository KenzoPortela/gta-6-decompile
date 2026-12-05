#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142063480.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1438e1ed0.h"
#include "unsorted/143be2290.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144f998c0.h"
#include "unsorted/1450efd40.h"

void class_146535930::vf119(struct s_142063480_1 *a2)
{
    struct s_142063480_32 *v1;
    uint32_t v2, v6, v10, v16, v19;
    struct s_142063480_33 *v3;
    struct s_142063480_34 *v4;
    uint8_t v5, v9;
    void *v7, *v15;
    uint64_t v8, v14, v17, v20;
    struct s_142063480_35 *v11;
    struct s_142063480_36 *v12, *v13;
    struct s_142063480_37 *v18;
    struct s_142063480_38 *v21;
    struct s_144f998c0_1 *v22;

    if ((this->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142063480_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142063480_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = (struct s_142063480_34 *)sub_1450f21c0(v2);
        v5 = 0;
    } else {
        v6 = v3->f0x14c_32;
        if (v6 != 0) {
            v7 = (void *)v3->f0x150_64;
            v8 = 0;
            for (;;) {
                if (*(uint8_t *)(((char *)(v7)) + v8 + 8) == 4) {
                    v9 = 1;
                    break;
                }
                v8 = v8 + 12;
                if (((uint64_t)v6 << 2) + ((uint64_t)v6 << 3) == v8) {
                    v9 = 0;
                    break;
                }
            }
        } else {
            v9 = 0;
        }
        v10 = (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v3->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v9 : 1;
        v4 = (struct s_142063480_34 *)sub_1450f21c0(v2);
        if ((uint8_t)v10 != 0) {
            v5 = v10;
            goto L_b12;
        }
        v5 = v10;
    }
    v11 = (struct s_142063480_35 *)sub_144dd7540(v2);
    if (v11 != NULL && (v11->f0xb09_8 & 0xf) != 0) {
        v12 = (struct s_142063480_36 *)v11->f0x8a8_64;
    } else {
        v12 = NULL;
    }
    v13 = (struct s_142063480_36 *)sub_144ecd470(((struct s_14002cd70_0 *)(v1->f0x38_64)));
    if (v13 != NULL) {
        v12 = v13->f0x30_8 == 2 ? v13 : v12;
    }
    if (v4 != NULL && v12 != NULL) {
        v14 = sub_143be2290(((struct s_14002cd70_0 *)(v4->f0x28_64)), v1, v12);
        v5 = (uint8_t)v14 ^ 1;
    }
L_b12:
    a2->f0x470_64 = ((uint32_t)v5 << 6) + (a2->f0x470_64 & 0xffffffffffffff3f) + 64;
    a2->f0x480_64 = 0x2000081e00;
    v15 = ((char *)((void *)a2)) + 32;
    sub_144f998c0(((struct s_14153c040_0 *)(v15)), v1, 0);
    if (v4 == NULL) {
        return;
    }
    v16 = v4->f0x64_32;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    for (;;) {
        v19 = *(uint32_u *)(((char *)((void *)v4)) + v17 + 104);
        v20 = v18->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
            sub_1438e1ed0(((struct s_14153c040_0 *)(v15)), v19);
        } else {
            v21 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v20));
            if (v21 == NULL) {
                sub_1438e1ed0(((struct s_14153c040_0 *)(v15)), v19);
            } else {
                v22 = (struct s_144f998c0_1 *)v21->f0x48_64;
                if (((v22 == NULL) | ((v21->f0x154_8 & 1) == 0)) == 0) {
                    sub_144f998c0(((struct s_14153c040_0 *)(v15)), v22, 0);
                    v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                } else {
                    sub_1438e1ed0(((struct s_14153c040_0 *)(v15)), v19);
                }
            }
        }
        v17 = v17 + 4;
        if ((uint64_t)v16 << 2 == v17) break;
    }
    return;
}
