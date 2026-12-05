#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552e740.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d200.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1408bd070.h"
#include "unsorted/140938ac0.h"
#include "unsorted/141564c90.h"
#include "unsorted/141743320.h"
#include "unsorted/1439df950.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144efd710.h"

void sub_14552e740(struct s_14552e740_0 *a1)
{
    uint64_t v1, v2, v3, v14, v16;
    void *v4, *v12, *v13, *v21, *v23;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15, v24;
    float v17;
    struct s_14552e740_32 *v18;
    uint32_t v19;
    struct s_1408bd070_0 *v20;
    struct s_140938fd0_0 *v22;
    uint32_t local_88;
    uint8_t local_84[12];

    if (a1->f0x2b8_8 != 1) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)&local_84[4] = v1;
    v2 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(v4 + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    v13 = (void *)&g_14637ae00;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(uint32_u *)v13;
        *(uint32_u *)local_84 = 0;
        sub_144efd710(v12 + 168, v16 | 0x833288fb00000000, local_84);
        v17 = *(float_u *)local_84;
        v18 = (struct s_14552e740_32 *)sub_141743320((uint32_t)v14);
        if (v18 == NULL) goto continue_b11;
        v19 = v18->f0x0_32;
        if (v19 == 0) goto continue_b11;
        if (v17 >= v18->f0x4_f32) {
            if (!((*(uint32_u *)a1->f0x2c0_64 >> ((uint32_t)v14 & 0x1f)) & 1)) {
                v20 = *(ptr_u *)&local_84[4];
                local_88 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
                sub_141564c90(v20, v19, 0.0, 1.0f, 0, 1, 0);
                v21 = (void *)a1->f0x2c0_64;
                *(uint32_u *)v21 = *(uint32_u *)v21 | local_88;
                goto continue_b11;
            }
        }
        if (!(v18->f0x8_f32 >= v17)) goto continue_b11;
        if ((*(uint32_u *)a1->f0x2c0_64 >> ((uint32_t)v14 & 0x1f)) & 1) {
            v22 = *(ptr_u *)&local_84[4];
            local_88 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
            sub_1439e4350(v22, v19);
            v23 = (void *)a1->f0x2c0_64;
            *(uint32_u *)v23 = *(uint32_u *)v23 & ~local_88;
        }
    continue_b11:
        v24 = v15 | (v17 > 0.0f);
        v13 = v13 + 4;
        v14 = v14 + 1;
        v15 = v24;
    } while (v14 != 9);
    if ((v24 & 1) == 0) {
        a1->f0x2b8_8 = 0;
    }
    return;
}
