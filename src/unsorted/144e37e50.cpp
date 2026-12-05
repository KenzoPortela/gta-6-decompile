#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e37e50.h"
#include "unsorted/140004380.h"
#include "unsorted/140004810.h"
#include "unsorted/140006ef0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034eb0.h"
#include "unsorted/140035bb0.h"
#include "unsorted/140035c00.h"
#include "unsorted/140040870.h"
#include "unsorted/14007a980.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/144d9f670.h"
#include "unsorted/144d9f6a0.h"
#include "unsorted/144da4560.h"
#include "unsorted/144da9500.h"
#include "unsorted/144dcc370.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e38ea0.h"
#include "unsorted/144e59680.h"
#include "unsorted/144f12bf0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/1451d3c80.h"
#include "unsorted/1456b1090.h"
#include "unsorted/1456e7ce0.h"
#include "unsorted/145f0b890.h"
#include "unsorted/145f0b940.h"
#include "unsorted/145f0b950.h"

uint64_t sub_144e37e50(uint32_t a1)
{
    struct s_144e37e50_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_144e37e50_33 *v4;

    v1 = (struct s_144e37e50_32 *)sub_144da9610((uint32_t)(int16_t)a1);
    if (v1->f0x8_16 == 0xffff) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (v2 != (uint64_t)class_1465f4e20__vf1) {
            if (v2 != (uint64_t)sub_140004380) {
                if (v2 != (uint64_t)class_1465f5050__vf1) {
                    ((fn_t)v2)(v1);
                } else {
                    class_1465f5050__vf1((struct class_1465f5050 *)v1);
                }
            }
            if ((uint16_t)a1 == 0xffff) {
                v3 = 0;
                v4 = NULL;
                v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
                return sub_144e37f70(v1, v4);
            }
            v3 = 0;
        } else {
            class_1465f4e20__vf1((struct class_1465f4e20 *)v1);
            if ((uint16_t)a1 == 0xffff) {
                v3 = 0;
                v4 = NULL;
                v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
                return sub_144e37f70(v1, v4);
            }
            v3 = 0;
        }
    } else {
        *(uint32_u *)&g_149ae9944 = *(uint32_u *)&g_149ae9944 + 1;
        v5 = *(uint64_u *)v1->f0x0_64;
        if (v5 != (uint64_t)class_1465f4e20__vf0) {
            if (v5 != (uint64_t)sub_144f6f700) {
                if (v5 != (uint64_t)class_1465f5050__vf0) {
                    if ((uint8_t)((fn_t)v5)(v1)   == 0) goto L_b3;
                } else if ((uint8_t)class_1465f5050__vf0((struct class_1465f5050 *)v1) == 0) goto L_b3;
            }
        } else if ((uint8_t)class_1465f4e20__vf0((struct class_1465f4e20 *)v1) == 0) goto L_b3;
        if ((uint16_t)a1 == 0xffff) {
            v3 = 0x100000;
            v4 = NULL;
            v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
            return sub_144e37f70(v1, v4);
        }
        v3 = 0x100000;
    }
    v4 = (struct s_144e37e50_33 *)(uint64_t)(((int64_t)(int16_t)a1 << 4) + 5531163096);
    v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
    return sub_144e37f70(v1, v4);
L_b3:
    if ((uint16_t)a1 != 0xffff) {
        v3 = 0;
        v4 = (struct s_144e37e50_33 *)(uint64_t)(((int64_t)(int16_t)a1 << 4) + 5531163096);
        v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
        return sub_144e37f70(v1, v4);
    }
    v3 = 0;
    v4 = NULL;
    v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
    return sub_144e37f70(v1, v4);
}

