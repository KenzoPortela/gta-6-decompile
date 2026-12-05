#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450563d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140004550.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140067900.h"
#include "unsorted/14006d200.h"
#include "unsorted/1401139d0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140198510.h"
#include "unsorted/14019b350.h"
#include "unsorted/14019b370.h"
#include "unsorted/14019b3a0.h"
#include "unsorted/14019b3c0.h"
#include "unsorted/14019b410.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140283720.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140c32780.h"
#include "unsorted/1410f3750.h"
#include "unsorted/141215d60.h"
#include "unsorted/1412665e0.h"
#include "unsorted/14159a830.h"
#include "unsorted/141828350.h"
#include "unsorted/141f703c0.h"
#include "unsorted/14205db40.h"
#include "unsorted/143d37f90.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145058700.h"
#include "unsorted/145069f10.h"
#include "unsorted/14506ccf0.h"
#include "unsorted/145148c90.h"
#include "unsorted/145180510.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145299740.h"
#include "unsorted/145883d30.h"

void sub_1450563d0(struct s_1450563d0_0 *a1)
{
    void *v1, *v2, *v13, *v17, *v30, *v35, *v36;
    uint32_t v3, v7, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v29;
    struct s_1450563d0_32 *v4;
    uint8_t v5;
    struct s_1450563d0_33 *v6;
    struct s_1450563d0_35 *v8;
    uint128_t v14, v18, v26, v27, v32;
    int64_t v24;
    uint64_t v25, v31, v33;
    float v28;
    struct s_1450563d0_36 *v34;
    struct s_145883d30_0 *v37;

    if ((a1->f0x10_8 & 1) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1450563d0_32 *)sub_145056860(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0xd4_32 == 0;
    }
    v6 = (struct s_1450563d0_33 *)sub_144fe37f0(v3);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v6->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & (v7 - 1);
            v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_1450564c1;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) {
                        v8 = NULL;
                        goto break_b13;
                    }
                    v8 = ((struct s_140003c30_33 *)(*(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                    goto break_b13;
                continue_1450564c1:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v8 = NULL;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b13:
    if ((int32_t)a1->f0x2c4_32 >= 1) {
        v24 = 0;
        v25 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_145056b30)(a1->f0x8_64, (uint32_t)v24,   &v26);
            v27 = sub_145057030(a1, (uint32_t)v24);
            if (v5 != 0 && v8->f0x10_8 != 0) {
                v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v28 = *(float_u *)(a1->f0x2c8_64 + v25 + 12);
            if ((uint8_t)sub_1450568b0(a1, (uint32_t)v24) != 0) {
                v27 = 0;
            } else {
                v29 = a1->f0x2c4_32;
                if ((uint8_t)sub_145056800(v29, a1->f0x2f1_8, (uint32_t)v24) != 0) {
                    v27 = (uint128_t)as_u32(v28 * (1.0f - *(float_u *)&g_14abbef4c) / as_f32((uint32_t)v26));
                } else if ((uint8_t)sub_145056800(v29, a1->f0x2f2_8, (uint32_t)v24) != 0) {
                    v27 = (uint128_t)as_u32(f32_max_x86(f32_fma(-*(float_u *)&g_14abbef4c, *(float_u *)(*(uint64_u *)(a1->f0x2c8_64 + v25 + 112) + 20), v28 / as_f32((uint32_t)v26)), 0.0f));
                }
            }
            v30 = (void *)(a1->f0x2c8_64 + v25);
            *(uint8_t *)(((char *)(v30)) + 1171) = 0;
            v31 = sub_145056820(a1, (uint32_t)v24);
            v32 = *(uint32_u *)&g_14abbef4c;
            v33 = *(uint64_u *)(*(uint64_u *)v30 + 16);
            if (v33 != (uint64_t)class_1465468b0__vf2) {
                ((fn_t)v33)(v30, v1, v33, v32, (uint8_t)v31);
            } else {
                class_1465468b0__vf2((struct class_1465468b0 *)v30, ((struct s_140001440_32 *)(v1)), insert128(v27, as_u32(as_f32((uint32_t)v27) * as_f32((uint32_t)v26)), 0, 32), v32, (uint8_t)v31);
            }
            v34 = (struct s_1450563d0_36 *)sub_145057230(a1, (uint32_t)v24);
            if (v34 != NULL) {
                if (*(uint8_t *)(a1->f0x2c8_64 + v25 + 1169) == 1) {
                    if ((uint8_t)VCALL(v1, 144)(v1, 1)   == 0) {
                        *(uint8_t *)(a1->f0x2c8_64 + v25 + 1169) = 0;
                    } else if (as_f32((uint32_t)sub_145057030(a1, (uint32_t)v24)) > 0.7f && v34->f0x10c_8 == 0) {
                        *(uint8_t *)(a1->f0x2c8_64 + v25 + 1169) = 0;
                    }
                }
            }
            if (*(uint8_t *)(((char *)(v1)) + 250) != 1) goto continue_b24;
            v35 = (void *)sub_14506c3d0(*(uint32_u *)v2);
            if (v35 == NULL) goto continue_b24;
            v36 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v35, 44)(v35))), 0x99896358);
            if (v36 != NULL) {
                sub_14019b350(v36, (uint32_t)v24, v27);
            }
        continue_b24:
            v24 = v24 + 1;
            v25 = v25 + 1344;
        } while (v24 < (int32_t)a1->f0x2c4_32);
    }
    sub_14019b410(a1);
    sub_145057540(a1);
    if ((uint32_t)sub_145056af0(a1) == 0 && (int32_t)a1->f0x2c4_32 > 0) {
        v37 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)v2);
        if (v37 != NULL) {
            sub_145883d30(v37); return;
        }
    }
    return;
}

