#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14293c520.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140080df0.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141ce7020.h"
#include "unsorted/141ce7390.h"
#include "unsorted/141d11210.h"
#include "unsorted/142217460.h"
#include "unsorted/142218b10.h"
#include "unsorted/14274bad0.h"
#include "unsorted/1429273f0.h"
#include "unsorted/14292b600.h"
#include "unsorted/14293c4a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145a3f330.h"
#include "unsorted/145a92590.h"
#include "unsorted/145b85500.h"

struct class_1463012d0 *class_1463012d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463012d0::vf2(uint32_t a2)
{
    struct class_1463012d0 *self = this;
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5, *v6;

    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x60_64))->vf1(a2);
    VCALL(&self->f0x60_64, 6)(((char *)((void *)self)) + 96);
    if (self->f0x1070_32 != self->f0x106c_32) {
        sub_145b85500(((struct s_14005b720_0 *)(((char *)((void *)self)) + 4200)));
    }
    v1 = self->f0x10e8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)self + 4247) & 0xfffffffffffffff0);
    }
    self->f0x10e8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4312) = 0;
    v2 = self->f0x1044_32;
    if (v2 != 0) {
        v3 = (void *)self->f0x1048_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            v6 = *(ptr_u *)v5;
            VCALL(v6, 2)(v6);
            v4 = v4 + 8;
            *(uint128_u *)(*(uint64_u *)v5 + 8) = 0;
        } while ((uint64_t)v2 << 3 != v4);
    }
    self->f0x58_64 = 0;
    return;
}

int32_t class_1463012d0::vf6(void *a2)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v14;
    void *v4, *v8;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293c6a8;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v2;
                }
                v2 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 52);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v2;
            continue_14293c6a8:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 1;
            break;
        }
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int8_t class_1463011f0::vf7()
{
    uint64_t rdx;
    bool v1;

    v1 = (uint32_t)this->vt->vf6(this, rdx)   - 2 < 4;
    return v1;
}

int32_t class_1463011f0::vf8(uint64_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)this->vt->vf6(this, a2);
    v2 = (uint8_t)this->vt->vf15(this, a2)   == 0 ? (uint32_t)(v1 == 8) : (uint32_t)(v1 - 7 < 3);
    return v2;
}

int8_t class_1463011f0::vf9()
{
    uint64_t rdx;
    bool v1;

    v1 = (uint32_t)this->vt->vf6(this, rdx)   != 0;
    return v1;
}

int8_t class_1463011f0::vf10()
{
    uint64_t rdx;
    bool v1;

    v1 = (uint32_t)this->vt->vf6(this, rdx)   > 1;
    return v1;
}

int8_t class_1463011f0::vf11()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint32_t)this->vt->vf6(this, rdx)   & 0xfffffffe) == 8;
    return v1;
}

int8_t class_1463011f0::vf12()
{
    uint64_t rdx;
    bool v1;

    v1 = (uint32_t)this->vt->vf6(this, rdx)   == 7;
    return v1;
}

int8_t class_1463011f0::vf13()
{
    uint64_t rdx;
    bool v1;

    v1 = (uint32_t)this->vt->vf6(this, rdx)   == 5;
    return v1;
}

int32_t class_1463012d0::vf14(void *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v14, v15, v16;
    uint64_t v2, v13, v19, v23;
    void *v4, *v8, *v18, *v20, *v21, *v22;
    uint128_t v5, v9;
    uint8_t v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)a2;
        v4 = (void *)this->f0x1060_64;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = v3 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    v13 = v12 * 48;
                    if (*(uint32_u *)(((char *)(v8)) + 16 + v13) != v3) goto continue_14293c897;
                    v14 = (v7 << 4) | v12;
                    if (v14 == -1) {
                        v2 = 0;
                        goto L_b11;
                    }
                    v2 = (v13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 784 + (v12 & 0xf) * 48 + 57);
                    goto L_b11;
                continue_14293c897:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = 0;
    }
L_b11:
    v16 = this->f0x1044_32;
    if (v16 == 0) {
        v17 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v17);
    }
    v18 = (void *)this->f0x1048_64;
    v19 = 0;
    do {
        v20 = ((char *)(v18)) + v19;
        v21 = *(ptr_u *)v20;
        if ((uint8_t)VCALL(v21, 8)(v21, a2)   == 0) goto continue_b15;
        v22 = *(ptr_u *)v20;
        v23 = VCALL(v22, 13)(v22, a2);
        if ((uint8_t)v23 != 0) {
            v17 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v17);
        }
    continue_b15:
        v19 = v19 + 8;
    } while ((uint64_t)v16 << 3 != v19);
    v17 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v17);
}

