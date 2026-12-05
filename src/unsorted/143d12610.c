#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d12610.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140007210.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140229980.h"
#include "unsorted/140291880.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1406ca280.h"
#include "unsorted/1406ca320.h"
#include "unsorted/140830720.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140fda900.h"
#include "unsorted/1410be730.h"
#include "unsorted/1412c54d0.h"
#include "unsorted/1416fe050.h"
#include "unsorted/14190ec10.h"
#include "unsorted/14190ef40.h"
#include "unsorted/141a01250.h"
#include "unsorted/143d0d0b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ff8b70.h"
#include "unsorted/14589d5c0.h"
#include "unsorted/145b55dc0.h"
#include "unsorted/145b55e70.h"

void sub_143d12610(struct s_143d12610_0 *a1, struct s_143d12680_1 *a2)
{
    struct s_143d12680_0 *v1;

    v1 = (struct s_143d12680_0 *)sub_140830b10(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x30004, 1, 1, 1, 1, 5);
        v1 = (struct s_143d12680_0 *)sub_140830b10(a1->f0x9c_32);
    }
    sub_143d12680(v1, a2); return;
}

void sub_143d12680(struct s_143d12680_0 *a1, struct s_143d12680_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x28_8 = 1;
    v1 = a1->f0x10_32;
    v2 = (v1 & 0xfffffffd) | (a2->f0x10_32 & 2);
    a1->f0x10_32 = v2;
    v3 = ((a2->f0x10_32 ^ v1) & 4) ^ v2;
    a1->f0x10_32 = v3;
    v4 = ((a2->f0x10_32 ^ v1) & 8) ^ v3;
    a1->f0x10_32 = v4;
    v5 = ((a2->f0x10_32 ^ v1) & 0x10) ^ v4;
    a1->f0x10_32 = v5;
    v6 = ((a2->f0x10_32 ^ v1) & 0x100) ^ v5;
    a1->f0x10_32 = v6;
    a1->f0x10_32 = ((v1 ^ a2->f0x10_32) & 0x200) ^ v6;
    return;
}

int8_t sub_143d12710(struct s_143d12710_0 *a1, struct s_143d12710_1 *a2)
{
    struct s_143d12710_32 *v1;
    struct s_143d0fb60_1 *v2;
    struct s_143d12710_33 *v3, *v4, *v6;
    struct s_143d12710_34 *v5;
    uint8_t v7;

    v1 = (struct s_143d12710_32 *)a2->f0xd0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_143d0fb60_1 *)sub_140830a60(v1->f0x9c_32);
    }
    sub_143d0fb60(a1, v2);
    sub_143d0fb60(a2, 0);
    v3 = (struct s_143d12710_33 *)a1->f0xd0_64;
    if (v3 != NULL) {
        v4 = (struct s_143d12710_33 *)sub_140830a60(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_143d12710_34 *)v4->f0xc8_64;
            if (v5 != NULL) {
                if (sub_140830a60(v5->f0x9c_32) == (uint64_t)a2) {
                    sub_143d0fb40(v4, a1);
                }
            }
            v6 = (struct s_143d12710_33 *)v4->f0xd0_64;
            if (v6 != NULL) {
                if (sub_140830a60(v6->f0x9c_32) == (uint64_t)a2) {
                    sub_143d0fb60(v4, a1);
                }
            }
        }
    }
    v7 = a2->f0xd8_8 & 2;
    a1->f0xd8_8 = (a1->f0xd8_8 & 0xfd) | v7;
    a2->f0xd8_8 = a2->f0xd8_8 & 0xfd;
    return v7;
}

void sub_143d127f0(uint32_t a1, uint32_t a2)
{
    struct s_143d127f0_32 *v1;
    struct s_143d127f0_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_143d127f0_32 *)sub_140830a60(a1);
    v2 = (struct s_143d127f0_33 *)sub_140830a60(a2);
    if ((void *)v1 != v2) {
        if (v1 != NULL && v2 != NULL) {
            v3 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
            v4 = sub_140830ac0(v1->f0xb0_32);
            sub_143d12710(v2, v1);
            sub_14589d5c0(*(uint32_u *)(v3 + 156));
            sub_141a01310(v2, v4);
            sub_141a01350(v2->f0x8_64, v3); return;
        }
    }
    return;
}