int32_t sub_145056800(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a3 < 0 || a1 <= a3) {
        v1 = 0;
    } else {
        v1 = ((uint32_t)a2 >> (a3 & 0x1f)) & 1;
    }
    return v1;
}

int32_t sub_145056820(struct s_145056820_0 *a1, uint32_t a2)
{
    if ((int32_t)a2 < 0 || a1->f0x2c4_32 <= a2) {
        return 0;
    }
    return sub_1450568f0(((struct class_1465468b0 *)((uint64_t)a2 * 1344 + a1->f0x2c8_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void *sub_145056860(uint32_t a1)
{
    uint16_t v1;
    struct s_145056860_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 16) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141828350_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x108_64 + v2->f0x100_64);
        }
    }
    return NULL;
}

int32_t sub_1450568b0(struct s_1450568b0_0 *a1, uint32_t a2)
{
    if ((int32_t)a2 < 0 || a1->f0x2c4_32 <= a2) {
        return 0;
    }
    return sub_145056980(((struct class_1465468b0 *)((uint64_t)a2 * 1344 + a1->f0x2c8_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

int32_t sub_1450568f0(struct s_1450568f0_0 *a1, struct s_144e258f0_0 *a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_1450568f0_32 *v3;
    uint16_t v4;

    v1 = sub_145056980(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_1450568f0_32 *)sub_1450569d0(a1->f0x38_32, a2);
        v4 = a1->f0x488_16;
        if (v4 != 0xffff) {
            v2 = sub_145056aa0(((struct s_140007c20_0 *)(v3->f0x170_64)), v4);
        } else {
            v2 = 0;
        }
        if (a1->f0xbc_32 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                v2 = sub_145056a00(((struct s_14205db40_0 *)(a1->f0xc0_64 + v5)), a2);
                if ((uint8_t)v2 != 0) break;
                v6 = v6 + 1;
                v5 = v5 + 120;
            } while (v6 < a1->f0xbc_32);
        }
    }
    return v2;
}

int32_t sub_145056980(struct s_145056980_0 *a1, struct s_144e258f0_0 *a2)
{
    struct s_145056980_32 *v1;
    uint16_t v2;

    v1 = (struct s_145056980_32 *)sub_1450569d0(a1->f0x38_32, a2);
    v2 = a1->f0xb0_16;
    if (((v2 == 0xffff) | (v1 == NULL)) != 0) {
        return 0;
    }
    return sub_144e3f970(((struct s_140007c20_0 *)(v1->f0x170_64)), v2);
}

uint64_t sub_1450569d0(uint32_t a1, struct s_144e258f0_0 *a2)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144e25a70(v1, a1)));
}

int32_t sub_145056a00(struct s_145056a00_0 *a1, struct s_144e258f0_0 *a2)
{
    struct s_145056a00_32 *v1;
    uint16_t v2, v10;
    uint64_t v3, v5, v6, v9, v12;
    struct s_144e3f970_0 *v4, *v11;
    uint32_t v7;
    void *v8;

    v1 = (struct s_145056a00_32 *)sub_1450569d0(a1->f0x8_32, a2);
    v2 = a1->f0xc_16;
    if (v2 == 0xffff) {
        v3 = 0;
    } else {
        v4 = (struct s_144e3f970_0 *)v1->f0x170_64;
        v5 = sub_144e3f970(v4, v2);
        v6 = sub_145056aa0(v4, v2);
        v3 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)v5);
    }
    v7 = a1->f0x34_32;
    if (v7 == 0) {
        return v3;
    }
    v8 = (void *)a1->f0x38_64;
    v9 = 0;
    do {
        v10 = *(uint16_u *)(((char *)(v8)) + (v9 << 1));
        if (v10 != 0xffff) {
            v11 = (struct s_144e3f970_0 *)v1->f0x170_64;
            v12 = sub_144e3f970(v11, v10);
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((uint8_t)sub_145056aa0(v11, v10) | (uint8_t)v12));
            return v3;
        }
        v9 = v9 + 1;
    } while (v7 != v9);
    return v3;
}

int8_t sub_145056aa0(struct s_145056aa0_0 *a1, int16_t a2)
{
    uint8_t v1;
    int16_t v2;
    uint64_t v3;

    if (a2 == -1 || a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)a2 << 1));
        if (v2 == -1) {
            return 0;
        }
        v3 = (uint32_t)v2;
        v1 = 0.0f > *(float_u *)(a1->f0x158_64 + v3 * 24);
    }
    return v1;
}