int32_t class_1463012d0::vf15(uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v5, *v6, *v7;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = (void *)this->f0x1048_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        v6 = *(ptr_u *)v5;
        if ((uint8_t)VCALL(v6, 8)(v6, a2)   == 0) goto continue_b4;
        v7 = *(ptr_u *)v5;
        if ((uint8_t)VCALL(v7, 14)(v7, a2)   == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
    continue_b4:
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int32_t class_1463012d0::vf16(uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v5, *v6, *v7;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = (void *)this->f0x1048_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        v6 = *(ptr_u *)v5;
        if ((uint8_t)VCALL(v6, 8)(v6, a2)   == 0) goto continue_b4;
        v7 = *(ptr_u *)v5;
        if ((uint8_t)VCALL(v7, 15)(v7, a2)   == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
    continue_b4:
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int8_t class_1463011f0::vf17()
{
    uint64_t rdx;
    bool v1;

    v1 = (uint32_t)this->vt->vf6(this, rdx)   == 9;
    return v1;
}

uint64_t class_1463012d0::vf18(void *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14;
    uint64_t v2;
    void *v4, *v8;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293cb14;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v2;
                }
                v2 = *(uint64_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 32);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v2;
            continue_14293cb14:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
        v6 = v7 + 1;
    }
}

float class_1463012d0::vf19(void *a2)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v15, v16;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return as_f32(v2);
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293cbfc;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return as_f32(v2);
                }
                v14 = (v12 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 784);
                v15 = *(uint32_u *)(v14 + 40);
                if (v15 == 0) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return as_f32(v2);
                }
                v2 = as_u32(((float)(int64_t)(uint64_t)*(uint32_u *)(v14 + 44) + *(float_u *)(v14 + 48)) / (float)(int64_t)(uint64_t)v15);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return as_f32(v2);
            continue_14293cbfc:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return as_f32(v2);
}

void class_1463012d0::vf20(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1048_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 18)(v4, a2, a3);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
}

void class_1463012d0::vf21(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1044_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1048_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 19)(v4, a2, a3);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
}

void class_1463012d0::vf22(void *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v19, v23, v26, v27, v29, v30;
    void *v3, *v7, *v18, *v20, *v22, *v25;
    uint128_t v4, v8;
    uint64_t v15, v16, v17, v21, v24, v28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x1060_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 48) != v2) goto continue_14293ce04;
                if ((v11 | (v6 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
                }
                v12 = v1 << 4;
                if (v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf)))) break;
                        v14 = v13 + 1;
                        if (v12 == v14) {
                            v13 = v12;
                            break;
                        }
                        v13 = v14;
                    }
                }
                v15 = (uint64_t)(v1 & 0xfffffff) * 784;
                v16 = (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf) * 48;
                if (v16 == v15) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
                }
                v17 = v16 + 16;
                do {
                    v18 = ((char *)(v3)) + v17;
                    if (*(uint32_u *)v18 != *(uint32_u *)a2) {
                        if (*(uint8_t *)(((char *)(v18)) + 41) == 1 && (*(uint32_u *)(((char *)(v18)) + 36) & 0xfffffffe) == 8) {
                            v19 = this->f0x1044_32;
                            if (v19 != 0) {
                                v20 = (void *)this->f0x1048_64;
                                v21 = 0;
                                for (;;) {
                                    v22 = *(ptr_u *)(((char *)(v20)) + v21);
                                    if ((uint8_t)VCALL(v22, 20)(v22, a2, v18)   != 0) break;
                                    v21 = v21 + 8;
                                    if ((uint64_t)v19 << 3 == v21) goto L_b32;
                                }
                                v23 = a3->f0x4_32;
                                if (v23 != a3->f0x0_32) {
                                    v24 = v23;
                                    v25 = (void *)a3->f0x8_64;
                                } else {
                                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                                    v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                                    v27 = a3->f0x4_32;
                                    if (v27 != 0) {
                                        memcpy(v25, ((void *)(a3->f0x8_64)), (uint64_t)v27 << 2);
                                    }
                                    v28 = a3->f0x8_64;
                                    if (v28 != 0) {
                                        sub_144d9c130(v28);
                                    }
                                    a3->f0x8_64 = (uint64_t)v25;
                                    a3->f0x0_32 = v26;
                                    v24 = a3->f0x4_32;
                                }
                                a3->f0x4_32 = v24 + 1;
                                *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 2)) = *(uint32_u *)v18;
                            }
                        }
                    }
                L_b32:
                    if (v13 == v12) {
                        v29 = v12;
                        goto continue_b40;
                    }
                    v29 = v13 + 1;
                    for (;;) {
                        if (v29 >= v12) {
                            if (v29 == v12) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf)))) goto continue_b40;
                        v29 = v29 + 1;
                    }
                    v29 = v12;
                continue_b40:
                    v17 = (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf) * 48 + 16;
                    v13 = v29;
                } while (v17 != v15 + 16);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
            continue_14293ce04:
                v30 = (v10 - 1) & v10;
                v10 = v30;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
}