__regs_t sub_143d12880(struct s_143d12880_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_143d12880_32 *v1;
    struct s_143d12880_33 *v2;
    struct s_143d12a40_0 *v3;
    uint32_t v4, v8, v10, v13, v15;
    struct s_143d12880_35 *v5;
    uint64_t v6;
    uint8_t v7;
    struct s_1416fe050_0 *v9;
    struct s_143d12880_37 *v11;
    struct s_143d12880_38 *v12;
    struct s_1416fe050_0 *v14;
    struct s_143d12880_39 *v16;

    v1 = (struct s_143d12880_32 *)sub_144e2a320(a1->f0x9c_32);
    v2 = (struct s_143d12880_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = (struct s_143d12a40_0 *)sub_1406ca280(a1);
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_143d12a40)(v3, a1,   &xmm0);
    }
    v1 = (struct s_143d12880_32 *)sub_144ff8f50(v2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_143d12880_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    sub_143d12610(v2, v1);
    v4 = v2->f0x9c_32;
    v5 = (struct s_143d12880_35 *)sub_140830b10(v4);
    if ((uint8_t)a2 != 0) {
        v6 = sub_1405ef460(v4) + 420;
        *(float_u *)v6 = *(float_u *)v6 + -0.05f;
    }
    sub_141a01310(v5, sub_140830ac0(*(uint32_u *)((void *)v1 + 176)));
    v7 = (v5->f0xd8_8 & 0xfb) | (*(uint8_t *)((void *)v1 + 216) & 4);
    v5->f0xd8_8 = v7;
    v5->f0xd8_8 = (v7 & 0xf7) | (*(uint8_t *)((void *)v1 + 216) & 8);
    sub_141a01310(v1, a1);
    sub_143d12710(v5, v1);
    sub_141a01350(v5->f0x8_64, v2);
    v8 = v2->f0x9c_32;
    v9 = (struct s_1416fe050_0 *)sub_1408a1820(v8);
    if (v9 == NULL) {
        return __tailcall(sub_143d12cb0(v1));
    }
    if ((v2->f0xe8_32 & 0x380000) == 0x180000) {
        v10 = v8;
    } else {
        sub_1416fe050(v9);
        v10 = v2->f0x9c_32;
    }
    v11 = (struct s_143d12880_37 *)sub_144e2a320(v10);
    if (v11 == NULL) {
        return __tailcall(sub_143d12cb0(v1));
    }
    v12 = (struct s_143d12880_38 *)v11->f0x28_64;
    if (v12 == NULL) {
        return __tailcall(sub_143d12cb0(v1));
    }
    do {
        v13 = v12->f0x9c_32;
        v14 = (struct s_1416fe050_0 *)sub_1408a1820(v13);
        if (v14 == NULL || (v12->f0xe8_32 & 0x380000) == 0x180000) {
            v15 = v13;
        } else {
            sub_1416fe050(v14);
            v15 = v12->f0x9c_32;
        }
        v16 = (struct s_143d12880_39 *)sub_144e2a320(v15);
        if (v16 == NULL) break;
        v12 = (struct s_143d12880_38 *)v16->f0x28_64;
    } while (v12 != NULL);
    return __tailcall(sub_143d12cb0(v1));
}