int32_t sub_145056af0(struct s_145056af0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = a1->f0x2c4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = sub_145056820(a1, v2);
            v5 = v2 + 1;
            v3 = v3 - (uint8_t)v4;
            if (v5 >= a1->f0x2c4_32) {
                return v3;
            }
            v2 = v5;
        }
    }
    return 0;
}

void sub_145056b30(uint64_t a1, uint64_t a2)
{
    struct s_145056b30_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v12, v13, v14, v16;
    void *v7, *v11;
    uint128_t v8;
    struct s_145056b30_34 *v15;

    v1 = (struct s_145056b30_32 *)sub_144fe37f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
    v3 = v1->f0x30_32 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = movemask8x16(v_eq8x16(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v11));
        if (v12 == 0) goto continue_145056bcf;
        v13 = (uint16_t)v12;
        do {
            v14 = ctz32(v13);
            if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 3) + 16) != v2) goto continue_145056bc8;
            v15 = ((struct s_140067900_33 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(((v10 << 4) | v14) >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3))));
            return;
        continue_145056bc8:
            v16 = (v13 - 1) & v13;
            v13 = v16;
        } while (v13 != 0);
    continue_145056bcf:
        v9 = v10 + 1;
    }
}

void class_1465468b0__vf2(struct class_1465468b0 *self, struct s_145056d60_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v4, v6, v7, v8, v10;
    uint128_t v3, v5, v9;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a5;
    v2 = self->f0x530_f32 * *(float_u *)&g_14abbef54;
    local_50 = as_u32(v2);
    if ((uint16_t)_fdtest(&local_50)   == 2) {
        self->f0x4c8_32 = 0;
        v3 = a3;
    } else {
        local_4c = as_u32(v2);
        if ((int16_t)_fdtest(&local_4c)   > 0) {
            self->f0x4c8_32 = 0;
            v3 = a3;
        } else if (as_f32(self->f0xc_32 & 0x7fffffff) > v2) {
            v4 = f32_fma(as_f32((uint32_t)a4), 0.5f, self->f0x4c8_f32);
            v5 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
            self->f0x4c8_32 = v5;
            v6 = f32_fma(as_f32((uint32_t)v5), -0.45f, 1.0f);
            v7 = v6 * as_f32((uint32_t)a3);
            v8 = f32_fma(-as_f32((uint32_t)a3), v6, -0.0f);
            v9 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), insert128(v5, as_u32(v8), 0, 32), insert128(v5, as_u32(v7), 0, 32));
            if (0.0f > v7) {
                v10 = -1.0f;
            } else {
                v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 == v8) & 0x3f800000);
            }
            v3 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), v2) * v10), 0, 32);
        } else {
            self->f0x4c8_32 = 0;
            v3 = a3;
        }
    }
    ((struct class_1465468e0 *)((struct class_1465468e0 *)self))->vf2(a2, v3, a4, v1);
    self->f0xc_32 = a3;
    return;
}

void class_1465468e0::vf2(struct s_140001440_32 *a2, float a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint128_t v3, v6, v8;
    float v4, v5, v7;

    v1 = a5;
    this->f0xc_32 = as_u32(a3);
    v2 = this->f0x34_8;
    v3 = this->sub_145056e90();
    if ((v2 & 1) != 0) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = f32_fma(as_f32((uint32_t)a4), as_f32((uint32_t)v3), this->f0x10_f32);
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    this->f0x10_32 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v4), insert128(v3, as_u32(v4), 0, 32), v8), v8);
    this->sub_145056f20(a2->f0x9c_32, a4);
    this->sub_145057900(a2, a4, v1);
    this->sub_1450572f0(a2, a4); return;
}

uint128_t class_1465468e0::sub_145056e90()
{
    uint128_t v1, v5;
    float v2, v3, v4;

    if (this->f0x35_8 != 0) {
        v1 = 0x3f99999a;
    } else {
        v2 = f32_fma(this->f0x48c_f32, 0.2570694f, -0.311054f);
        v1 = v_select32x4(insert128(0x3e839e9a, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3e999999, as_u32(f32_fma(f32_min_x86(1.0f, v2), 0.29999998f, 0.4f)), 0, 32));
    }
    v3 = as_f32((uint32_t)v1) / *(float_u *)&g_14abbef4c;
    v4 = this->f0xc_f32;
    v5 = insert128(v1, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v5)), v5, insert128(v1, as_u32(f32_min_x86(v3, v4)), 0, 32));
}