int32_t class_1463012d0::vf23(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v14, v18, v22, v24;
    void *v4, *v8, *v21;
    uint128_t v5, v9;
    uint64_t v15, v16, v17, v19, v20, v23;
    uint8_t local_bc[36];
    uint8_t local_98[104];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    if (this->f0x1044_32 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if ((uint8_t)this->vt->vf10(this)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if ((uint8_t)this->vt->vf7(this)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v2 = this->f0x1058_32;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293d10b;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v1 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                *(uint32_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 52) = 7;
                v14 = *(uint32_u *)a2;
                v15 = (uint64_t)&local_98[15] & 0xfffffffffffffff0;
                *(v256_u *)&local_bc[4] = *(v256_u *)a3;
                if (v15 != 0) {
                    *(uint32_u *)v15 = v14;
                    *(v256_u *)(v15 + 4) = *(v256_u *)local_bc;
                    *(uint32_u *)(v15 + 36) = *(uint32_u *)&local_bc[32];
                    *(ptr_u *)(v15 + 40) = this;
                }
                *(ptr_u *)&local_98[80] = (void *)sub_14293dd10;
                *(ptr_u *)&local_98[88] = (void *)sub_1405591b0;
                *(ptr_u *)&local_98[96] = (void *)sub_140004380;
                v16 = sub_145a3f520(((struct s_145a3f590_0 *)(((char *)((void *)this)) + 96)), ((struct s_14006be10_32 *)(local_98)));
                v17 = *(uint64_u *)&local_98[96];
                if (v17 != 0) {
                    ((fn_t)v17)(v15);
                }
                if ((uint8_t)v16 != 0) {
                    v1 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4184)), ((struct s_1400155c0_1 *)(local_98)), a2);
                v18 = *(uint32_u *)&local_98[12];
                if (*(uint8_t *)&local_98[16] == 0) {
                    v19 = v18 >> 4;
                    v20 = v18 & 0xf;
                    v21 = *(ptr_u *)local_98;
                } else {
                    v21 = *(ptr_u *)local_98;
                    v22 = v18 & 0xf;
                    v19 = v18 >> 4;
                    v23 = v22 * 48 + (v19 * 784 + (uint64_t)v21);
                    *(uint32_u *)(v23 + 16) = *(uint32_u *)a2;
                    *(uint128_u *)(v23 + 24) = 0;
                    *(uint64_u *)(v23 + 48) = 0;
                    *(uint16_u *)(v23 + 56) = 256;
                    v20 = v22;
                }
                *(uint32_u *)(((char *)(v21)) + v19 * 784 + ((uint32_t)(v20 * 3) << 4) + 52) = 4;
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v1;
            continue_14293d10b:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v1;
}

int32_t class_1463012d0::vf24(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v16, v20, v24, v26;
    void *v4, *v8, *v15, *v23;
    uint128_t v5, v9;
    uint64_t v14, v17, v18, v19, v21, v22, v25;
    uint8_t local_bc[36];
    uint8_t local_98[104];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    if (this->f0x1044_32 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if ((uint8_t)this->vt->vf10(this)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    if ((uint8_t)this->vt->vf8(this, a2)   == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v2 = this->f0x1058_32;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)this->f0x1060_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293d34b;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v1 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                v14 = (v12 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 784);
                v15 = (void *)(v14 + 52);
                if (*(uint32_u *)v15 == 7) {
                    *(uint8_t *)(v14 + 56) = 1;
                }
                *(uint32_u *)v15 = 5;
                v16 = *(uint32_u *)a2;
                v17 = (uint64_t)&local_98[15] & 0xfffffffffffffff0;
                *(v256_u *)&local_bc[4] = *(v256_u *)a3;
                if (v17 != 0) {
                    *(uint32_u *)v17 = v16;
                    *(v256_u *)(v17 + 4) = *(v256_u *)local_bc;
                    *(uint32_u *)(v17 + 36) = *(uint32_u *)&local_bc[32];
                    *(ptr_u *)(v17 + 40) = this;
                }
                *(ptr_u *)&local_98[80] = (void *)sub_14293d660;
                *(ptr_u *)&local_98[88] = (void *)sub_1405591b0;
                *(ptr_u *)&local_98[96] = (void *)sub_140004380;
                v18 = sub_145a3f520(((struct s_145a3f590_0 *)(((char *)((void *)this)) + 96)), ((struct s_14006be10_32 *)(local_98)));
                v19 = *(uint64_u *)&local_98[96];
                if (v19 != 0) {
                    ((fn_t)v19)(v17);
                }
                if ((uint8_t)v18 != 0) {
                    v1 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v1;
                }
                sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4184)), ((struct s_1400155c0_1 *)(local_98)), a2);
                v20 = *(uint32_u *)&local_98[12];
                if (*(uint8_t *)&local_98[16] == 0) {
                    v21 = v20 >> 4;
                    v22 = v20 & 0xf;
                    v23 = *(ptr_u *)local_98;
                } else {
                    v23 = *(ptr_u *)local_98;
                    v24 = v20 & 0xf;
                    v21 = v20 >> 4;
                    v25 = v24 * 48 + (v21 * 784 + (uint64_t)v23);
                    *(uint32_u *)(v25 + 16) = *(uint32_u *)a2;
                    *(uint128_u *)(v25 + 24) = 0;
                    *(uint64_u *)(v25 + 48) = 0;
                    *(uint16_u *)(v25 + 56) = 256;
                    v22 = v24;
                }
                *(uint32_u *)(((char *)(v23)) + v21 * 784 + ((uint32_t)(v22 * 3) << 4) + 52) = 8;
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v1;
            continue_14293d34b:
                v26 = (v11 - 1) & v11;
                v11 = v26;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v1;
}

int32_t class_1463012d0::vf25(uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2, v3;
    void *v4, *v6, *v7, *v8;

    v1 = this->vt->vf12(this);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v3 = this->f0x1044_32;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v2;
    }
    v4 = (void *)this->f0x1048_64;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        v7 = *(ptr_u *)v6;
        if ((uint8_t)VCALL(v7, 8)(v7, a2)   == 0) goto continue_b5;
        v8 = *(ptr_u *)v6;
        if ((uint8_t)VCALL(v8, 11)(v8, a2)   == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v2;
        }
    continue_b5:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v2;
}

