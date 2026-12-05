#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc3120.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140bccb60.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140d95330.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/141c84b30.h"
#include "unsorted/141c84bb0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1453c7fe0.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145dc3120(struct s_145dc3120_0 *a1, struct s_145dc3120_1 *a2)
{
    struct s_145dc3120_35 *v1;
    uint32_t v2, v9, v15, v21;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v17, v25, v26;
    void *v10, *v12, *v13, *v14, *v16, *v18, *v19, *v20;
    uint8_t v22;
    struct s_145dc3120_36 *v23;
    uint128_t v24;
    uint8_t local_48[8];
    uint64_t local_40;

    v1 = (struct s_145dc3120_35 *)sub_1413a4ce0(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v2 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v2 < 0) {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v4 = *(uint64_u *)v3 + ((v2 & 0xf) << 6);
            v5 = *(uint64_u *)(*(uint64_u *)(v4 + 5520) + ((v2 >> 4) & 0xffff) * *(uint32_u *)(v4 + 5532)) & 0xffffffffffffff;
            if (v5 != 0) {
                if ((*(uint8_t *)(v5 + 19) & 0x10) != 0) goto L_b3;
                *(uint8_t *)(v5 + 18) = 5;
                local_40 = v5;
                v6 = *(uint64_u *)&g_14abce178;
                if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
                    v7 = *(uint64_u *)&g_14abce1e8;
                    v8 = (uint64_t)&local_40 - v7;
                    if (((v8 > 0xffffff) | ((uint64_t)&local_40 < v7)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                        v5 = local_40;
                    }
                }
                sub_140bccb60(v5, a2, 12);
                v9 = a1->f0x4_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(uint64_u *)v10 + 5208;
                v12 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v11 << 3)) + 136);
                sub_140004b40(v12);
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)v3;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v13 = *(ptr_u *)v3;
                }
                sub_140c18c80(v13 + 5512, v9, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v11 << 3)) + 129) & 1);
                v1 = (struct s_145dc3120_35 *)sub_144d9dab0(v12);
                v14 = (void *)a1 + 4;
                *(uint32_u *)v14 = 0;
                return (uint64_t)v1;
            }
        }
        v15 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(uint64_u *)v16 + 5208;
        v18 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v17 << 3)) + 136);
        sub_140004b40(v18);
        if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = *(ptr_u *)(*(uint64_u *)v19 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v20 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(v20 + 5512, v15, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v17 << 3)) + 129) & 1);
        v1 = (struct s_145dc3120_35 *)sub_144d9dab0(v18);
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
L_b3:
    v1 = (struct s_145dc3120_35 *)sub_1454bfed0(local_48, a1->f0x0_32);
    v21 = *(uint32_u *)local_48;
    if (v21 == 0) {
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_145dc3120_35 *)sub_144f61f30(v21);
    if (v1 == NULL) {
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
    v22 = v1->f0x344_8;
    if (v22 == 7) {
        v1 = (struct s_145dc3120_35 *)(((uint64_t)v1 & 0xffffffffffffff00) | v22);
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
    *(uint64_u *)local_48 = 0;
    if ((uint8_t)sub_141c84bb0(local_48) == 0) {
        __trap("bp");
    }
    v23 = *(ptr_u *)local_48;
    sub_140d97560(v23);
    v24 = a1->f0x0_64;
    v23->f0x18_64 = v_shuffle32x4(v24, v24, 1, 0, 6, 7);
    v23->f0x20_16 = 517;
    v23->f0x10_64 = 0;
    v25 = *(uint64_u *)&g_14abce1e8;
    if ((((uint64_t)v23 - v25 > 0xffffff) | ((uint64_t)v23 < v25)) == 0) {
        sub_1453c7fe0(v23, a2, 12);
    } else if ((void *)v23 != a2) {
        v26 = a2->f0x0_64;
        v23->f0x8_32 = a2->f0x8_32;
        v23->f0x0_64 = v26;
    }
    *(ptr_u *)local_48 = v23;
    v1 = (struct s_145dc3120_35 *)sub_141c84b30(local_48);
    v14 = (void *)a1 + 4;
    *(uint32_u *)v14 = 0;
    return (uint64_t)v1;
}