int64_t sub_144e37f70(struct s_144e37f70_0 *a1, struct s_144e37f70_1 *a2)
{
    void *v1, *v10;
    uint64_t v2, v3, v4, v5, v7, v8, v12;
    bool v6;
    uint32_t v9, v11;
    int64_t v13;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 144);
    if (v2 != (uint64_t)class_1465f4e20__vf18) {
        if (v2 == (uint64_t)sub_140004810) goto L_b2;
        if (v2 != (uint64_t)class_1465f5050__vf18) {
            v3 = ((fn_t)v2)(a1);
            v1 = (void *)a1->f0x0_64;
            if ((uint8_t)v3 == 0) goto L_b2;
        } else if (a1->f0x2c6_8 == 0) goto L_b2;
    } else if ((a1->f0x117_8 & 1) == 0) goto L_b2;
    v4 = 0xffffffff;
    goto L_b4;
L_b2:
    v5 = *(uint64_u *)(((char *)(v1)) + 136);
    if (v5 != (uint64_t)class_1465f4e20__vf17) {
        v6 = v5 == (uint64_t)sub_1456b1090;
        if (v6) {
            v4 = 0;
        } else {
            v4 = ((fn_t)v5)(a1, v5, v6);
            v1 = (void *)a1->f0x0_64;
        }
    } else {
        v4 = class_1465f4e20__vf17((struct class_1465f4e20 *)a1);
    }
L_b4:
    a2->f0x4_32 = v4;
    v7 = *(uint64_u *)(((char *)(v1)) + 152);
    if (v7 != (uint64_t)class_1465f4e20__vf19) {
        if (v7 != (uint64_t)sub_1456e7ce0) {
            if (v7 != (uint64_t)class_1465f4ad0__vf19) {
                v8 = ((fn_t)v7)();
                v9 = a2->f0xc_32;
                if ((uint8_t)v8 != 0) {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0x80000;
                } else {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0;
                }
            } else {
                v9 = a2->f0xc_32;
                if (a1->f0x1fc_8 == 1) {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0x80000;
                } else {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0;
                }
            }
        } else {
            v9 = a2->f0xc_32;
            v10 = ((char *)((void *)a2)) + 12;
            v11 = 0x80000;
        }
    } else {
        v9 = a2->f0xc_32;
        if (a1->f0xc0_32 == 0) {
            v10 = ((char *)((void *)a2)) + 12;
            v11 = 0;
        } else {
            v10 = ((char *)((void *)a2)) + 12;
            v11 = 0x80000;
        }
    }
    *(uint32_u *)v10 = (v9 & 0xfff7ffff) | v11;
    v12 = *(uint64_u *)(a1->f0x0_64 + 216);
    if (v12 != (uint64_t)class_1465f4e20__vf27) {
        if (v12 != (uint64_t)class_1465f4d30__vf27) {
            if (v12 == (uint64_t)sub_145f0b940) {
                v13 = 0xcb58;
            } else {
                v13 = ((fn_t)v12)(a1);
            }
        } else {
            v13 = class_1465f4d30__vf27((struct class_1465f4d30 *)a1);
        }
    } else {
        v13 = a1->f0xaa_16;
    }
    a2->f0x8_16 = v13;
    return v13;
}

int32_t class_1465f4e20__vf17(struct class_1465f4e20 *self)
{
    return self->f0xac_32;
}

int64_t class_1465f4d30__vf27(struct class_1465f4d30 *self)
{
    int32_t v1;
    float v2, v7, v9, v10;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5, v8;

    v1 = self->f0x240_32;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = ((char *)((void *)self)) + 64;
        v2 = 0.0f;
        do {
            v4 = ((uint64_t)(sub_144dccaf0(*(uint16_u *)(((char *)(v3)) + 10))));
            if (v4 == 0) goto continue_b10;
            v5 = *(uint32_u *)(v4 + 2000);
            if (v5 == 0) goto continue_b10;
            v6 = 0;
            do {
                if (!((*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v6 >> 6) << 3)) >> (v6 & 0x3f)) & 1)) goto continue_b6;
                v7 = *(float_u *)(v4 + ((int64_t)(int32_t)v6 << 2) + 720);
                if (!(v2 > v7)) {
                    v2 = v7;
                }
            continue_b6:
                v8 = (uint32_t)v6 + 1;
                v6 = v8;
            } while (v5 != v8);
        continue_b10:
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != (uint64_t)self + ((int64_t)v1 << 4) + 64);
    }
    if (v2 > 1.0f) {
        v9 = 1.0f;
    } else {
        v9 = v2;
    }
    if (0.0f > v2) {
        v10 = 0.0f;
    } else {
        v10 = v9 * 65535.0f;
    }
    return f32_to_i64_trunc(v10);
}