int32_t class_1463012d0::vf26(void *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    if ((uint8_t)this->vt->vf12(this)   == 0) {
        return 0;
    }
    if ((uint8_t)this->vt->vf15(this, a2)   == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v1 = this->f0x1058_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)this->f0x1060_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 48) != v2) goto continue_14293d604;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return 0;
                }
                *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 56) = 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return 0;
            continue_14293d604:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return 0;
}

void sub_14293d660(struct s_14293d660_0 *a1)
{
    uint64_t rbp;
    struct s_14293d660_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v23, v26, v27, v30, v31, v32, v33,
        v35;
    void *v4, *v8, *v17, *v19, *v20, *v21, *v24, *v28;
    uint128_t v5, v9, v25, v29;
    uint64_t v18, v34, v36, v37;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_14293d660_32 *)a1->f0x28_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 != 0) {
        v3 = a1->f0x0_32;
        v4 = (void *)v1->f0x1060_64;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = v3 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293d6f0;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    *(uint32_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 48) = 0;
                    goto break_b10;
                continue_14293d6f0:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, 10, a1);
    *(ptr_u *)local_90 = v1;
    *(ptr_u *)local_a0 = v1;
    *(ptr_u *)&local_90[8] = a1;
    *(ptr_u *)&local_a0[8] = a1;
    v15 = v1->f0x1044_32;
    if (v15 == 0) {
        v16 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v17 = (void *)v1->f0x1048_64;
        local_a8 = (uint64_t)v1;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            v20 = *(ptr_u *)v19;
            if ((uint8_t)VCALL(v20, 8)(v20, a1)   == 0) goto continue_b14;
            v21 = *(ptr_u *)v19;
            *(ptr_u *)local_60 = local_a0;
            *(ptr_u *)&local_60[8] = (void *)sub_14293daf0;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(ptr_u *)local_80 = local_90;
            *(ptr_u *)&local_80[8] = (void *)sub_14293dbf0;
            *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            if ((uint8_t)VCALL(v21, 10)(v21, a1, local_80, local_60)   == 0) {
                v1 = (struct s_14293d660_32 *)local_a8;
                v16 = 0;
                goto L_b17;
            }
        continue_b14:
            v18 = v18 + 8;
        } while ((uint64_t)v15 << 3 != v18);
        v1 = (struct s_14293d660_32 *)local_a8;
        v16 = (v18 & 0xffffffffffffff00) | 1;
    }
L_b17:
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v22 = v1->f0x1058_32;
    if (v22 != 0) {
        v23 = a1->f0x0_32;
        v24 = (void *)v1->f0x1060_64;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = v23 >> 7;
        for (;;) {
            v27 = v26 & (v22 - 1);
            v28 = ((char *)(v24)) + (uint64_t)v27 * 784;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v28)) + 16 + v32 * 48) != v23) goto continue_14293d8b6;
                    v33 = (v27 << 4) | v32;
                    if (v33 == -1) goto break_b27;
                    v34 = (v32 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v33 >> 4) * 784);
                    *(uint32_u *)(v34 + 52) = ((uint64_t)(uint8_t)v16 << 1) + 2;
                    *(uint8_t *)(v34 + 56) = 0;
                    goto break_b27;
                continue_14293d8b6:
                    v35 = (v31 - 1) & v31;
                    v31 = v35;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
    }
break_b27:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, ((uint64_t)((uint8_t)v16 ^ 1) << 1) + 13, a1);
    v36 = a1->f0x10_64;
    if (v36 != 0) {
        v37 = a1->f0x8_64;
        if (v37 == 0) {
            ((fn_t)v36)(a1, v16);
        } else {
            ((fn_t)v36)(v37, a1, v16);
        }
    }
    return;
}

void sub_14293d970(struct s_14293d970_0 *a1, struct s_14293d970_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 784;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 48) != v2) goto continue_14293d9f0;
                        v12 = v1 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b19;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b19:
                        a2->f0x8_32 = v12;
                        a2->f0xc_32 = v14;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14293d9f0:
                        v17 = (v10 - 1) & v10;
                        v10 = v17;
                    } while (v10 != 0);
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(((char *)(v7)) + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 784 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_141ce7390(a1, v20 << 1);
    }
    return;
}

int32_t sub_14293daf0(struct s_14293daf0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14293daf0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v18;
    void *v5, *v9, *v16, *v17;
    uint128_t v6, v10;
    uint64_t v15;

    if (a3 == 8) {
        v1 = (struct s_14293daf0_32 *)a1->f0x0_64;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
        v2 = v1->f0x1058_32;
        if (v2 == 0) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v3;
        }
        v4 = *(uint32_u *)a1->f0x8_64;
        v5 = (void *)v1->f0x1060_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 48) != v4) goto continue_14293db84;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        v3 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                        return v3;
                    }
                    v15 = (v13 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 784);
                    v16 = (void *)(v15 + 24);
                    *(uint64_u *)v16 = *(uint64_u *)v16 - a4;
                    v17 = (void *)(v15 + 44);
                    *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
                    v3 = (a4 & 0xffffffffffffff00) | *(uint8_t *)(v15 + 56);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                continue_14293db84:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    return 0;
}

