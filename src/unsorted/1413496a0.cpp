#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413496a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401162b0.h"
#include "unsorted/1401167c0.h"
#include "unsorted/140347c80.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1406d7860.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140810270.h"
#include "unsorted/140901a10.h"

void class_1465ec1c0::vf11(void *a2)
{
    sub_1413498c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

void class_1465ec0c0::vf11()
{
    sub_1413496f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_1465ec140::vf11(uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_141349a00(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), &local_18);
    return;
}

void sub_1413496f0(struct s_1413496f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2;
    uint64_t v6, v9;
    struct s_1413496f0_32 *v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1400065c0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        sub_141349820(((void *)(v7->f0x10_64)));
        if (v4 == v3) {
            v8 = v3;
            goto continue_b12;
        }
        v8 = v4 + 1;
        for (;;) {
            if (v8 >= v3) {
                if (v8 == v3) {
                    v8 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b12:
        v9 = (uint64_t)(v8 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v8 & 0xf) * 24;
        v7 = (struct s_1413496f0_32 *)(v9 + 16);
        v4 = v8;
    } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    return;
}

void sub_141349820(void *a1)
{
    ((struct class_1465e86b0 *)((struct class_1465e86b0 *)((uint64_t)a1 + 592)))->vf1(); return;
}

void class_1465e86b0::vf1()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    return;
}

int8_t class_1465ec340::vf0(void *a2)
{
    void *v1;
    uint128_t v2, v4;
    uint8_t v3;

    v1 = ((char *)((void *)this)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    if ((v3 & 7) != 0) {
        v4 = (uint32_t)v2;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
    }
    return v3;
}

void sub_1413498c0(struct s_1413498c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2;
    uint64_t v6, v9;
    struct s_1413498c0_32 *v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1400065c0_32 *)(((char *)(v2)) + (v6 + 16)));
    for (;;) {
        sub_1413499f0(((void *)(v7->f0x10_64)), a2);
        if (v4 == v3) {
            v8 = v3;
        } else {
            v8 = v4 + 1;
            for (;;) {
                if (v8 >= v3) {
                    if (v8 == v3) {
                        v8 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
                v8 = v8 + 1;
            }
        }
        v9 = (uint64_t)(v8 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v8 & 0xf) * 24;
        if (v9 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v7 = (struct s_1413498c0_32 *)(v9 + 16);
        v4 = v8;
    }
    return;
}

void sub_1413499f0(void *a1, void *a2)
{
    ((struct class_1465e86f0 *)((struct class_1465e86f0 *)((uint64_t)a1 + 592)))->vf1(a2); return;
}

void sub_141349a00(struct s_141349a00_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8;
    uint64_t v6, v10;
    struct s_141349a00_32 *v7;
    uint128_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1400065c0_32 *)(((char *)(v2)) + (v6 + 16)));
    for (;;) {
        v8 = (void *)v7->f0x10_64;
        local_48 = *(uint128_t *)a2;
        sub_141349b40(v8, &local_48);
        if (v4 == v3) {
            v9 = v3;
        } else {
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) {
                        v9 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        }
        v10 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 24;
        if (v10 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v7 = (struct s_141349a00_32 *)(v10 + 16);
        v4 = v9;
    }
    return;
}

void sub_141349b40(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    ((struct class_1465e86d0 *)((struct class_1465e86d0 *)((uint64_t)a1 + 592)))->vf1(__noarg, ((struct s_14007c4d0_32 *)(&local_18)));
    return;
}

void class_1465e86d0::vf1(uint64_t a2, struct s_14007c4d0_32 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = this->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x60_64;
    v3 = 0;
    do {
        v4 = (uint64_t)v2 + v3 + 48;
        v5 = *(uint128_t *)v4;
        if ((v_fcmp_une32x4(v5, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v6 = a3->f0xc_32;
            v7 = a3->f0x0_32;
            v8 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = a3->f0x4_32;
            v10 = a3->f0x8_32;
            v11 = v_shuffle32x4(v8, v5, 0, 5, 2, 7);
            v12 = v_shuffle32x4(v8, v5, 4, 1, 2, 7);
            *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle64x2(v5, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5))));
        }
        v3 = v3 + 64;
    } while ((uint64_t)v1 << 6 != v3);
    return;
}

void class_1465e86f0::vf1(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v8;
    uint64_t v3;
    uint128_t v6, v7, v9, v10;

    v1 = this->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x60_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = ((char *)(v4)) + 80;
        v6 = *(uint128_t *)v5;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            v7 = (uint32_t)v6;
            *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
        }
        v8 = ((char *)(v4)) + 96;
        v9 = *(uint128_t *)v8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            v10 = (uint32_t)v9;
            *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
        }
        v3 = v3 + 112;
    } while ((uint64_t)v1 * 112 != v3);
    return;
}