void class_1465468e0::sub_145056f20(uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    struct s_145056f20_32 *v2;
    uint128_t v3, v6, v7;
    float v4, v5, v8, v9;

    v1 = ((uint64_t)(sub_145148c90(a2)));
    if (v1 != 0) {
        v2 = (struct s_145056f20_32 *)sub_145056fe0(((struct s_145056fe0_0 *)(v1 + 32)), this->f0x38_32);
        if (v2 != NULL) {
            v3 = this->f0x78_64;
            v4 = f32_fma(-as_f32((uint32_t)a3), 5.0f, -0.0f);
            v5 = as_f32((uint32_t)a3) * 5.0f;
            v6 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
            v7 = v_fsub32x4((uint128_t)v2->f0x4_64, v3);
            this->f0x78_64 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v7, v6), v6, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v7)), v3);
            v8 = this->f0x80_f32;
            v9 = v2->f0x0_f32 - v8;
            this->f0x80_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v4), v6, insert128(a3, as_u32(f32_min_x86(v5, v9)), 0, 32))) + v8;
        }
    }
    return;
}

void *sub_145056fe0(struct s_145056fe0_0 *a1, int32_t a2)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2 < 0) {
        return NULL;
    }
    v1 = a1->f0x1e4_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)(a1->f0x1e8_64 + 36);
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)v2 == (uint32_t)a2) {
            v4 = (void *)((v3 << 5) + a1->f0x1f8_64);
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            v4 = NULL;
            break;
        }
        v2 = ((char *)(v2)) + 144;
    }
    return v4;
}

float sub_145057030(struct s_145057030_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_145057030_32 *v3;
    struct s_14506ccf0_0 *v4;
    uint128_t v5, v15, v19, v25;
    float v6, v24;
    struct s_145057030_33 *v7;
    uint32_t v8, v9, v11, v12, v13, v14, v16, v17, v20, v21, v22, v23;
    void *v10, *v18;
    uint8_t local_69[1];
    uint8_t local_68[32];

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_145057030_32 *)sub_145057230(a1, (uint32_t)a2);
    if (v3 == NULL) {
        v4 = (struct s_14506ccf0_0 *)sub_1450572a0(*(uint32_u *)(v2 + 156));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            *(ptr_u *)local_68 = local_69;
            *(ptr_u *)&local_68[8] = (void *)sub_141f703c0;
            *(ptr_u *)&local_68[16] = (void *)sub_140004380;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            v5 = sub_14506ccf0(v4, ((struct s_140007b80_0 *)(local_68)));
        }
    } else {
        v6 = v3->f0x34_f32;
        if ((uint8_t)(*(uint8_t *)(v2 + 250) - 9) > 2) {
            v5 = sub_14519bf00(v6, v3->f0x70_32);
        } else if (v3->f0x74_f32 + 0.1f >= v6) {
            v5 = 0;
        } else {
            v5 = sub_14519bf00(v6, v3->f0x70_32);
        }
        if (v3->f0xec_8 != 1) {
            return as_f32((uint32_t)v5);
        }
        v7 = (struct s_145057030_33 *)sub_144fe37f0(*(uint32_u *)(v2 + 156));
        v8 = v7->f0x30_32;
        if (v8 == 0) {
            v9 = 0xffffffff;
            v10 = (void *)v7->f0x38_64;
        } else {
            v11 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v10 = (void *)v7->f0x38_64;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & (v8 - 1);
                v18 = ((char *)(v10)) + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) == v11) {
                            v9 = v22 | (v17 << 4);
                            goto break_b14;
                        }
                        v23 = (v21 - 1) & v21;
                        v21 = v23;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v9 = 0xffffffff;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b14:
        v24 = *(float_u *)(*(uint64_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 20) << 3)) + 12);
        if (v24 >= 0.0f) {
            ((void (*)(FD_ANYARGS))sub_145056b30)(v1, (uint32_t)a2,   &v25);
            v5 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), v24 / as_f32((uint32_t)v25))), 0, 32);
        }
    }
    return as_f32((uint32_t)v5);
}

void *sub_145057230(struct s_145057230_0 *a1, int32_t a2)
{
    struct s_145057230_32 *v1;
    uint64_t v2;
    int32_t v3;
    void *v4;

    if (a2 < 0 || (int32_t)a1->f0x2c4_32 <= a2) {
        return NULL;
    }
    v1 = (struct s_145057230_32 *)sub_1450572a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xec_32;
        v4 = (void *)v1->f0xf0_64;
        v2 = ((uint64_t)(sub_14019b370((uint32_t)v3, v4, *(uint32_u *)(a1->f0x2e8_64 + ((uint64_t)(uint32_t)a2 << 2)))));
        if (v2 == 0) {
            v2 = v3 > 0 ? (uint64_t)v4 : 0;
        }
    }
    return (void *)v2;
}

void *sub_1450572a0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450572a0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 18) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140b4a4a0_33 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x128_64 + v2->f0x120_64);
        }
    }
    return NULL;
}