int32_t sub_14293dbf0(struct s_14293dbf0_0 *a1, uint64_t a2, float a3)
{
    struct s_14293dbf0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v15, v17;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t v14, v16;

    v1 = (struct s_14293dbf0_32 *)a1->f0x0_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = (void *)v1->f0x1060_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v2 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = v13 * 48;
                if (*(uint32_u *)(((char *)(v9)) + 16 + v14) != v4) goto continue_14293dc80;
                v15 = (v8 << 4) | v13;
                if (v15 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                }
                v16 = (v13 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 784);
                *(float_u *)(v16 + 48) = 1.0f - ((float)(int64_t)(uint64_t)*(uint32_u *)(v16 + 44) + a3) / (float)(int64_t)(uint64_t)*(uint32_u *)(v16 + 40);
                v3 = (v14 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 56);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v3;
            continue_14293dc80:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v3;
}

void sub_14293dd10(struct s_14293dd10_0 *a1)
{
    uint64_t rbp;
    struct s_14293dd10_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v23, v26, v27, v30, v31, v32, v33,
        v35;
    void *v4, *v8, *v17, *v19, *v20, *v21, *v24, *v28;
    uint128_t v5, v9, v25, v29;
    uint64_t v18, v34, v36, v37;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_14293dd10_32 *)a1->f0x28_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 != 0) {
        v3 = a1->f0x0_32;
        v4 = (void *)v1->f0x1060_64;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = v3 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293dda0;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    *(uint32_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 48) = 0;
                    goto break_b10;
                continue_14293dda0:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, 3, a1);
    *(ptr_u *)local_90 = v1;
    *(ptr_u *)local_a0 = v1;
    *(ptr_u *)&local_90[8] = a1;
    *(ptr_u *)&local_a0[8] = a1;
    v15 = v1->f0x1044_32;
    if (v15 == 0) {
        v16 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v17 = (void *)v1->f0x1048_64;
        local_a8 = (uint64_t)v1;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            v20 = *(ptr_u *)v19;
            if ((uint8_t)VCALL(v20, 8)(v20, a1)   == 0) goto continue_b14;
            v21 = *(ptr_u *)v19;
            *(ptr_u *)local_60 = local_a0;
            *(ptr_u *)&local_60[8] = (void *)sub_14293e020;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(ptr_u *)local_80 = local_90;
            *(ptr_u *)&local_80[8] = (void *)sub_14293e120;
            *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            if ((uint8_t)VCALL(v21, 9)(v21, a1, local_80, local_60)   == 0) {
                v1 = (struct s_14293dd10_32 *)local_a8;
                v16 = 0;
                goto L_b17;
            }
        continue_b14:
            v18 = v18 + 8;
        } while ((uint64_t)v15 << 3 != v18);
        v1 = (struct s_14293dd10_32 *)local_a8;
        v16 = (v18 & 0xffffffffffffff00) | 1;
    }
L_b17:
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v22 = v1->f0x1058_32;
    if (v22 != 0) {
        v23 = a1->f0x0_32;
        v24 = (void *)v1->f0x1060_64;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = v23 >> 7;
        for (;;) {
            v27 = v26 & (v22 - 1);
            v28 = ((char *)(v24)) + (uint64_t)v27 * 784;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v28)) + 16 + v32 * 48) != v23) goto continue_14293df66;
                    v33 = (v27 << 4) | v32;
                    if (v33 == -1) goto break_b27;
                    v34 = (v32 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v33 >> 4) * 784);
                    *(uint32_u *)(v34 + 52) = (uint8_t)v16 != 0 ? (uint32_t)8 : 2;
                    *(uint8_t *)(v34 + 56) = 0;
                    goto break_b27;
                continue_14293df66:
                    v35 = (v31 - 1) & v31;
                    v31 = v35;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
    }
break_b27:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_141d11210(v1->f0x30_64, v1->f0x38_64, (uint64_t)((uint8_t)v16 ^ 1) * 3 + 6, a1);
    v36 = a1->f0x10_64;
    if (v36 != 0) {
        v37 = a1->f0x8_64;
        if (v37 == 0) {
            ((fn_t)v36)(a1, v16);
        } else {
            ((fn_t)v36)(v37, a1, v16);
        }
    }
    return;
}

int32_t sub_14293e020(struct s_14293e020_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14293e020_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v18;
    void *v5, *v9, *v16, *v17;
    uint128_t v6, v10;
    uint64_t v15;

    if (a3 == 8) {
        v1 = (struct s_14293e020_32 *)a1->f0x0_64;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
        v2 = v1->f0x1058_32;
        if (v2 == 0) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
            return v3;
        }
        v4 = *(uint32_u *)a1->f0x8_64;
        v5 = (void *)v1->f0x1060_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 48) != v4) goto continue_14293e0b4;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        v3 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                        return v3;
                    }
                    v15 = (v13 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 784);
                    v16 = (void *)(v15 + 24);
                    *(uint64_u *)v16 = *(uint64_u *)v16 + a4;
                    v17 = (void *)(v15 + 44);
                    *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                    v3 = (a4 & 0xffffffffffffff00) | *(uint8_t *)(v15 + 56);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                continue_14293e0b4:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    return 0;
}