void class_1465f4e20__vf1(struct class_1465f4e20 *self)
{
    uint32_t v1, v3, v8, v9, v10, v13, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30;
    uint8_t v2, v4, v31;
    int8_t v5;
    uint16_t v6;
    int32_t v7, v11;
    bool v12;
    float v14, v15, v16;
    uint64_t v24;

    v1 = self->f0xc0_32;
    if (v1 == 0) {
        return;
    }
    if (self->f0x68_16 == 0xffff) {
        v2 = 0;
    } else {
        v2 = self->f0x6a_16 != 0xffff;
    }
    if (v2 == 0) {
        return;
    }
    v3 = self->f0x114_32;
    if (v1 == 2) {
        self->f0x114_32 = v3 | 0x1000000;
        return;
    }
    if ((v3 & 0x1000000) != 0) {
        self->f0x114_32 = v3 | 0x1000000;
        return;
    }
    if ((v3 & 0x8000000) != 0) {
        return;
    }
    if (self->f0x14_32 != 0) {
        if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
            self->f0x14_32 = 0;
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 42)), 0, 0);
        }
    }
    if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
        return;
    }
    if ((uint8_t)sub_144e38520(self) == 0) {
        return;
    }
    v4 = self->f0x38_8;
    if ((v4 & 2) != 0 && (v4 & 1) != 0) {
        self->f0xd0_32 = 0xffffffff;
        return;
    }
    v5 = self->f0x37_8;
    if (v5 == -1 || *(uint8_t *)(*(uint64_u *)&g_14a924088 + v5 + 0x3ce10) == 0) {
        v6 = self->f0x34_16;
        if ((uint8_t)sub_144ddb170(v6) != 0) {
            if ((uint8_t)sub_144e38ea0(v6) != 0) {
                self->f0xd0_32 = 0xffffffff;
                return;
            }
        }
        sub_144e387c0(self);
        v7 = (uint32_t)sub_144e38540(self);
        v8 = self->f0x114_32;
        v9 = self->f0x78_16;
        v10 = self->f0xac_32 / v9;
        v11 = 256 - (uint32_t)(uint8_t)v8;
        self->f0x114_32 = v8 & 0xffffff00;
        v12 = v7 == 48000;
        if (v12) {
            v13 = v11;
            v14 = 1.0f;
        } else {
            v14 = (float)v7 * 2.0833333e-5f;
            v15 = f32_fma(v14, (float)v11, self->f0xb0_f32);
            v16 = f32_round_floor(v15);
            self->f0xb0_f32 = v15 - v16;
            v13 = f32_to_i64_trunc(v16);
        }
        v17 = (uint32_t)sub_144e38600(self, v13 * v9, v11 * v9, 1);
        v18 = v12 ? v17 : (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)v17 / v14);
        v19 = self->f0x20_32;
        v20 = v18 < 256 ? v18 : 256;
        if (v19 != -1) {
            v21 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
            if (v21 < v19) {
                v22 = v20;
            } else {
                v23 = v21 > v19 ? 0 : (uint32_t)self->f0x24_16;
                v22 = v20 >= v23 ? v23 : v20;
            }
        } else {
            v22 = v20;
        }
        v24 = sub_144ddb170(self->f0x2e_16);
        v25 = self->f0xac_32;
        if ((uint8_t)v24 != 0) {
            v26 = self->f0xa4_32;
            v27 = v25 - v26;
            v28 = -(int32_t)((self->f0x117_8 & 1) == 0) | v22;
            v29 = v25 < v26 ? v28 : (v28 < v27 ? v28 : v27);
            if (v29 == -1) {
                v30 = v25;
            } else {
                sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 46)), v29, 0);
                sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)self)) + 46)));
                v30 = self->f0xac_32;
            }
        } else {
            v30 = v25;
        }
        if (((v30 / self->f0x78_16) ^ v10) > 4095) {
            sub_144e38a20(self);
        }
        v31 = self->f0x38_8;
        if ((v31 & 1) != 0) {
            self->f0x38_8 = v31 | 2;
        }
        return;
    }
    self->f0xd0_32 = 0xffffffff;
    return;
}

