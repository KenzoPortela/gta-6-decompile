#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c203b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/141dc6040.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"
#include "unsorted/1453c7f30.h"

int32_t sub_143c203b0(uint32_t a1, void *a2)
{
    struct s_143c203b0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v25, v26;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13, v15, v16, v17, v18, v19, v20, v21, v22;
    uint16_t v14;
    struct class_146600350 *v23;
    struct s_1453c7f30_0 *v24;
    uint8_t local_150[8];
    uint8_t local_148[258];

    if (a1 == 0) {
        return 0;
    }
    v1 = (struct s_143c203b0_32 *)sub_143c205f0();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a1) goto continue_143c2043c;
                v12 = (v6 << 4) | v11;
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                if (v12 == -1) {
                    return 0;
                }
                v14 = *(uint16_u *)(v13 + 32);
                if (v14 == 0) {
                    return 0;
                }
                v15 = sub_140aeb590(v14, 0, &g_14abc4288);
                *(uint64_u *)a2 = v15;
                v16 = *(uint64_u *)&g_14abce178;
                if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
                    v17 = *(uint64_u *)&g_14abce1e8;
                    v18 = (uint64_t)a2 - v17;
                    if (((v18 > 0xffffff) | ((uint64_t)a2 < v17)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
                        v15 = *(uint64_u *)a2;
                    }
                }
                if (v15 == 0) {
                    return 0;
                }
                v19 = *(uint64_u *)&g_14ab56e38;
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, v19);
                *(uint32_u *)&local_150[4] = v14;
                v20 = 0;
                v21 = 0;
                do {
                    v22 = *(uint64_u *)((v12 != -1 ? v13 + 16 : 0) + 8) + v20;
                    v23 = *(ptr_u *)(v22 + 96);
                    if (v23 != NULL) {
                        if ((uint8_t)sub_14519fae0(v23, local_148) == 0) {
                            v24 = *(ptr_u *)a2;
                            *(uint32_u *)local_150 = 0;
                            goto continue_b21;
                        }
                    }
                    v24 = *(ptr_u *)a2;
                    *(uint32_u *)local_150 = *(uint32_u *)v22;
                continue_b21:
                    sub_1453c7f30(v24, (uint32_t)v21, local_150);
                    v21 = v21 + 1;
                    v20 = v20 + 112;
                } while (v14 != v21);
                return *(uint32_u *)&local_150[4];
            continue_143c2043c:
                v25 = (v10 - 1) & v10;
                v10 = v25;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v26 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v26;
}

void *sub_143c205f0(void)
{
    return *(ptr_u *)&g_1492ac920;
}