int32_t sub_14293e120(struct s_14293e120_0 *a1, uint64_t a2, float a3)
{
    struct s_14293e120_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v15, v17;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t v14, v16;

    v1 = (struct s_14293e120_32 *)a1->f0x0_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
        return v3;
    }
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = (void *)v1->f0x1060_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v2 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = v13 * 48;
                if (*(uint32_u *)(((char *)(v9)) + 16 + v14) != v4) goto continue_14293e1b0;
                v15 = (v8 << 4) | v13;
                if (v15 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                    return v3;
                }
                v16 = (v13 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 784);
                *(float_u *)(v16 + 48) = ((float)(int64_t)(uint64_t)*(uint32_u *)(v16 + 44) + a3) / (float)(int64_t)(uint64_t)*(uint32_u *)(v16 + 40);
                v3 = (v14 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 56);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return v3;
            continue_14293e1b0:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return v3;
}

void sub_14293e240(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint64_u *)v1 = a2;
        *(ptr_u *)(v1 + 8) = a1;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14293e730;
    *(ptr_u *)&local_69[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_145a3f520(((struct s_145a3f590_0 *)(((char *)(a1)) + 96)), ((struct s_14006be10_32 *)(local_78)));
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}

int32_t sub_14293e2b0(void *a1, uint64_t a2, void *a3)
{
    struct s_14293e2b0_32 *v1;
    uint32_t v2, v6, v9, v10, v11, v13, v14, v15, v16, v20;
    uint64_t v3, v4, v7, v8, v12, v18, v19;
    void *v5;
    bool v17;
    uint8_t local_30[17];

    v1 = ((struct s_14293e2b0_32 *)(*(ptr_u *)a1));
    sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 4184)), ((struct s_1400155c0_1 *)(local_30)), a3);
    v2 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_30;
    } else {
        v5 = *(ptr_u *)local_30;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        v7 = v6 * 48 + (v3 * 784 + (uint64_t)v5);
        *(uint32_u *)(v7 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v7 + 24) = 0;
        *(uint64_u *)(v7 + 48) = 0;
        *(uint16_u *)(v7 + 56) = 256;
        v4 = v6;
    }
    v8 = ((uint32_t)(v4 * 3) << 4) + (v3 * 784 + (uint64_t)v5);
    *(uint128_u *)(v8 + 24) = 0;
    *(uint64_u *)(v8 + 48) = 0;
    *(uint16_u *)(v8 + 56) = 256;
    v9 = v1->f0x1068_32;
    if (v1->f0x1070_32 - v1->f0x106c_32 >= v9) {
        return 0;
    }
    v10 = v9;
    do {
        v11 = v10 - 1;
        v12 = v1->f0x1070_32;
        for (;;) {
            v13 = *(uint32_u *)(v1->f0x1078_64 + ((uint64_t)((uint32_t)v12 & v11) << 2));
            if (v13 != (uint32_t)v12) {
                v14 = v1->f0x1070_32;
                if (v13 < (uint32_t)v12) break;
                v12 = v14;
            } else {
                v15 = v12 + 1;
                v16 = v1->f0x1070_32;
                v17 = (uint32_t)v12 == v16;
                v1->f0x1070_32 = v17 ? v15 : v16;
                v18 = v17 ? v12 : (uint64_t)v16;
                if ((uint32_t)v12 == v16) {
                    v19 = (uint64_t)((uint32_t)v18 & v11) << 2;
                    *(uint32_u *)(v1->f0x1080_64 + v19) = *(uint32_u *)a3;
                    *(uint32_u *)(v1->f0x1078_64 + v19) = v15;
                    return 0;
                }
                v12 = v18;
            }
        }
        v20 = v1->f0x1068_32;
        v10 = v20;
    } while (v14 - v1->f0x106c_32 < v10);
    return 0;
}

void sub_14293e3e0(void *a1)
{
    struct s_14293e3e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    bool v8;
    uint64_t v9, v10;
    uint32_t local_14;

    v1 = ((struct s_14293e3e0_32 *)(*(ptr_u *)a1));
    local_14 = 0;
    for (;;) {
        if (v1->f0x106c_32 != v1->f0x1070_32) {
            v2 = v1->f0x1068_32;
            v3 = v2 - 1;
            for (;;) {
                v4 = v1->f0x106c_32;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(v1->f0x1078_64 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) goto continue_14293e43f;
                v7 = v1->f0x106c_32;
                v8 = v4 == v7;
                v1->f0x106c_32 = v8 ? v5 : v7;
                if (v8) {
                    v9 = (uint64_t)((uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3) << 2;
                    local_14 = *(uint32_u *)(v1->f0x1080_64 + v9);
                    *(uint32_u *)(v1->f0x1078_64 + v9) = v4 + v2;
                    sub_14293e4e0(((struct s_14293e4e0_0 *)(v1)), &local_14);
                    break;
                }
            continue_14293e43f:
                if (v5 > v6) goto continue_14293e441;
            }
        }
        if (v1->f0x1070_32 != v1->f0x106c_32) {
            sub_145a3f520(((struct s_145a3f590_0 *)(((char *)((void *)v1)) + 96)), ((struct s_14006be10_32 *)(((char *)((void *)v1)) + 4232)));
        } else {
            sub_145a92590(((struct s_145a92590_0 *)(v1)));
            sub_145b85500(((struct s_14005b720_0 *)(((char *)((void *)v1)) + 4200)));
            v10 = v1->f0x10e8_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v1 + 4247) & 0xfffffffffffffff0);
            }
            v1->f0x10e8_64 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 4312) = 0;
        }
        return;
    continue_14293e441:;
    }
}