int8_t sub_144e38520(struct class_1465f4e20 *a1)
{
    uint32_t v1;

    v1 = a1->f0xf4_32;
    if (v1 != 0) {
        a1->f0xf4_32 = v1 - 1;
    }
    return v1 == 0;
}

uint64_t sub_144e38540(struct class_1465f4e20 *a1)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    v1 = a1->f0xb4_f32 * a1->f0xb8_f32;
    ((void (*)(FD_ANYARGS))sub_144e385a0)(a1->f0x34_16,   &v2);
    v3 = f32_to_i64_trunc(v1 * (as_f32((uint32_t)v2) * (float)(int32_t)(uint32_t)a1->f0xbc_16));
    return v3 < 0x2ee00 ? v3 : 0x2ee00;
}

void sub_144e385a0(uint16_t a1)
{
    (void)(sub_144e385d0(a1) != 0);
    return;
}

uint64_t sub_144e385d0(uint16_t a1)
{
    if ((uint8_t)sub_144ddb170(a1) != 0) {
        return ((uint64_t)(sub_1451d3c80(sub_144da4590(), a1)));
    }
    return 0;
}

int32_t sub_144e38600(struct class_1465f4e20 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v7, v9, v14;
    uint32_t v2, v8, v10, v11, v12, v15, v16;
    double v3, v5;
    uint128_t v4;
    int64_t v6;
    int16_t v13;

    v1 = a2;
    if (a1->f0xd0_32 == -1) {
        a1->f0xd0_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    }
    v2 = a1->f0xac_32 + a2;
    a1->f0xac_32 = v2;
    a1->f0x40_64 = a1->f0x40_64 + v1;
    v3 = (double)a1->f0xb4_f32;
    ((void (*)(FD_ANYARGS))sub_144e385a0)(a1->f0x34_16,   &v4);
    v5 = v3 * ((double)(int64_t)(uint64_t)a3 * (double)as_f32((uint32_t)v4));
    v6 = f64_to_i64_trunc(v5);
    v7 = (f64_to_i64_trunc(v5 - 9.223372036854776e18) & (v6 >> 63)) | v6;
    a1->f0x48_64 = a1->f0x48_64 + v7;
    a1->f0x50_f64 = v5 + a1->f0x50_f64 - f64_round_trunc(v5);
    v8 = a1->f0xdc_32;
    if (v2 < v8) {
        return v1;
    }
    if ((a1->f0x117_8 & 8) != 0) {
        if (*(int32_u *)(((char *)(sub_144f131b0(a1->f0x68_16))) + 2072) >= 1) {
            return v1;
        }
    }
    v9 = (uint64_t)a1->vt->vf16;
    if (v9 != (uint64_t)class_1465f4e20__vf16) {
        if ((uint8_t)((fn_t)v9)(a1, v7)   == 0) goto L_b7;
        v10 = a1->f0xdc_32;
    } else {
        if ((uint8_t)class_1465f4e20__vf16(a1) == 0) goto L_b7;
        v10 = v8;
    }
    v11 = a1->f0xe4_32;
    if (v11 >= v10) {
        if (a4 != 0) {
            a1->f0x117_8 = a1->f0x117_8 | 1;
        }
    } else {
        v12 = a1->f0xac_32;
        if (v12 >= v10) {
            v13 = (uint16_t)((struct class_1465f4c40 *)(a1))->sub_144f12fd0();
            v14 = (v13 != -1 ? ((int64_t)v13 << 4) + 5531163096 : 0) + 10;
            *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
            v15 = v12;
            do {
                v16 = v15 + (v11 - v10);
                v15 = v16;
            } while (v15 >= v10);
            a1->f0xac_32 = v16;
        }
    }
    return v1;
L_b7:
    if (a4 != 0) {
        a1->f0x117_8 = a1->f0x117_8 | 1;
    }
    return (uint64_t)(a2 - a1->f0xac_32 + a1->f0xdc_32);
}

