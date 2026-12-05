#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404c900.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140093d90.h"
#include "unsorted/1407696f0.h"
#include "unsorted/141a0d120.h"
#include "unsorted/1420aa9f0.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/1440481c0.h"
#include "unsorted/144048200.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ee4df0.h"

void class_1462e68f0::sub_14404c900()
{
    uint64_t v1, v13, v15, v22;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v16, v17, v19, v21;
    void *v3, *v7, *v18, *v20;
    uint128_t v4, v8;
    struct s_14404c900_32 *v14;
    struct s_1420aa9f0_0 *v23;
    uint8_t local_20[8];

    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(this)), ((struct s_140001830_35 *)(&g_14999b340))) == 0) {
        if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(this)), ((struct s_140001830_35 *)(&g_14999b360))) == 0) {
            return;
        }
        if ((uint8_t)this->vt->vf10(this)   == 0) {
            sub_140769af0(local_20, this->f0xcc_32);
            v1 = *(uint64_u *)local_20;
            if (v1 == 0) {
                return;
            }
            v2 = *(uint32_u *)&g_14999b318;
            if (v2 == 0) {
                return;
            }
            v3 = *(ptr_u *)&g_14999b320;
            v4 = (uint8_t)v1 & 0x7f;
            v5 = (uint32_t)v1 >> 7;
            for (;;) {
                v6 = v5 & (v2 - 1);
                v7 = ((char *)(v3)) + (uint64_t)v6 * 144;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint64_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) == v1) {
                            if ((v11 | (v6 << 4)) != -1) goto break_b1;
                            return;
                        }
                        v12 = (v10 - 1) & v10;
                        v10 = v12;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                    return;
                }
                v5 = v6 + 1;
            }
        } else {
            this->vt->vf13(this, local_20);
            if (*(uint32_u *)local_20 == 0) {
                return;
            }
            v13 = ((uint64_t)(sub_144ee58e0(this->f0xd0_16)));
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e576c8));
            v15 = v14->f0x8_32;
            v16 = (v13 - v14->f0x0_64) / v15;
            v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & 0x7f000000;
            this->vt->vf13(this, local_20, v15);
            v18 = *(ptr_u *)&g_14999b330;
            v19 = *(uint32_u *)&g_14999b32c;
            if (v19 == 0) {
                v20 = v18;
            } else {
                v21 = *(uint32_u *)local_20;
                v20 = v18;
                v22 = (uint64_t)v19 << 3;
                while (*(uint32_u *)v20 != ror32(v17 | v16, 24) || *(uint32_u *)(((char *)(v20)) + 4) != v21) {
                    if (v22 == 8) {
                        return;
                    }
                    v20 = ((char *)(v20)) + 8;
                    v22 = v22 - 8;
                }
            }
            if ((uint64_t)v20 == (uint64_t)v18 + ((uint64_t)v19 << 3)) {
                return;
            }
        }
    }
break_b1:
    v23 = (struct s_1420aa9f0_0 *)sub_141a0d120(this);
    if (v23 == NULL) {
        return;
    }
    sub_1420aa9f0(v23, ((struct s_1400016d0_33 *)(this)));
    return;
}