void sub_143d12a40(struct s_143d12a40_0 *a1, struct s_1406ca320_0 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v8, v9, v14, v18, v20, v21, v27;
    void *v3, *v4, *v10, *v11, *v12, *v13, *v17, *v22, *v23, *v25, *v26;
    uint32_t v15, v16, v19;
    struct s_143d12a40_32 *v24;

    if (a1->f0x2c4_8 != 1) {
        return;
    }
    v1 = (uint8_t)sub_143d12cc0(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 255);
    if (v1 == 255) {
        return;
    }
    v2 = a1->f0x224_32;
    v3 = (void *)a1->f0x228_64;
    v4 = v3 + v2 * 6240;
    v5 = (uint64_t)v3 + 6240 + (uint64_t)v1 * 6240;
    if (v5 != (uint64_t)v4) {
        v6 = ((int64_t)((uint64_t)v4 - v5) >> 5) * -5770519941006577685;
        v7 = v6 & 0xffffffff;
        if (v7 != 0) {
            v8 = v7 * 0xffffffffffffe7a0;
            v9 = 0;
            do {
                v10 = v4 + v8;
                sub_14190ef40(v10 + 32);
                v11 = v10 + 48;
                v12 = *(ptr_u *)v11;
                if ((uint64_t)v10 + 64 != (uint64_t)v12 && v12 != NULL) {
                    sub_144d9c130(v12);
                }
                *(uint64_u *)v11 = 0;
                sub_140fda900(v10 + 8);
                v13 = v10 + 16;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint64_u *)v13 = 0;
                v9 = v9 - 6240;
                v4 = v4 + 6240;
            } while (v8 != v9);
            v2 = a1->f0x224_32;
        }
        v15 = (uint32_t)v2 - (uint32_t)v6;
        a1->f0x224_32 = v15;
        v2 = v15;
    }
    v16 = a1->f0x220_32;
    if (v16 == 0) {
        return;
    }
    if (v16 <= (uint32_t)v2) {
        return;
    }
    if ((uint32_t)v2 == 0) {
        v17 = (void *)a1->f0x228_64;
        v18 = 0;
        v2 = 0;
    } else {
        v18 = sub_144d9c140(16, (uint64_t)(uint32_t)v2 * 6240);
        v17 = (void *)a1->f0x228_64;
        v19 = a1->f0x224_32;
        if (v19 != 0) {
            v20 = (uint64_t)v19 * 6240;
            v21 = 0;
            do {
                v22 = (void *)(v18 + v21);
                if (v22 != NULL) {
                    v23 = v17 + v21;
                    *(uint8_t *)(v22 + 4) = *(uint8_t *)(v23 + 4);
                    *(uint32_u *)v22 = *(uint32_u *)v23;
                    sub_145b55dc0(v22 + 8, v23 + 8);
                    sub_145b55e70(v22 + 32, v23 + 32);
                    *(uint64_u *)(v22 + 6224) = *(uint64_u *)(v23 + 6224);
                    *(uint16_u *)(v22 + 6232) = *(uint16_u *)(v23 + 6232);
                }
                v21 = v21 + 6240;
            } while (v20 != v21);
            v24 = v17 + 32;
            do {
                sub_14190ef40(v24);
                v25 = (void *)v24->f0x10_64;
                if ((uint64_t)v24 + 32 != (uint64_t)v25 && v25 != NULL) {
                    sub_144d9c130(v25);
                }
                v24->f0x10_64 = 0;
                sub_140fda900((void *)v24 - 24);
                v26 = (void *)v24 - 16;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint64_u *)v26 = 0;
                v24 = (void *)v24 + 6240;
                v20 = v20 - 6240;
            } while (v20 != 0);
            v17 = (void *)a1->f0x228_64;
        }
    }
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x228_64 = v18;
    a1->f0x220_32 = v2;
    return;
}

void sub_143d12cb0(struct s_143d12cb0_0 *a1)
{
    a1->f0xb4_32 = a1->f0xb4_32 | 0x1ffff;
    return;
}