double sub_144e387c0(struct class_1465f4e20 *a1)
{
    uint128_t xmm8;
    double v1, v9, v13, v18, v19, v20, v21, v23, v25, v26, v28;
    struct s_144e387c0_32 *v2;
    uint32_t v3, v6;
    uint16_t v4, v5;
    uint64_t v7, v8, v10, v11, v15, v29;
    int64_t v12, v14, v22, v24;
    uint128_t v16, v17;
    float v27;

    v1 = a1->f0x58_f64;
    if (!(v1 > 0.0)) {
        return v1;
    }
    v2 = (struct s_144e387c0_32 *)a1->f0x70_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x4_32;
    if (v3 == -1) {
        return v1;
    }
    v4 = v2->f0x8_16;
    if (v4 == 0) {
        return v1;
    }
    v5 = a1->f0x78_16;
    v6 = v2->f0x0_32 / v5;
    v7 = a1->f0x40_64 / v5;
    v8 = a1->f0x48_64 / v5;
    if (v3 >= v7) {
        return v1;
    }
    v9 = (double)(int32_t)(uint32_t)v4;
    v10 = (uint32_t)f64_to_i64_trunc(v9 * 2.0833333333333333e-5 * (double)(int64_t)(uint64_t)v3);
    v11 = v8 - v10;
    if (v8 <= v10) {
        return v1;
    }
    v12 = v6 - v3;
    v13 = 184320000.0 / v1;
    v14 = f64_to_i64_trunc(v13);
    v15 = (f64_to_i64_trunc(v13 - 9.223372036854776e18) & (v14 >> 63)) | v14;
    v16 = v_fsub64x2(v_shuffle32x4((uint128_t)(v11 % v15), 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    v17 = v_fsub64x2(v_shuffle32x4((uint128_t)(v11 / v15), 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    v18 = (double)v12;
    v19 = v1 * 0.5333333333333333 * v18 / v9;
    v20 = v9 * 0.042666666666666665 * ((a1->f0x50_f64 / (double)(int32_t)(uint32_t)v5 + as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v16, v16, 0, 2), v_shuffle64x2(v16, v16, 1, 3)))) / f64_round_trunc(v13) + as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v17, v17, 0, 2), v_shuffle64x2(v17, v17, 1, 3)))) / f64_round_trunc(v19 + as_f64((as_u64(v19) & 0x8000000000000000) | 0x3fdfffffffffffff));
    v21 = f64_round_floor(v20);
    v22 = f64_to_i64_trunc(v21);
    v23 = (v20 - v21) * v18;
    v24 = f64_to_i64_trunc(v23);
    v25 = v23 - ((double)a1->f0xb0_f32 + f64_round_trunc(v23)) + (double)(int64_t)(((f64_to_i64_trunc(v23 - 9.223372036854776e18) & (v24 >> 63)) | v24) + (v3 - v7 + ((f64_to_i64_trunc(v21 - 9.223372036854776e18) & (v22 >> 63)) | v22) * v12));
    if (f64_max_x86(as_f64(as_u64(v25) ^ 0x8000000000000000), v25) > 1.0) {
        v26 = (double)(int32_t)(256 - (uint32_t)a1->f0x114_8);
        v27 = (float)(int32_t)(uint32_t)a1->f0xbc_16;
        v28 = f64_fma(v26, (double)(v27 * 2.0833333e-5f), v25) / (v26 * 2.0833333110203966e-5);
        v29 = insert128(insert128(xmm8, as_u64(v28), 0, 64), as_u32((float)v28 / v27), 0, 32);
    } else {
        v29 = 0x3f800000;
    }
    a1->f0xb8_32 = v29;
    return as_f64(v29);
}

