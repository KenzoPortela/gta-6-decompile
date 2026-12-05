#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b9300.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d40.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1411bc610.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecc7f0.h"
#include "unsorted/145232960.h"
#include "unsorted/14574d1a0.h"

int32_t sub_1412b9300(struct s_1412b9340_0 *a1)
{
    uint64_t v1;

    sub_140004b40(&g_1475b30f8);
    v1 = sub_1412b9340(a1);
    sub_144d9dab0(&g_1475b30f8);
    return v1;
}

int32_t sub_1412b9340(struct s_1412b9340_0 *a1)
{
    uint8_t v1, v14, v15;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v13, v20, v22, v23, v25, v28, v29, v31, v32, v35;
    uint32_t v3, v6, v7, v16, v19, v21, v26, v27, v30, v33, v34;
    void *v10, *v18, *v24;
    bool v17;
    uint8_t local_58[36];

    *(uint32_u *)&local_58[32] = a1->f0x20_32;
    *(v256_u *)local_58 = *(v256_u *)a1;
    sub_1412b9680(local_58);
    v1 = *(uint8_t *)local_58;
    if (v1 == 0) {
        v2 = sub_145232960(a1, 36);
        v3 = *(uint32_u *)&g_1475b30e8;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (uint32_t)(v5 >> 33) ^ (uint32_t)v5;
        if (v2 != 0 && v3 != 0) {
            v7 = v3 - 1;
            v8 = *(uint64_u *)&g_1475b30f0;
            v9 = v7 & v6;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint64_u *)v10;
            if (((v11 == v2) | (v11 == 0)) == 0) {
                for (;;) {
                    v9 = (uint32_t)(((v9 << 4) + (v8 + 16) - v8) >> 4) & v7;
                    v12 = v9 << 4;
                    v10 = (void *)(v8 + v12);
                    v13 = *(uint64_u *)v10;
                    v14 = v13 != 0;
                    if ((v14 & (v13 != v2)) == 0) {
                        v15 = v14;
                        break;
                    }
                }
            } else {
                v15 = v11 != 0;
            }
            if (v15 != 0) {
                v16 = ((uint64_t)v10 - v8) >> 4;
                for (;;) {
                    v17 = v3 == v16;
                    if (v17) break;
                    v18 = (void *)(v8 + ((uint64_t)v16 << 4));
                    if (*(uint64_u *)v18 == 0) goto continue_1412b9669;
                    if (v17) break;
                    return *(uint32_u *)(v18 + 8);
                continue_1412b9669:
                    v16 = v16 + 1;
                }
            }
        }
        v19 = *(uint32_u *)&g_1475b3118;
        *(uint32_u *)&g_1475b3118 = v19 + 1;
        v20 = v3;
        for (;;) {
            if ((uint32_t)v20 == 0) goto continue_b31;
            v21 = v20 - 1;
            v22 = *(uint64_u *)&g_1475b30f0;
            v23 = v21 & v6;
            v24 = (void *)(v22 + (v23 << 4));
            v25 = *(uint64_u *)v24;
            if (v25 != v2) {
                while (v25 != 0) {
                    v23 = (uint32_t)(((uint64_t)v24 - v22 + 16) >> 4) & v21;
                    v24 = (void *)(v22 + (v23 << 4));
                    v25 = *(uint64_u *)v24;
                    if (v25 == v2) goto L_b35;
                }
                v26 = *(uint32_u *)&g_1475b30ec;
                if (v26 == (uint32_t)v20 * 75 / 100) goto continue_b31;
                *(uint64_u *)v24 = v2;
                *(uint32_u *)&g_1475b30ec = v26 + 1;
                v27 = ((uint64_t)v24 - v22) >> 4;
                for (;;) {
                    if ((uint32_t)v20 == v27) goto break_b21;
                    v28 = v27;
                    if (*(uint64_u *)(v22 + (v28 << 4)) != 0) {
                        v20 = v28;
                        goto break_b21;
                    }
                    v27 = v27 + 1;
                }
            }
            for (;;) {
            L_b35:
                if ((uint32_t)v20 == (uint32_t)v23) break;
                v29 = (uint32_t)v23;
                if (*(uint64_u *)(v22 + (v29 << 4)) != 0) {
                    v20 = v29;
                    goto break_b21;
                }
                v23 = (uint32_t)v23 + 1;
            }
            break;
        continue_b31:
            sub_14574d670((uint32_t)v20 << 1);
            v20 = *(uint32_u *)&g_1475b30e8;
        }
    break_b21:
        *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v20 << 4) + 8) = v19;
        v30 = v19;
    } else {
        v31 = (uint64_t)v1 * 36;
        v32 = v31 + (uint64_t)g_1475b1ee8;
        if (*(uint8_t *)v32 != 0) {
            v33 = a1->f0x20_32;
            v34 = *(uint32_u *)(g_1475b1f08 + v31);
            if (ne1_256(or256(xor256(*(v256_u *)v32, *(v256_u *)a1), xor256(zext256_128(insert128(insert128(insert128((uint128_t)(v34 & 0xff), (uint8_t)(v34 >> 8), 8, 8), (uint8_t)(v34 >> 16), 16, 8), (uint8_t)(v34 >> 24), 24, 8)), zext256_128(insert128(insert128(insert128((uint128_t)(v33 & 0xff), (uint8_t)(v33 >> 8), 8, 8), (uint8_t)(v33 >> 16), 16, 8), (uint8_t)(v33 >> 24), 24, 8)))), v256(0, 0, 0, 0))) {
                __trap("bp");
            }
            return (uint32_t)v1;
        }
        v30 = v1;
    }
    v35 = (uint64_t)v30 * 36;
    *(uint32_u *)(g_1475b1f08 + v35) = a1->f0x20_32;
    *(v256_u *)(g_1475b1ee8 + v35) = *(v256_u *)a1;
    sub_1412b96b0(local_58, v30);
    return v30;
}