int32_t sub_143d12cc0(struct s_1406ca320_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143d12cc0_32 *v2;
    uint64_t v3;
    struct s_143d12cc0_33 *v4;

    v1 = a2;
    v2 = (struct s_143d12cc0_32 *)sub_1406ca320(a1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = 0;
    while ((void *)v2 != a1) {
        v4 = (struct s_143d12cc0_33 *)sub_144e2a320(v2->f0x9c_32);
        if (v4 == NULL) {
            return v1;
        }
        v2 = (struct s_143d12cc0_32 *)v4->f0x28_64;
        if (v2 == NULL) {
            return v1;
        }
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
    }
    return v3;
}

void sub_143d12d10(struct s_143d12d10_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1 + 32;
    v2 = (void *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = 1;
    if (a2 >= 2) {
        v3 = sub_144d9c140(16, (uint64_t)a2 * 6160);
        a1->f0x10_64 = v3;
        if (v3 == 0) {
            a1->f0x10_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_143d12d80(struct s_143d12d80_0 *a1, struct s_143d12d80_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v15, v16, v26, v28, v36, v38;
    void *v2, *v3, *v5, *v11, *v13, *v17, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v29, *v30, *v32,
        *v33, *v34, *v35, *v37, *v39, *v40, *v42, *v43;
    uint64_t v4, v6, v12, v20, v23, v31, v41, v44, v45;
    uint128_t v14;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b30;
                v6 = (uint64_t)v3 + 16 + v4 * 384;
                v7 = (uint32_t)*(uint8_t *)v6 * 0x85ebca6b;
                v8 = a1->f0x0_32 - 1;
                v9 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (void *)a1->f0x10_64;
                v12 = (v10 >> 7) & v8;
                for (;;) {
                    v13 = v11 + v12 * 6160;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v15 != 0) break;
                    v12 = ((uint32_t)v12 + 1) & v8;
                }
                v16 = ctz32(v15);
                *(uint8_t *)(v13 + v16) = (uint8_t)v10 & 0x7f;
                v17 = v13 + v16 * 384;
                *(uint8_t *)(v17 + 16) = *(uint8_t *)v6;
                v18 = v17 + 32;
                *(uint64_u *)v18 = 4;
                v19 = (void *)(v6 + 16);
                v20 = *(uint64_u *)v19;
                if ((((uint32_t)v20 > 4) | ((uint32_t)(v20 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v20 >> 32) >= 5) {
                        *(uint32_u *)v18 = (uint32_t)(v20 >> 32);
                    }
                    memcpy(v17 + 48, v6 + 32, (uint64_t)(uint32_t)(v20 >> 32) << 5);
                    v20 = *(uint64_u *)v19;
                }
                *(uint64_u *)v18 = v20;
                *(uint64_u *)v19 = 4;
                v21 = v17 + 176;
                *(uint64_u *)v21 = 4;
                v22 = (void *)(v6 + 160);
                v23 = *(uint64_u *)v22;
                if ((((uint32_t)v23 > 4) | ((uint32_t)(v23 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v23 >> 32) >= 5) {
                        *(uint32_u *)v21 = (uint32_t)(v23 >> 32);
                    }
                    memcpy(v17 + 192, v6 + 176, (uint64_t)(uint32_t)(v23 >> 32) << 5);
                    v23 = *(uint64_u *)v22;
                }
                *(uint64_u *)v21 = v23;
                *(uint64_u *)v22 = 4;
                *(uint128_t *)(v17 + 320) = *(uint128_t *)(v6 + 304);
                v24 = v17 + 336;
                *(uint128_t *)v24 = 0;
                v25 = (void *)(v6 + 324);
                v26 = *(uint32_u *)v25;
                v27 = (void *)(v6 + 320);
                v28 = *(uint32_u *)v27;
                if (((v28 != 0) | (v26 == 0)) != 1) {
                    v29 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                    v30 = v17 + 344;
                    *(ptr_u *)v30 = v29;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v26;
                    memcpy(v29, *(uint64_u *)(v6 + 328), (uint64_t)*(uint32_u *)v25 << 2);
                    v31 = *(uint64_u *)v30;
                    *(uint64_u *)v24 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = 0;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                } else {
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)(v17 + 340) = v26;
                    *(uint32_u *)v25 = 0;
                }
                v32 = v17 + 344;
                *(uint64_u *)v32 = 0;
                v33 = (void *)(v6 + 328);
                *(uint64_u *)v32 = *(uint64_u *)v33;
                *(uint64_u *)v33 = 0;
                *(uint32_u *)v27 = 0;
                v34 = v17 + 352;
                *(uint128_t *)v34 = 0;
                v35 = (void *)(v6 + 340);
                v36 = *(uint32_u *)v35;
                v37 = (void *)(v6 + 336);
                v38 = *(uint32_u *)v37;
                if (((v38 != 0) | (v36 == 0)) != 1) {
                    v39 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
                    v40 = v17 + 360;
                    *(ptr_u *)v40 = v39;
                    if (v39 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v34 = v36;
                    memcpy(v39, *(uint64_u *)(v6 + 344), (uint64_t)*(uint32_u *)v35 << 2);
                    v41 = *(uint64_u *)v40;
                    *(uint64_u *)v34 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = 0;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                } else {
                    *(uint32_u *)v34 = v38;
                    *(uint32_u *)(v17 + 356) = v36;
                }
                v42 = v17 + 360;
                *(uint64_u *)v42 = 0;
                v43 = (void *)(v6 + 344);
                *(uint64_u *)v42 = *(uint64_u *)v43;
                *(uint64_u *)v43 = 0;
                *(uint32_u *)v37 = 0;
                *(uint64_u *)(v17 + 384) = *(uint64_u *)(v6 + 368);
                *(uint128_t *)(v17 + 368) = *(uint128_t *)(v6 + 352);
                *(uint8_t *)v5 = 128;
                *(uint32_u *)v35 = 0;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)v37 = 0;
                *(uint64_u *)v43 = 0;
                *(uint32_u *)v25 = 0;
                v45 = *(uint64_u *)v33;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)v27 = 0;
                *(uint64_u *)v33 = 0;
                *(uint64_u *)v22 = 4;
                *(uint64_u *)v19 = 4;
            continue_b30:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 6160;
        } while ((uint64_t)v3 != (uint64_t)v1 * 6160 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_143d131d0(struct s_143d131d0_0 *a1, struct s_143d131d0_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v16, v17;
    void *v2, *v3, *v5, *v12, *v14, *v18;
    uint64_t v4, v6, v13;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v3 + 16 + (v4 << 4);
                v7 = *(uint32_u *)v6;
                v8 = a1->f0x0_32 - 1;
                v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (void *)a1->f0x8_64;
                v13 = (v11 >> 7) & v8;
                for (;;) {
                    v14 = v12 + v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v8;
                }
                v17 = ctz32(v16);
                *(uint8_t *)(v14 + v17) = (uint8_t)v11 & 0x7f;
                v18 = v14 + (v17 << 4);
                *(uint32_u *)(v18 + 16) = *(uint32_u *)v6;
                *(uint64_u *)(v18 + 20) = *(uint64_u *)(v6 + 4);
                *(uint32_u *)(v18 + 28) = *(uint32_u *)(v6 + 12);
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 272;
        } while ((uint64_t)v3 != (uint64_t)v1 * 272 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

int8_t sub_143d132e0(struct s_143d132e0_0 *a1, struct s_143d132e0_1 *a2)
{
    struct s_143d132e0_32 *v1;
    struct s_143d132e0_33 *v2;
    struct s_143d132e0_34 *v3;
    uint8_t v4, v8;
    struct s_143d132e0_35 *v5;
    struct s_143d132e0_36 *v6;
    struct s_143d132e0_37 *v7;
    struct s_143d132e0_38 *v9;
    struct s_143d132e0_39 *v10;

    v1 = (struct s_143d132e0_32 *)a2->f0xc8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_143d132e0_33 *)sub_140830a60(v1->f0x9c_32);
    }
    v3 = (struct s_143d132e0_34 *)a2->f0xd0_64;
    if (v3 == NULL) {
        v4 = a2->f0xd8_8;
    } else {
        v5 = (struct s_143d132e0_35 *)sub_140830a60(v3->f0x9c_32);
        v4 = a2->f0xd8_8;
        if (v5 != NULL) {
            sub_143d0fb40(a1, v5);
            v6 = (struct s_143d132e0_36 *)v5->f0xc8_64;
            if (v6 != NULL) {
                if (sub_140830a60(v6->f0x9c_32) == (uint64_t)a2) {
                    sub_143d0fb40(v5, a1);
                }
            }
            v7 = (struct s_143d132e0_37 *)v5->f0xd0_64;
            if (v7 != NULL) {
                if (sub_140830a60(v7->f0x9c_32) == (uint64_t)a2) {
                    sub_143d0fb60(v5, a1);
                }
            }
        }
    }
    if (v2 == NULL) {
        v8 = (v4 >> 1) & 1;
        a1->f0xd8_8 = ((v4 & 1) << 1) | v8 | (a1->f0xd8_8 & 0xfc);
        return v8;
    }
    sub_143d0fb60(a1, v2);
    v9 = (struct s_143d132e0_38 *)v2->f0xc8_64;
    if (v9 != NULL) {
        if (sub_140830a60(v9->f0x9c_32) == (uint64_t)a2) {
            sub_143d0fb40(v2, a1);
        }
    }
    v10 = (struct s_143d132e0_39 *)v2->f0xd0_64;
    if (v10 != NULL) {
        if (sub_140830a60(v10->f0x9c_32) == (uint64_t)a2) {
            sub_143d0fb60(v2, a1);
        }
    }
    v8 = (v4 >> 1) & 1;
    a1->f0xd8_8 = ((v4 & 1) << 1) | v8 | (a1->f0xd8_8 & 0xfc);
    return v8;
}

__regs_t sub_143d13430(struct s_143d13430_0 *a1)
{
    uint128_t xmm0;
    struct s_143d13430_32 *v1, *v3;
    struct s_143d13430_33 *v2;
    uint64_t v4, v5;

    v1 = (struct s_143d13430_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_143d13430_33 *)sub_1406ca320(a1);
    if ((uint64_t)v2 == (v1->f0x8_64 & 0xfffffffffffffff0)) {
        v3 = v1;
    } else {
        sub_143d12610(v2, v1);
        v3 = (struct s_143d13430_32 *)sub_140830b10(v2->f0x9c_32);
    }
    sub_143d132e0(v3, v1);
    v4 = v1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint64_t)v2 != v4) {
        sub_14589d5c0(*(uint32_u *)(v4 + 156));
        v5 = v3->f0x8_64;
        sub_141a01350(v5, v5 & 0xfffffffffffffff0);
    }
    return __tailcall(sub_143d12cb0(v3));
}