void sub_144e38a20(struct class_1465f4e20 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v3;

    v1 = a1->f0xac_32 / a1->f0x78_16;
    v2 = (void *)a1->f0x98_64;
    if (((v1 < 4096) | (v2 == NULL)) != 0) {
        v3 = ((char *)((void *)a1)) + 168;
    } else {
        v4 = (v1 >> 12) - 1;
        v5 = a1->f0xa0_32 - 1;
        v3 = ((char *)(v2)) + ((uint64_t)(v4 >= v5 ? v5 : v4) << 1);
    }
    a1->f0xaa_16 = *(uint16_u *)v3;
    return;
}

void class_1465f5050__vf1(struct class_1465f5050 *self)
{
    int8_t v1;
    uint8_t v2, v3;

    if (self->f0x14_32 != 0) {
        if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
            self->f0x14_32 = 0;
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 42)), 0, 0);
        }
    }
    if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
        return;
    }
    if ((uint8_t)((struct class_1465f5050 *)(self))->sub_144e38e50() == 0) {
        return;
    }
    v1 = self->f0x37_8;
    if (v1 == -1 || *(uint8_t *)(*(uint64_u *)&g_14a924088 + v1 + 0x3ce10) == 0) {
        v2 = self->f0x38_8;
        if ((v2 & 2) != 0) {
            if ((v2 & 1) != 0) {
                self->f0x2c9_8 = 1;
                return;
            }
        }
        self->f0x2c9_8 = 0;
        sub_144e38b30(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 72)));
        v3 = self->f0x38_8;
        if ((v3 & 1) != 0) {
            self->f0x38_8 = v3 | 2;
        }
    }
    return;
}