void sub_14293e4e0(struct s_14293e4e0_0 *a1, void *a2)
{
    struct s_14293e4e0_32 *v1;
    struct s_14293e4e0_33 *v2;
    uint32_t v3, v7, v11, v14, v15, v16, v17, v21;
    void *v4, *v6, *v10, *v20;
    uint64_t v5, v8, v9, v12, v13, v18, v19, v22;
    uint8_t local_78[32];
    uint8_t local_50[17];

    if (a1->f0x1044_32 == 0) {
        return;
    }
    v1 = (struct s_14293e4e0_32 *)a1->f0x58_64;
    v2 = (struct s_14293e4e0_33 *)sub_14292cf90(v1->f0x30_32, ((void *)(v1->f0x38_64)), *(uint32_u *)a2);
    if (v2 == NULL) {
        return;
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    if (v2->f0x14_32 != 0) {
        v3 = a1->f0x1044_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x1048_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v4)) + v5);
                VCALL(v6, 7)(v6, a2, a1->f0x58_64, local_78);
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
            if (*(uint32_u *)&local_78[16] != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
                sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4184)), ((struct s_1400155c0_1 *)(local_50)), a2);
                v7 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v8 = v7 >> 4;
                    v9 = v7 & 0xf;
                    v10 = *(ptr_u *)local_50;
                } else {
                    v10 = *(ptr_u *)local_50;
                    v11 = v7 & 0xf;
                    v8 = v7 >> 4;
                    v12 = v11 * 48 + (v8 * 784 + (uint64_t)v10);
                    *(uint32_u *)(v12 + 16) = *(uint32_u *)a2;
                    *(uint128_u *)(v12 + 24) = 0;
                    *(uint64_u *)(v12 + 48) = 0;
                    *(uint16_u *)(v12 + 56) = 256;
                    v9 = v11;
                }
                v13 = ((uint32_t)(v9 * 3) << 4) + (v8 * 784 + (uint64_t)v10);
                *(uint128_u *)(v13 + 24) = *(uint128_t *)local_78;
                v14 = *(uint32_u *)&local_78[16];
                *(uint32_u *)(v13 + 40) = v14;
                v15 = *(uint32_u *)&local_78[20];
                *(uint32_u *)(v13 + 44) = v15;
                *(uint8_t *)(v13 + 57) = v2->f0x30_8 ^ 1;
                if (*(uint32_u *)&local_78[28] != 0) {
                    v16 = 1;
                } else if (v14 != v15) {
                    v16 = 4;
                } else {
                    v16 = 9 - (uint32_t)(*(uint32_u *)&local_78[24] == 0);
                }
                *(uint32_u *)(v13 + 52) = v16;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
                return;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    sub_14293d970(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4184)), ((struct s_1400155c0_1 *)(local_50)), a2);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v21 = v17 & 0xf;
        v18 = v17 >> 4;
        v22 = v21 * 48 + (v18 * 784 + (uint64_t)v20);
        *(uint32_u *)(v22 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v22 + 24) = 0;
        *(uint64_u *)(v22 + 48) = 0;
        *(uint16_u *)(v22 + 56) = 256;
        v19 = v21;
    }
    *(uint32_u *)(((char *)(v20)) + v18 * 784 + ((uint32_t)(v19 * 3) << 4) + 52) = 8;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80)));
    return;
}

void sub_14293e730(void *a1)
{
    void *v1, *v2;
    uint8_t local_20[32];

    v1 = *(ptr_u *)a1;
    *(ptr_u *)local_20 = ((char *)(a1)) + 8;
    *(ptr_u *)&local_20[8] = (void *)sub_14293e780;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v2 = *(ptr_u *)v1;
    VTCALL(v2, 21)(v1, local_20, v2, sub_1401167b0);
    return;
}

void sub_14293e780(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_14293e780_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v17, v18, v20, v21;
    void *v4, *v8, *v15, *v16, *v19;
    uint128_t v5, v9;
    uint64_t v14;

    v1 = ((struct s_14293e780_32 *)(*(ptr_u *)a1));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f80)));
    v2 = v1->f0x1058_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)v1->f0x1060_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 48) != v3) goto continue_14293e809;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
                }
                v14 = (v12 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 784);
                v15 = (void *)(v14 + 52);
                if (*(uint32_u *)v15 == a4) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
                }
                if (a4 == 4 || a4 == 9) {
                    v16 = (void *)(v14 + 44);
                    v17 = *(uint32_u *)v16 - 1;
                    *(uint32_u *)v16 = v17;
                    if (v17 == *(uint32_u *)(v14 + 40)) {
                        sub_141d11210(v1->f0x30_64, v1->f0x38_64, 8, a2);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
                    }
                    v18 = a4;
                } else {
                    if (a4 != 8) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
                    }
                    v19 = (void *)(v14 + 44);
                    v20 = *(uint32_u *)v19 + 1;
                    *(uint32_u *)v19 = v20;
                    if (v20 != *(uint32_u *)(v14 + 40)) {
                        sub_141d11210(v1->f0x30_64, v1->f0x38_64, 8, a2);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
                    }
                    v18 = 8;
                }
                *(uint32_u *)v15 = v18;
                sub_141d11210(v1->f0x30_64, v1->f0x38_64, 8, a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
            continue_14293e809:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f80))); return;
}

