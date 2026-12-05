#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535c920.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401d6340.h"
#include "unsorted/140229980.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140427a00.h"
#include "unsorted/140427c60.h"
#include "unsorted/1406741c0.h"
#include "unsorted/1406748f0.h"
#include "unsorted/142a58930.h"
#include "unsorted/145266ef0.h"

int32_t sub_14535c920(struct s_14535c920_0 *a1, struct s_14535c920_1 *a2)
{
    uint32_t v1, v5, v6, v8, v9, v10, v12, v13, v16, v17, v18, v19;
    uint64_t v2, v20, v21, v26, v29;
    void *v3, *v7, *v14, *v24, *v25, *v32;
    uint16_t v4;
    uint128_t v11, v15;
    bool v22;
    uint8_t v23, v27, v28, v30, v31, v33;

    v1 = a2->f0x140_32;
    v2 = sub_14535cb30(a2, (void *)a1 + 2064, a1->f0x33c8_64, a1->f0x33dd_8, *(uint32_u *)(a1->f0x758_64 + 0x19a80));
    v3 = (void *)a1 + (int64_t)((int32_t)v1 >> 8) * 3;
    *(uint8_t *)(v3 + 2400) = v2;
    v4 = a1->f0x3372_16;
    if (v4 == 0) {
        return v2;
    }
    v5 = a1->f0x950_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
        v7 = (void *)a1->f0x958_64;
    } else {
        v8 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v7 = (void *)a1->f0x958_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v5 - 1);
            v14 = v7 + (uint64_t)v13 * 1424;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 88) == v1) {
                        v6 = v18 | (v13 << 4);
                        goto break_b5;
                    }
                    v19 = (v17 - 1) & v17;
                    if (v19 == 0) break;
                    v17 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b5:
    v20 = (uint64_t)(v6 >> 4) * 1424 + (uint64_t)v7;
    v21 = (uint64_t)(v6 & 0xf) * 88 + v20;
    v22 = v6 != -1;
    v23 = (uint8_t)v2 - 3;
    v24 = (void *)((v22 ? v21 + 16 : 0) + 8);
    if (v23 < 254) {
        v25 = v3 + 2402;
        *(uint8_t *)v25 = *(uint8_t *)v25 & 0xfe;
        if (v6 == -1) goto L_14535ca62;
        v26 = sub_140674320(v24, 1, v4);
        v27 = *(uint8_t *)(v21 + 99);
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v3 + 2401) != v27);
        v28 = v27;
    } else {
        if (!v22) goto L_14535ca62;
        v29 = sub_1406748f0(v24, 2, v4);
        v26 = sub_140674320(v24, 2, a1->f0x3372_16);
        v30 = *(uint8_t *)(v21 + 99);
        v28 = v30;
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v3 + 2401) != v30);
        if ((uint8_t)v29 != 0) goto L_b8;
    }
    if ((uint8_t)v26 == 0) {
        v31 = (uint8_t)v20 << 1;
        goto L_b9;
    L_14535ca62:
        v26 = (v2 & 0xffffffffffffff00) | v23;
        v28 = 0;
    }
L_b8:
    v31 = 2;
L_b9:
    v32 = v3 + 2402;
    v33 = (*(uint8_t *)v32 & 0xfd) | v31;
    *(uint8_t *)v32 = v33;
    *(uint8_t *)(v3 + 2401) = v28;
    return (v26 & 0xffffffffffffff00) | v33;
}

int32_t sub_14535cb30(struct s_14535cb30_0 *a1, struct s_14535cb30_1 *a2, struct s_1401d6340_0 *a3, uint8_t a4, uint32_t a5)
{
    struct s_14535cb30_32 *v1;
    bool v2;
    uint64_t v3, v5, v6, v9, v11, v12;
    uint32_t v4, v13, v15;
    uint128_t v7;
    void *v8, *v10;
    int32_t v14;
    uint128_t local_38;

    if (a4 == 0) {
        v1 = (struct s_14535cb30_32 *)a1->f0x58_64;
        if (v1 != NULL) {
            v2 = v1->f0x64_8 < 2;
            if (((a3 != NULL) & v2) != 0) goto L_14535cc03;
            if (v2) goto L_14535cb7d;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 != NULL) {
    L_14535cc03:
        v3 = sub_142a5d460(a1->f0x44_32, a1->f0x48_64, a3);
        if ((uint8_t)v3 == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
L_14535cb7d:
    v4 = a2->f0x120_32;
    v5 = sub_140427c60(v4);
    v6 = sub_145266ef0(a1, (uint8_t)v5);
    if ((uint32_t)v6 == -88) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v7 = a5;
    v8 = (void *)a1->f0xb0_64;
    local_38 = *(uint128_t *)((void *)a1 + 208);
    v9 = VCALL(v8, 19)(v8, &local_38, a2, v7);
    v10 = (void *)a1->f0xb0_64;
    v11 = (uint32_t)v9;
    v12 = VCALL(v10, 28)(v10);
    if ((uint32_t)v6 != -100) {
        if ((uint32_t)v6 != -5) {
            if ((uint32_t)v6 != -66) {
                return (float)(int32_t)((uint32_t)v6 * (uint32_t)v6) >= a1->f0x108_f32 ? (uint32_t)(uint8_t)((uint8_t)v9 + 3) : 2;
            }
            if ((uint8_t)v9 != 0) {
                return (v12 & 0xffffffffffffff00) | 4;
            }
            v13 = *(uint32_u *)&g_14999aa68;
            v14 = v13 * v13;
            return ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | (!((float)v14 >= a1->f0x108_f32) ^ 3);
        }
        v15 = (v11 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v9 << 1) + 2);
    } else {
        v15 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 3);
    }
    return v15;
}
