#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bc000.h"
#include "unsorted/14018a690.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1402af490.h"
#include "unsorted/14076f010.h"
#include "unsorted/144f4a090.h"
#include "unsorted/1453bc1e0.h"
#include "unsorted/1453bc230.h"

int8_t sub_1453bc000(struct s_1453bc000_0 *a1)
{
    void *v1, *v10, *v14;
    struct s_1453bc160_0 *v2;
    uint32_t v3, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21;
    uint8_t v4, v5;
    uint128_t v11, v15;
    uint64_t v20;

    a1->f0x68_8 = 0;
    if (a1->f0x0_16 != 0xffff) {
        v1 = (void *)a1 + 32;
        v2 = (struct s_1453bc160_0 *)sub_144f4a800(a1->f0x0_32);
        if (v2 == NULL) {
            v3 = *(uint32_u *)&g_14a1e78d0;
            if (v3 == 0) {
                v4 = __clobbered_rcx;
                v5 = 0;
                return v5 & v4;
            }
            v6 = a1->f0x0_32;
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = *(ptr_u *)&g_14a1e78d8;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v3 - 1);
                v14 = v10 + (uint64_t)v13 * 1552;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + v18 * 96) != v6) goto continue_1453bc0b6;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            v4 = v19;
                            v5 = 0;
                            return v5 & v4;
                        }
                        v20 = sub_14076f010(v10 + (uint64_t)(v19 >> 4) * 1552 + (v18 & 0xf) * 96 + 24, a1->f0x4_32, (uint32_t)(int8_t)a1->f0x8_8, a1->f0xc_32, (int32_t)(int8_t)a1->f0x10_8, v1);
                        v5 = 1;
                        v4 = v20;
                        return v5 & v4;
                    continue_1453bc0b6:
                        v21 = (v17 - 1) & v17;
                        v17 = v21;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v4 = v13;
                    break;
                }
                v12 = v13 + 1;
            }
            v5 = 0;
            return v5 & v4;
        }
        v20 = sub_1453bc160(v2, a1->f0x4_32, (uint32_t)(int8_t)a1->f0x8_8, a1->f0xc_32, (int32_t)(int8_t)a1->f0x10_8, v1);
        v5 = 1;
        v4 = v20;
        return v5 & v4;
    }
    return 0;
}

int32_t sub_1453bc160(struct s_1453bc160_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v7;
    struct s_1453bc160_32 *v3;
    struct s_1453bc160_33 *v5;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1453bc160_32 *)sub_1453bc1e0(a1, a2, a3);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1453bc160_33 *)v3->f0x10_64;
    v6 = (uint64_t)v4 * 176;
    while (v5->f0x78_32 != a4 || v5->f0xa8_8 != v1) {
        if (v6 == 176) {
            return 0;
        }
        v5 = (void *)v5 + 176;
        v6 = v6 - 176;
    }
    v7 = sub_1453bc230(a1->f0xbe0_32, v3->f0x18_32, v3->f0x46_8, v5, v2);
    return v7;
}