void class_1465468e0::sub_1450572f0(struct s_140001440_32 *a2, float a3)
{
    struct s_1450572f0_32 *v1;
    struct s_1450572f0_33 *v2;
    uint32_t v3;
    struct s_1450572f0_34 *v4;
    struct s_1450572f0_35 *v5;
    float v6, v7, v8, v9, v11, v12, v14, v15, v17, v19, v20, v21, v22;
    uint128_t v10, v13, v16, v18;

    v1 = (struct s_1450572f0_32 *)this->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x64_32 == 0) {
        return;
    }
    v2 = (struct s_1450572f0_33 *)sub_145148c90(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x38_32;
    v4 = (struct s_1450572f0_34 *)sub_145056fe0(((struct s_145056fe0_0 *)(((char *)((void *)v2)) + 32)), v3);
    v5 = (struct s_1450572f0_35 *)sub_145058460(v2->f0x204_32, ((void *)(v2->f0x208_64)), v3);
    if (v4 == NULL || v5 == NULL) {
        return;
    }
    v6 = v5->f0x14_f32;
    v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) / this->f0x8_f32;
    v8 = v1->f0x78_f32;
    this->f0xa4_f32 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))) * v8;
    v9 = this->f0xa0_f32;
    if (0.0f > v9) {
        this->f0xa8_32 = 0;
        v10 = 0;
        v9 = 0.0f;
    } else {
        v11 = v1->f0x5c_f32;
        v12 = this->f0xa8_f32;
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 != 0.0f), insert128(0xbdcccccd, as_u32(-0.1f / v11), 0, 32), u128(0xfdccccccfdcccccc, 0xfdccccccfdcccccc));
        v14 = f32_fma(-a3, f32_fma(v12, v1->f0x84_f32, f32_fma(f32_max_x86(0.0f, v4->f0xc_f32), as_f32((uint32_t)v13), v9 * v1->f0x80_f32)), v12);
        this->f0xa8_f32 = v14;
        v10 = insert128(v13, as_u32(v14), 0, 32);
    }
    v15 = f32_fma(a3, as_f32((uint32_t)v10), v9);
    v16 = insert128(v10, as_u32(v15), 0, 32);
    if (0.0f >= v15) {
        v17 = v1->f0x7c_f32 - v8;
        if (f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) > v17) {
            v18 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)!(v15 < 0.0f), 0, 32), ~insert128(v10, (uint32_t)-(int32_t)(v15 == 0.0f), 0, 32) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v16 = insert128(v18, as_u32(as_f32((uint32_t)v18) * v17), 0, 32);
            this->f0xa8_32 = 0;
        }
    } else {
        v19 = v1->f0x7c_f32 - v8;
        if (v15 > v19) {
            v16 = (uint128_t)as_u32(v19);
            this->f0xa8_32 = 0;
        }
    }
    v20 = a3 * 0.05f;
    v21 = as_f32((uint32_t)v16) - v9;
    if (f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) > v20) {
        v22 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v16, (uint32_t)-(int32_t)(v21 == 0.0f), 0, 32) & 0x3f800000)), v20, v9);
    } else {
        v22 = as_f32((uint32_t)v16);
    }
    this->f0xa0_f32 = v22;
    return;
}

void sub_145057540(struct s_145057540_0 *a1)
{
    uint64_t v1, v6, v15, v16;
    struct s_145057540_32 *v2;
    int32_t v3, v7, v8;
    int64_t v4, v5;
    struct s_145057540_33 *v9;
    struct s_145057540_34 *v10;
    void *v11, *v21;
    uint32_t v12, v13, v14, v24;
    float v17, v18, v19;
    uint128_t v20, v23, v25;
    struct s_145057540_35 *v22;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_145057540_32 *)sub_145057780(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x204_32;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    v5 = (uint32_t)v3;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)sub_1450577d0(a1, (uint32_t)v4);
        v8 = v7 > -1 ? v7 : ((int32_t)a1->f0x2c4_32 > 0 ? 0 : v7);
        if (v8 >= 0) {
            if (v4 >= (int32_t)v5) {
                v9 = NULL;
            } else {
                v9 = (struct s_145057540_33 *)(v2->f0x208_64 + v6);
            }
            v10 = (struct s_145057540_34 *)sub_145057230(a1, (uint32_t)v8);
            if (v10 != NULL) {
                v11 = (void *)v10->f0x18_64;
                if (v11 == NULL) {
                    if (v9->f0x10_32 != 0) {
                        v12 = 0;
                        v9->f0x10_32 = v12;
                    }
                } else {
                    v13 = *(uint32_u *)v11;
                    if (v9->f0x10_32 != v13) {
                        v14 = v13;
                        v9->f0x10_32 = v14;
                    }
                }
            }
            v15 = (uint64_t)(uint32_t)v8 * 1344;
            v16 = a1->f0x2c8_64 + v15;
            v17 = *(float_u *)(v16 + 12);
            if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) <= 1) {
                v18 = v9->f0x18_f32;
                v19 = v17 / v18;
                v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))) * v18;
            }
            v9->f0x14_f32 = v17;
            *(uint128_t *)(((char *)((void *)v9)) + 48) = *(uint128_t *)(v16 + 1184);
            ((uint128_t (*)(FD_ANYARGS))sub_145057860)(v15 + a1->f0x2c8_64,   &v20);
            v9->f0x1c_32 = v20;
            v21 = ((char *)((void *)v9)) + 64;
            *(uint128_t *)v21 = 0;
            v22 = (struct s_145057540_35 *)sub_145299740(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v22 != NULL) {
                if (v22->f0x278_32 == 3) {
                    v23 = *(uint128_t *)(((char *)((void *)v22)) + 640);
                    v24 = v22->f0x27c_32;
                    local_a0 = (uint64_t)v21;
                    local_88 = v23;
                    sub_143d37f90(v24, &local_88, &local_98);
                    *(uint128_t *)local_a0 = local_98;
                }
                if ((uint8_t)sub_14019b3a0(a1->f0x2c4_32, ((void *)(a1->f0x2c8_64)), (uint32_t)v8) == 0) {
                    ((uint128_t (*)(FD_ANYARGS))sub_14019b3c0)(v22->f0x278_32, v22->f0x27c_32,   &v25);
                    v9->f0x5c_32 = v25;
                }
            }
        }
        v5 = (int32_t)v2->f0x204_32;
        v4 = v4 + 1;
        if (v4 >= v5) break;
        v6 = v6 + 144;
    }
    return;
}