void sub_144e38b30(struct s_144e38b30_0 *a1)
{
    if (a1->f0x27f_8 == 0) {
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return;
}

int32_t class_1465f5050__vf0(struct class_1465f5050 *self)
{
    void *rdi;
    int8_t v1;
    uint8_t v2, v4, v28, v32;
    void *v3, *v10, *v18, *v25;
    uint64_t v5, v6, v8, v9, v11, v12, v15, v16, v17, v20, v21, v23, v24, v30, v31;
    struct s_144e38b40_33 *v7;
    uint16_t v13, v14, v33;
    uint32_t v19, v22, v26, v27;
    struct s_144e38b40_35 *v29;
    uint8_t local_b8[48];

    if (self->f0x14_32 != 0) {
        if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
            if ((uint8_t)sub_144e38e70(self->f0x2e0_32, self->f0x2e4_8) == 0) {
                self->f0x14_32 = 0;
                sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 42)), 0, 0);
            }
        }
    }
    if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
        ((struct class_1465f5050 *)(self))->sub_140035bb0();
        return 0;
    }
    if ((uint8_t)((struct class_1465f5050 *)(self))->sub_144e38e50() == 0) {
        ((struct class_1465f5050 *)(self))->sub_140035bb0();
        return 0;
    }
    if ((uint8_t)sub_144e38e70(self->f0x2e0_32, self->f0x2e4_8) != 0) {
        ((struct class_1465f5050 *)(self))->sub_140035bb0();
        return 0;
    }
    v1 = self->f0x37_8;
    if (v1 == -1 || *(uint8_t *)(*(uint64_u *)&g_14a924088 + v1 + 0x3ce10) == 0) {
        v2 = self->f0x38_8;
        if ((v2 & 2) != 0) {
            if ((v2 & 1) != 0) {
                self->f0x2c9_8 = 1;
                ((struct class_1465f5050 *)(self))->sub_140035bb0();
                return 0;
            }
        }
        self->f0x2c9_8 = 0;
        v3 = ((char *)((void *)self)) + 72;
        if (self->f0x2dc_32 != 0) {
            v4 = self->f0x2c5_8;
            if ((((uint32_t)v4 - 1 < 4) & ((self->f0x40_16 == 0xffff) & (v4 != 0))) == 1) {
                v5 = 0;
                for (;;) {
                    v6 = (uint64_t)&self->f0x40_16 + (v5 << 1);
                    if (*(uint16_u *)v6 == 0xffff) {
                        v7 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
                        v8 = sub_144e59e00(((struct s_14005b720_0 *)(v7)));
                        if ((uint32_t)v8 <= 0xfffe) {
                            *(uint16_u *)v6 = v8;
                            sub_144d9f670(v7->f0x28_64, (uint32_t)v8);
                        }
                    }
                    v5 = v5 + 1;
                    if (v4 == v5) break;
                }
            }
            if (v4 == 0) {
                v9 = 0;
                v10 = ((char *)((void *)self)) + 64;
                rdi = ((char *)((void *)self)) + 64;
                sub_140040ec0(((struct s_140040ec0_0 *)(v3)), v9, v10);
            } else {
                *(uint64_u *)&local_b8[40] = *(uint64_u *)&g_14a923120;
                v11 = 0;
                do {
                    v12 = (uint64_t)&self->f0x40_16 + (v11 << 1);
                    v13 = *(uint16_u *)v12;
                    if (v13 == 0xffff) goto continue_b17;
                    v14 = *(uint16_u *)(v12 - 56);
                    if (v14 != 0xffff) {
                        v15 = *(uint64_u *)(*(uint64_u *)&local_b8[40] + 40);
                        v16 = ((uint64_t)(sub_144d9f6a0(((void *)(v15)), v13)));
                        v17 = (uint64_t)local_b8 + (v11 << 3);
                        *(uint64_u *)(v17 + 80) = v16;
                        v18 = (void *)sub_144d9f6a0(((void *)(v15)), v14);
                        *(ptr_u *)(v17 + 48) = v18;
                        v19 = self->f0x2dc_32;
                        memcpy(v18, ((void *)(v16 + ((uint64_t)(256 - v19) << 2))), (uint64_t)v19 << 2);
                    }
                continue_b17:
                    v11 = v11 + 1;
                } while (v4 != v11);
                sub_140040ec0(((struct s_140040ec0_0 *)(v3)), 0, ((char *)((void *)self)) + 64);
                v20 = 0;
                for (;;) {
                    v21 = (uint64_t)&self->f0x40_16 + (v20 << 1);
                    if (*(uint16_u *)v21 != 0xffff && *(uint16_u *)(v21 - 56) != 0xffff) {
                        v22 = self->f0x2dc_32;
                        v23 = (uint64_t)local_b8 + (v20 << 3);
                        memcpy(((void *)(((uint64_t)v22 << 2) + *(uint64_u *)(v23 + 48))), ((void *)(*(uint64_u *)(v23 + 80))), (uint64_t)(256 - v22) << 2);
                    }
                    v20 = v20 + 1;
                    if (v4 == v20) {
                        rdi = ((char *)((void *)self)) + 64;
                        break;
                    }
                }
            }
        } else {
            v24 = 0;
            v25 = ((char *)((void *)self)) + 8;
            sub_140040ec0(((struct s_140040ec0_0 *)(v3)), v24, v25);
        }
        v26 = self->f0x20_32;
        v27 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        if (v26 == -1 || *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) != v26) {
            return v27;
        }
        v28 = self->f0x2c5_8;
        if (v28 == 0) {
            return v27;
        }
        v29 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
        v30 = (uint64_t)self->f0x24_16 << 2;
        v31 = 0;
        v32 = v28;
        do {
            v33 = *(uint16_u *)(((char *)((void *)self)) + (v31 << 1) + 8);
            if (v33 != 0xffff) {
                memset(((char *)(sub_144d9f6a0(((void *)(v29->f0x28_64)), v33))) + v30, 0, 1024 - v30);
                v32 = self->f0x2c5_8;
            }
            v31 = v31 + 1;
        } while (v31 < v32);
        return v27;
    }
    ((struct class_1465f5050 *)(self))->sub_140035bb0();
    return 0;
}

int8_t class_1465f5050::sub_144e38e50()
{
    uint32_t v1;

    v1 = this->f0x2d8_32;
    if (v1 != 0) {
        this->f0x2d8_32 = v1 - 1;
    }
    return v1 == 0;
}

int8_t sub_144e38e70(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) == 0) {
        return 0;
    }
    if (a1 == -1) {
        return 1;
    }
    return (int32_t)(*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) - a1) < *(int32_u *)&g_14a9240b4;
}