void class_1463012d0::dtor()
{
    struct class_1463012d0 *self = this;
    uint64_t v1, v4, v23, v25, v27;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v24, *v26;
    uint32_t v3, v22;

    self->vt = ((struct class_1463012d0_vtbl *)((void *)&g_1463012d0));
    v1 = self->f0x10e8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)self + 4247) & 0xfffffffffffffff0);
    }
    sub_145b85500(((struct s_14005b720_0 *)(((char *)((void *)self)) + 4200)));
    v2 = (void *)self->f0x1060_64;
    v3 = self->f0x1058_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 784;
        } while ((uint64_t)v3 * 784 != v4);
        v2 = (void *)self->f0x1060_64;
    }
    self->f0x105c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x1058_32 = 0;
    self->f0x1060_64 = 0;
    v21 = (void *)self->f0x1048_64;
    v22 = self->f0x1044_32;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = *(ptr_u *)(((char *)(v21)) + v23);
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1);
            }
            v23 = v23 + 8;
        } while ((uint64_t)v22 << 3 != v23);
        v21 = (void *)self->f0x1048_64;
    }
    self->f0x1044_32 = 0;
    if (((v21 == NULL) | ((uint64_t)self + 4176 == (uint64_t)v21)) == 0) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    self->f0x1040_32 = 1;
    self->f0x1048_64 = 0;
    self->f0x60_64 = (uint64_t)&g_146302020;
    v25 = 0;
    do {
        v26 = ((char *)((void *)self)) + v25;
        *(ptr_u *)(((char *)(v26)) + 4048) = (void *)&g_146302060;
        v27 = *(uint64_u *)(((char *)(v26)) + 4152);
        if (v27 != 0) {
            ((fn_t)v27)(((uint64_t)self + 4071 + v25) & 0xfffffffffffffff0);
        }
        v25 = v25 - 112;
    } while (v25 != -3584);
    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x60_64))->ctor();
    ((struct class_1463011f0 *)((struct class_1463011f0 *)self))->dtor(); return;
}

void class_1463011f0::dtor()
{
    struct class_1463011f0 *self = this;
    struct s_14293eb00_32 *v1, *v2;
    bool v3, v14;
    void *v4, *v15;
    struct s_14293eb00_33 *v5;
    struct s_14293eb00_34 *v6;
    struct s_14293eb00_35 *v7, *v8;
    struct s_14293eb00_36 *v9, *v10;
    struct s_14293eb00_37 *v11;
    struct s_14293eb00_39 *v12, *v13;
    struct s_14293eb00_40 *v16;
    struct s_14293eb00_41 *v17;
    struct s_14293eb00_42 *v18, *v19;
    struct s_14293eb00_43 *v20, *v21;
    struct s_14293eb00_44 *v22;

    self->vt = ((struct class_1463011f0_vtbl *)((void *)&g_1463011f0));
    v1 = (struct s_14293eb00_32 *)self->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_14293eb00_32 *)self->f0x50_64;
        v3 = v1 == v2;
        self->f0x50_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 48;
            v5 = (struct s_14293eb00_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14293eb00_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14293eb00_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14293eb00_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x40_64 = 0;
                v8 = (struct s_14293eb00_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14293eb00_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x48_64 = 0;
                    v10 = (struct s_14293eb00_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14293eb00_37 *)self->f0x40_64;
                    *(ptr_u *)(self->f0x48_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x48_64;
                    *(uint128_u *)&self->f0x40_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_14293eb00_39 *)self->f0x28_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_14293eb00_39 *)self->f0x28_64;
    v14 = v12 == v13;
    self->f0x28_64 = v14 ? 0 : (uint64_t)v13;
    if ((uint64_t)v12 != (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
        return;
    }
    v15 = ((char *)((void *)self)) + 8;
    v16 = (struct s_14293eb00_40 *)v12->f0x18_64;
    for (; v16 != NULL; v16 = ((struct s_14293eb00_40 *)(v16->f0x0_64))) {
        v17 = (struct s_14293eb00_41 *)v16->f0x8_64;
        if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
            v16->f0x8_64 = v17->f0x10_64;
            v16->f0x28_8 = v16->f0x28_8 & 0xfe;
        }
    }
    v18 = (struct s_14293eb00_42 *)v12->f0x0_64;
    if (v18 == v15) {
        v12->f0x0_64 = v18->f0x10_64;
        self->f0x18_64 = 0;
        v19 = (struct s_14293eb00_42 *)v12->f0x0_64;
        if (v19 == NULL) {
            v12->f0x8_64 = 0;
        } else {
            v19->f0x18_64 = 0;
        }
    } else {
        v20 = (struct s_14293eb00_43 *)v12->f0x8_64;
        if (v20 == v15) {
            v12->f0x8_64 = v20->f0x18_64;
            self->f0x20_64 = 0;
            v21 = (struct s_14293eb00_43 *)v12->f0x8_64;
            if (v21 != NULL) {
                v21->f0x10_64 = 0;
            }
        } else {
            v22 = (struct s_14293eb00_44 *)self->f0x18_64;
            *(ptr_u *)(self->f0x20_64 + 16) = v22;
            v22->f0x18_64 = self->f0x20_64;
            *(uint128_u *)&self->f0x18_64 = 0;
        }
    }
    v12->f0x10_64 = v12->f0x10_64 - 1;
    return;
}

struct class_1463011f0 *class_1463011f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