void *sub_145057780(uint32_t a1)
{
    uint16_t v1;
    struct s_145057780_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 20) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141216060_33 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x148_64 + v2->f0x140_64);
        }
    }
    return NULL;
}

int32_t sub_1450577d0(struct s_1450577d0_0 *a1, int32_t a2)
{
    struct s_1450577d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1450577d0_32 *)sub_145148c90(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (a2 < 0) {
        return 0xffffffff;
    }
    if (v1 == NULL || (int32_t)v1->f0x204_32 <= a2) {
        return 0xffffffff;
    }
    v2 = a1->f0x2c4_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = *(uint32_u *)(v1->f0x208_64 + (uint64_t)(uint32_t)a2 * 144 + 36);
    v4 = (void *)(a1->f0x2c8_64 + 56);
    v5 = 0;
    while (v3 != *(uint32_u *)v4) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return 0xffffffff;
        }
        v4 = ((char *)(v4)) + 1344;
    }
    return v5;
}

uint128_t sub_145057860(struct s_145057860_0 *a1)
{
    int32_t v1;
    uint128_t v2, v10;
    float v3, v7, v9;
    void *v4, *v8;
    uint8_t v5;
    uint64_t v6;

    v1 = a1->f0xbc_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0.0f;
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(v2, as_u32(as_f32((uint32_t)v2) / v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v4 = (void *)a1->f0xc0_64;
    v5 = a1->f0x490_8;
    v6 = 0;
    v7 = 0.0f;
    v3 = 0.0f;
    do {
        v8 = ((char *)(v4)) + v6;
        v9 = *(float_u *)(((char *)(v8)) + 100);
        v10 = (uint128_t)as_u32(f32_fma(*(float_u *)(((char *)(v8)) + 108) - v9, 0.15f, v9));
        if (v5 != 0) {
            v10 = 0;
        }
        v7 = as_f32((uint32_t)v10) + v7;
        v3 = v9 + v3;
        v6 = v6 + 120;
    } while ((uint64_t)((int64_t)v1 * 120) != v6);
    v2 = insert128(v10, as_u32(v7), 0, 32);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(v2, as_u32(as_f32((uint32_t)v2) / v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
}

void class_1465468e0::sub_145057900(struct s_140001440_32 *a2, float a3, uint8_t a4)
{
    struct s_145057900_32 *v1;
    float v2, v3, v8, v11, v12, v13, v14, v15, v45, v46, v48, v49, v55, v77, v78, v79, v80, v86, v108,
        v109, v111;
    struct s_145057900_33 *v4;
    uint32_t v5, v81;
    uint64_t v6;
    struct s_145057900_34 *v7;
    uint128_t v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v51, v52, v54, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v82,
        v83, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v110, v112, v113;
    struct s_145057900_35 *v10, *v53, *v84;
    void *v50;
    uint8_t local_240[40];
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];

    v1 = (struct s_145057900_32 *)this->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x58_f32;
    v3 = v2 * 0.017453292f;
    if (v3 == 0.0f) {
        return;
    }
    v4 = (struct s_145057900_33 *)sub_145148c90(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = this->f0x38_32;
    v6 = ((uint64_t)(sub_145056fe0(((struct s_145056fe0_0 *)(((char *)((void *)v4)) + 32)), v5)));
    v7 = (struct s_145057900_34 *)sub_145058460(v4->f0x204_32, ((void *)(v4->f0x208_64)), v5);
    if (v6 == 0 || v7 == NULL) {
        return;
    }
    v8 = v7->f0x14_f32;
    *(uint32_u *)local_240 = this->f0x88_32;
    v9 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_240[8] = 0x8000000080000000;
    *(uint64_u *)&local_240[16] = 0x8000000080000000;
    v10 = (struct s_145057900_35 *)v7->f0x0_64;
    v11 = this->f0x84_f32;
    v12 = f32_max_x86(as_f32((uint32_t)v9), v8) / this->f0x8_f32;
    v13 = v1->f0x5c_f32;
    v14 = v10->f0x8_f32 * v10->f0xc_f32;
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_218 = 0x3f800000;
    *(uint32_u *)&local_218[20] = 0x3f800000;
    *(uint32_u *)&local_218[40] = 0x3f800000;
    v15 = this->f0x10_f32;
    v16 = this->f0x10_32;
    *(float_u *)&local_240[4] = v15;
    v17 = (uint128_t)as_u32(v15 * 0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmul32x4(v22, v21);
    v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v26 = v19 & u128(0x100000001, 0x100000001);
    v27 = v_select32x4(v_eq32x4(v26, 0), v25, v23);
    v28 = v_select32x4(v_sub32x4(0, v26), v25, v23);
    v29 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = *(uint128_t *)&local_218[16];
    v32 = *(uint128_t *)local_218;
    v33 = v_fmuladd32x4(v_fneg32x4(v32), v29, v_fmul32x4(v30, v31));
    *(uint128_t *)local_218 = v_fmuladd32x4(v31, v29, v_fmul32x4(v30, v32));
    *(uint128_t *)&local_218[16] = v33;
    v34 = ~insert128(v9, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    *(uint128_t *)&local_240[24] = v34;
    if (!(as_f32((uint32_t)v34) >= 0.1f)) {
        v35 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v36 = (uint128_t)as_u32(v8 * v8 * 0.3f * (v14 * v13));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        local_138 = v_fmul32x4(v33, v37);
        sub_145058490(&local_138, local_218, v14, v13, v11, a3, ((uint64_t)(local_240)), 1);
        v35 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_148 = v_fmuladd32x4(v_fneg32x4(v33), v37, u128(0x8000000080000000, 0x8000000080000000));
        sub_145058490(&local_148, local_218, v35, v13, v11, a3, ((uint64_t)(local_240)), 1);
    }
    v38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), u128(0x80000000c11ccccd, 0x8000000080000000));
    sub_145058700(local_128, ((char *)((void *)a2)) + 64, v7, 0.0f);
    v39 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)&local_128[16]), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)&local_128[32]), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    local_158 = v44;
    sub_145058490(&local_158, local_218, v14, v13, v11, a3, ((uint64_t)(local_240)), 0);
    local_168 = v44;
    sub_145058490(&local_168, local_218, v35, v13, v11, a3, ((uint64_t)(local_240)), 0);
    v45 = *(float_u *)local_240;
    v46 = as_f32((uint32_t)*(uint128_t *)&local_240[24]);
    if (!(v46 >= 0.1f) || !(0.7f > v46)) {
        v47 = (uint128_t)as_u32(v45);
    } else {
        v48 = v46 * 1.6666667f;
        v47 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)as_u128(sinf((v48 + 0.8333333f) * *(float_u *)&local_240[4]))), a3 * 5.0f * (v48 + -0.16666667f), v45));
    }
    v49 = a3 + a3;
    v50 = ((char *)((void *)this)) + 144;
    v51 = *(uint128_t *)v50;
    v52 = *(uint128_t *)(v6 + 16);
    if (!(1.0f > v49) || a4 != 0) {
        local_1b8 = v51;
        local_1a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_1c8 = v52;
        sub_145180510(&local_1d8, &local_1a8, &local_1b8, &local_1c8);
        *(uint128_t *)v50 = local_1d8;
        v53 = (struct s_145057900_35 *)v7->f0x0_64;
        v54 = sub_145058440(v53);
        v55 = f32_max_x86(as_f32((uint32_t)v54), as_f32((uint32_t)sub_145058450(v53))) * 0.017453292f;
        if (v55 != 0.0f) {
            v56 = *(uint128_t *)v50;
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = rsqrtps(v59);
            v61 = v_shuffle32x4(v56, 0, 0, 1, 6, 3);
            v62 = v_shuffle32x4(v_fmul32x4(v56, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v65 = v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v66 = v_fmul32x4(v64, v64);
            v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65);
            v68 = v_fmuladd32x4(v_fmul32x4(v66, v66), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v69 = rsqrtps(v67);
            v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67);
            v71 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_shuffle32x4(v_fmul32x4(v33, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v61)), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_240[24]), 5.0000005f, -3.5000002f);
            v78 = as_f32((uint32_t)~(int32_t)-(int32_t)(v77 < 0.0f) & as_u32(f32_min_x86(1.0f, v77)));
            v47 = insert128(v47, as_u32(f32_fma((v2 * -0.017453292f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) * as_f32((uint32_t)v_select32x4(v64, v_fmuladd32x4(v_fneg32x4(v68), v70, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v68, v70))) / v55 - v11) / a3 - as_f32((uint32_t)v47), v78 * v78, as_f32((uint32_t)v47))), 0, 32);
        }
        v79 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v47) * as_f32((uint32_t)v47) * (a3 * -0.3f), as_f32((uint32_t)v47));
        v80 = f32_fma(v79, a3, v11);
        if (!(f32_max_x86(as_f32(as_u32(v80) ^ (uint32_t)*(uint128_u *)&local_240[8]), v80) >= v3)) {
            v81 = as_u32(v79);
        } else {
            v82 = (uint128_t)as_u32(v80);
            v83 = (uint128_t)as_u32(v3) ^ *(uint128_u *)&local_240[8];
            v81 = 0;
            v80 = as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < as_f32((uint32_t)v83)), 0, 32), v83, (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v82)))));
        }
    } else {
        local_188 = v51;
        local_198 = v52;
        local_178 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
        sub_145180510(&local_1d8, &local_178, &local_188, &local_198);
        *(uint128_t *)v50 = local_1d8;
        v84 = (struct s_145057900_35 *)v7->f0x0_64;
        v85 = sub_145058440(v84);
        v86 = f32_max_x86(as_f32((uint32_t)v85), as_f32((uint32_t)sub_145058450(v84))) * 0.017453292f;
        if (v86 != 0.0f) {
            v87 = *(uint128_t *)v50;
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v91 = rsqrtps(v90);
            v92 = v_shuffle32x4(v87, 0, 0, 1, 6, 3);
            v93 = v_shuffle32x4(v_fmul32x4(v87, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v96 = v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v97 = v_fmul32x4(v95, v95);
            v98 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v96);
            v99 = v_fmuladd32x4(v_fmul32x4(v97, v97), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v100 = rsqrtps(v98);
            v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v98) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98);
            v102 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = rsqrtps(v104);
            v106 = v_shuffle32x4(v_fmul32x4(v33, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v92)), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_240[24]), 5.0000005f, -3.5000002f);
            v109 = as_f32((uint32_t)~(int32_t)-(int32_t)(v108 < 0.0f) & as_u32(f32_min_x86(1.0f, v108)));
            v47 = insert128(v47, as_u32(f32_fma((v2 * -0.017453292f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) * as_f32((uint32_t)v_select32x4(v95, v_fmuladd32x4(v_fneg32x4(v99), v101, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v99, v101))) / v86 - v11) / a3 - as_f32((uint32_t)v47), v109 * v109, as_f32((uint32_t)v47))), 0, 32);
        }
        v110 = *(uint128_t *)&local_240[8];
        v111 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v47) * as_f32((uint32_t)v47) * (a3 * -0.3f), as_f32((uint32_t)v47));
        v80 = f32_fma(v111, a3, v11);
        if (f32_max_x86(as_f32(as_u32(v80) ^ (uint32_t)v110), v80) >= v3) {
            v112 = (uint128_t)as_u32(v80);
            v113 = (uint128_t)as_u32(v3) ^ v110;
            v81 = 0;
            v80 = as_f32((uint32_t)v_select32x4(insert128(v112, (uint32_t)-(int32_t)(as_f32((uint32_t)v112) < as_f32((uint32_t)v113)), 0, 32), v113, (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v112)))));
        } else {
            v81 = as_u32(v111);
        }
    }
    this->f0x88_32 = v81;
    this->f0x84_f32 = v80;
    return;
}