uint128_t sub_1412b9680(struct s_1412b9680_0 *a1)
{
    uint128_t xmm0;
    float v1;

    if (a1->f0x0_8 == 0) {
        return xmm0;
    }
    v1 = *(float_u *)&g_1475b3120;
    if (v1 != 0.0f && (*(uint8_t *)&g_1475b311c != 1 || (a1->f0x8_8 & 0x20) != 0)) {
        a1->f0x4_f32 = v1;
        xmm0 = (uint128_t)as_u32(v1);
    } else {
        xmm0 = (uint128_t)as_u32(v1);
    }
    return xmm0;
}

void sub_1412b96b0(struct s_1412b96b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint16_t v3;
    uint32_t v4, v5, v6;
    uint8_t local_78[108];

    v1 = *(uint64_u *)&g_1475e7428;
    v2 = *(uint64_u *)&g_1475e7438;
    *(v256_u *)&local_78[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v3 = a1->f0xa_16;
    if (((uint8_t)v3 & 0x40) != 0) {
        v4 = 3;
        v5 = 3;
    } else {
        v4 = (uint32_t)(((uint32_t)v3 & 4) == 0) + 1;
        v5 = (uint32_t)((v3 & 0x10) == 0) + 1;
    }
    *(uint32_u *)&local_78[4] = v4;
    *(uint32_u *)&local_78[8] = v5;
    v6 = *(uint32_u *)(g_146172fa0 + ((uint64_t)((uint32_t)v3 >> 7) << 2));
    *(uint64_u *)&local_78[12] = v_add32x4(v_sext16to32x4((uint64_t)v_eq16x8(v_shuffle16x8((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0) & 0x40001, 0)), u128(0x200000002, 0x200000002));
    *(uint32_u *)&local_78[20] = v6;
    *(uint64_u *)&local_78[24] = v_zext8to32x4((uint32_t)a1->f0x1_16);
    *(uint32_u *)&local_78[32] = a1->f0x3_8;
    *(uint64_u *)&local_78[36] = a1->f0x1c_64;
    *(uint32_u *)&local_78[48] = a1->f0x4_32;
    *(uint32_u *)&local_78[52] = (uint32_t)a1->f0x8_8 & 0x1f;
    *(uint32_u *)&local_78[64] = (int8_t)v3 < 0 ? (uint32_t)a1->f0x9_8 : 1;
    *(uint128_u *)&local_78[68] = *(uint128_u *)((void *)a1 + 12);
    sub_1412b9800(local_78, v2 * a2 + v1);
    return;
}

void sub_1412b9800(uint64_t a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_148759d00;
    VCALL(v1, 61)(v1, a1, a2);
    sub_144ecc830(a2, 1); return;
}
