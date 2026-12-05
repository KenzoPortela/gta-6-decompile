#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371fdd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140c89510.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/142880e10.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/142df0760.h"
#include "unsorted/14371fd60.h"
#include "unsorted/14371ffb0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145351a80.h"

int8_t class_1464f4df0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ffb0_1 *v1;
    struct s_14371fdd0_32 *v2;
    uint64_t v3, v19, v22, v23, v27;
    uint32_t v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v20, v24, v25, v26;
    void *v5, *v12, *v21;
    uint128_t v9, v13;
    struct s_14371fdd0_33 *v18;
    uint32_t local_54;
    uint8_t local_50[32];

    v1 = (struct s_14371ffb0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = (struct s_14371fdd0_32 *)sub_144e6ea00(a2, this->f0x18_32);
    v3 = sub_14371ffb0(this->f0x10_32, v1);
    if (this->f0x24_8 == 1) {
        if (v2 == NULL) {
            return 0;
        }
        v4 = *(uint32_u *)&g_14ab76ad0;
        if (v4 == 0) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14ab76ad8;
        v6 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = ((char *)(v5)) + (uint64_t)v11 * 1808;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 112) == (uint32_t)v3) {
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            return 0;
                        }
                        v18 = (struct s_14371fdd0_33 *)sub_144e23c00(v2->f0x9c_32);
                        if (v18 == NULL) {
                            return 0;
                        }
                        v19 = (uint64_t)(v16 & 0xf) * 112 + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 1808);
                        v20 = *(uint32_u *)(v19 + 28);
                        if (v20 == 0) {
                            return 0;
                        }
                        v21 = *(ptr_u *)(v19 + 32);
                        v22 = sub_140c89640(v18->f0x48_32);
                        v23 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v21)) + v23) == (uint32_t)v22) goto break_14371ff34;
                            v23 = v23 + 4;
                            if ((uint64_t)v20 << 2 == v23) {
                                return 0;
                            }
                        }
                    }
                    v24 = (v15 - 1) & v15;
                    if (v24 == 0) break;
                    v15 = v24;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                return 0;
            }
            v10 = v11 + 1;
        }
    }
break_14371ff34:
    v25 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v26 = f32_to_i64_trunc(this->f0x20_f32 * 3600.0f);
    local_54 = v25 < v26 ? 0 : v25 - v26;
    *(ptr_u *)local_50 = &local_54;
    *(ptr_u *)&local_50[8] = (void *)sub_142df6480;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v27 = sub_142df6490((uint32_t)v3, ((struct s_140007b80_0 *)(local_50)));
    return (uint32_t)v27 >= this->f0x1c_32;
}