float sub_145058440(struct s_145058440_0 *a1)
{
    return as_f32(a1->f0x14_32);
}

float sub_145058450(struct s_145058450_0 *a1)
{
    return as_f32(a1->f0x18_32);
}

void *sub_145058460(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 0) {
        a2 = NULL;
        return a2;
    }
    if (a1 < 1) {
        a2 = NULL;
        return a2;
    }
    v1 = (uint32_t)a1;
    while (*(uint32_u *)(((char *)(a2)) + 36) != (uint32_t)a3) {
        if (v1 == 1) {
            a2 = NULL;
            return a2;
        }
        a2 = ((char *)(a2)) + 144;
        v1 = v1 - 1;
    }
    return a2;
}

void *sub_145058490(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    void *v1;
    float v2, v25, v26, v27;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v28;

    v1 = (void *)a7;
    v2 = as_f32(a6);
    v3 = a5;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(a3);
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint128_t)as_u32(v2 / a4);
    v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a1);
    v10 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v7, v10));
    v12 = v_sitof32x4(v11);
    v13 = v11 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v13, 0), v16, v17);
    v19 = v_select32x4(v_sub32x4(0, v13), v16, v17);
    v20 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)(a2)) + 32), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)(a2)) + 16))), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7))), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (a8 != 0) {
        v24 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = as_f32((uint32_t)v24) / v2;
        v26 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), 0xbf800000, ~insert128(v24, (uint32_t)-(int32_t)(v25 == 0.0f), 0, 32) & 0x3f800000));
        v27 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), 0xbf800000, ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32) & 0x3f800000));
        if (v26 == v27) {
            v28 = insert128(v24, as_u32(v25), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = insert128(v28, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v28), v25), f32_max_x86(as_f32((uint32_t)v23 ^ 0x80000000), as_f32((uint32_t)v23))) * v27), 0, 32);
        }
    }
    *(float_u *)v1 = as_f32((uint32_t)v23) + *(float_u *)v1;
    return v1;
}
