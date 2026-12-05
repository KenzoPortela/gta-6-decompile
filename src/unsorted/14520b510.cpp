#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14520b510.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140017050.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140127220.h"
#include "unsorted/1401395a0.h"
#include "unsorted/140139620.h"
#include "unsorted/140139670.h"
#include "unsorted/140152eb0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140203990.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/140229980.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140317110.h"
#include "unsorted/140346ea0.h"
#include "unsorted/1403534f0.h"
#include "unsorted/140355ca0.h"
#include "unsorted/1403979d0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1406b9ef0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/140835770.h"
#include "unsorted/1408907d0.h"
#include "unsorted/1408d88c0.h"
#include "unsorted/140932010.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/14243da50.h"
#include "unsorted/1443d07b0.h"
#include "unsorted/1443d07d0.h"
#include "unsorted/1443d07f0.h"
#include "unsorted/1443d0830.h"
#include "unsorted/1443d0860.h"
#include "unsorted/14483ba20.h"
#include "unsorted/1448427f0.h"
#include "unsorted/144842a70.h"
#include "unsorted/144842b50.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/144ff4550.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145044160.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1451816e0.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/145213e80.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453f6190.h"
#include "unsorted/145f2b230.h"

void class_146681bb0::vf3()
{
    uint32_t v1, v3, v4, v5, v8, v10, v18, v20, v22, v23, v31, v32, v36;
    void *v2, *v9, *v12, *v26, *v28, *v29, *v37, *v39, *v40;
    int32_t v6, v11, v25, v27;
    uint64_t v7, v15, v16, v17, v21, v24, v34, v38;
    struct s_14520b510_32 *v13;
    int64_t v14, v30;
    struct s_14520b510_33 *v19;
    struct s_14520b510_34 *v33;
    struct s_14520b510_35 *v35;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint32_t local_44;

    *(uint32_u *)local_5c = 0;
    local_44 = 0;
    sub_144fc44c0(local_5c, &local_44, 8);
    v1 = this->f0x40_32;
    v2 = (void *)this->f0x48_64;
    *(ptr_u *)&local_5c[4] = this;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = local_44;
    local_60 = v6;
    v7 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        v8 = v3;
        v9 = v2;
        v10 = v1;
    } else {
        v11 = *(uint32_u *)local_5c;
        *(uint64_u *)&local_5c[12] = (int64_t)v11 * 624 + 16;
        v12 = ((char *)(v2)) + (v7 + 16);
        do {
            if (v11 < (int32_t)local_60) {
                v13 = ((struct s_1448466f0_0 *)(((char *)(v12)) + *(uint64_u *)&local_5c[12]));
                v14 = v11;
                do {
                    if (v13->f0x1ec_32 != 0) {
                        v15 = v13->f0x160_64;
                        if (v15 != 0) {
                            if ((uint8_t)sub_1448464b0(v15) == 0) {
                                sub_1448466f0(v13, 0);
                            }
                        }
                        v16 = *(uint64_u *)(v13->f0x0_64 + 48);
                        if (v16 != (uint64_t)class_146681970__vf6) {
                            ((fn_t)v16)(v13);
                        } else {
                            class_146681970__vf6((struct class_146681970 *)v13);
                        }
                        v17 = *(uint64_u *)(v13->f0x0_64 + 160);
                        if (v17 != (uint64_t)class_146681c30__vf20) {
                            ((fn_t)v17)(v13);
                        } else {
                            class_146681c30__vf20((struct class_146681c30 *)v13);
                        }
                        sub_14520c220(((struct s_14520c220_0 *)(v13)));
                        sub_14520caf0(v13);
                        sub_14520c070(v13);
                    } else if ((int8_t)v13->f0x1fc_8 > -1) {
                        VCALL(v13, 4)(v13);
                    }
                    v14 = v14 + 1;
                    v13 = ((struct s_1448466f0_0 *)(((char *)((void *)v13)) + 624));
                } while (v14 < v6);
            }
            if (v4 == v3) {
                v18 = v3;
                goto continue_b24;
            }
            v18 = v4 + 1;
            for (;;) {
                if (v18 >= v3) {
                    if (v18 == v3) {
                        v18 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 0x13910 + (v18 & 0xf)))) break;
                v18 = v18 + 1;
            }
        continue_b24:
            v19 = ((struct s_1402276f0_1 *)(*(ptr_u *)&local_5c[4]));
            v20 = v19->f0x40_32;
            v9 = (void *)v19->f0x48_64;
            v21 = (uint64_t)(v18 & 0xf) * 5008 + ((uint64_t)(v18 >> 4) * 0x13910 + (uint64_t)v2);
            v12 = (void *)(v21 + 16);
            v4 = v18;
        } while (v21 != (uint64_t)(v20 & 0xfffffff) * 0x13910 + (uint64_t)v9);
        v8 = v20 << 4;
        v10 = v20;
    }
    if (local_60 != 8) {
        return;
    }
    if (v8 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 0x13910 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v8 == v23) {
                v22 = v8;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v22 >> 4) * 0x13910 + (v22 & 0xf) * 5008;
    if (v24 != (uint64_t)(v10 & 0xfffffff) * 0x13910) {
        v25 = *(uint32_u *)local_5c;
        v26 = (void *)(*(uint64_u *)&local_5c[4] + 80);
        *(uint64_u *)&local_5c[12] = (int64_t)v25 * 624 + 508;
        v27 = 8;
        v28 = ((char *)(v9)) + (v24 + 16);
        do {
            if (v25 < v27) {
                v29 = ((char *)(v28)) + *(uint64_u *)&local_5c[12];
                v30 = v25;
                do {
                    if (*(uint32_u *)v29 != 0) {
                        sub_14520b960(((struct class_146681c30 *)(((char *)(v29)) - 492)), ((struct s_140005030_32 *)(v26)));
                        v27 = local_60;
                    }
                    v30 = v30 + 1;
                    v29 = ((char *)(v29)) + 624;
                } while (v30 < v27);
            }
            v31 = v8;
            if (v22 == v8) goto continue_b46;
            v32 = v22 + 1;
            for (;;) {
                if (v32 >= v8) {
                    if (v32 == v8) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v32 >> 4) * 0x13910 + (v32 & 0xf)))) {
                    v31 = v32;
                    break;
                }
                v32 = v32 + 1;
            }
        continue_b46:
            v33 = ((struct s_1402276f0_1 *)(*(ptr_u *)&local_5c[4]));
            v34 = (uint64_t)(v31 & 0xf) * 5008 + ((uint64_t)(v31 >> 4) * 0x13910 + (uint64_t)v9);
            v28 = (void *)(v34 + 16);
            v22 = v31;
        } while (v34 != (uint64_t)(v33->f0x40_32 & 0xfffffff) * 0x13910 + v33->f0x48_64);
    }
    v35 = ((struct s_14007cb10_32 *)(*(ptr_u *)&local_5c[4]));
    v36 = v35->f0x54_32;
    if (v36 == 0) {
        v35->f0x54_32 = 0;
        return;
    }
    v37 = ((char *)((void *)v35)) + 88;
    qsort(v37, v36, 32, sub_145f2b230);
    if (v35->f0x54_32 != 0) {
        v38 = 0;
        for (;;) {
            v39 = *(ptr_u *)v37;
            VCALL(v39, 27)(v39, v37);
            v40 = *(ptr_u *)v37;
            VCALL(v40, 28)(v40, v37);
            v38 = v38 + 1;
            if (v38 >= v35->f0x54_32) break;
            v37 = ((char *)(v37)) + 32;
        }
    }
    v35->f0x54_32 = 0;
    return;
}

int8_t sub_14520b960(struct s_14520b960_0 *a1, struct s_14520b960_1 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t local_30[32];

    v1 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v1 != (uint64_t)class_146681c30__vf26) {
        if (v1 != (uint64_t)class_146681da0__vf26) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = class_146681da0__vf26((struct class_146681da0 *)a1);
        }
    } else {
        v2 = class_146681c30__vf26((struct class_146681c30 *)a1);
    }
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)&local_30[8] = *(uint32_u *)&g_14ab4344c;
        *(uint32_u *)&local_30[12] = 0xffffffff;
        *(uint64_u *)&local_30[16] = 0x3f800000;
        *(uint64_u *)&local_30[24] = 0xffffffff00000001;
        if (a2->f0x4_32 != a2->f0x0_32) {
            *(ptr_u *)local_30 = a1;
            if ((uint8_t)sub_140353630(a1, ((struct s_140353630_1 *)(local_30))) != 0) {
                v3 = a2->f0x4_32;
                v4 = (uint64_t)v3 << 5;
                a2->f0x4_32 = v3 + 1;
                *(v256_u *)(((char *)((void *)a2)) + v4 + 8) = *(v256_u *)local_30;
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_146681c30__vf26(struct class_146681c30 *self)
{
    struct s_14520ba30_32 *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    if (*(uint32_u *)&g_149e537b8 >= *(uint32_u *)&g_149f13f40) {
        return 0;
    }
    v1 = (struct s_14520ba30_32 *)self->f0x178_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144e66270(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_14520ba30_32 *)self->f0x178_64;
    if (v2->f0xf8_32 <= self->f0x1ec_32) {
        v3 = sub_144d9d7a0(self->f0x1d4_16, self->f0x1d6_16);
        v4 = ((uint64_t)self & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            return v4;
        }
        if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
            return v4;
        }
        return ((uint64_t)self & 0xffffffffffffff00) | (uint8_t)((v2->f0x4_8 & 0x30) != 0);
    }
    return 0;
}

void class_146681c30__vf20(struct class_146681c30 *self)
{
    float v1;
    uint128_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    void *v5;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_50;

    v1 = self->f0x1a8_f32;
    v2 = self->f0x1ac_32;
    v3 = self->f0x1ec_32;
    ((struct class_146681970 *)((struct class_146681970 *)self))->vf20();
    v4 = *(uint32_u *)&g_14ab4344c;
    v5 = ((char *)((void *)self)) + 568;
    sub_145213ee0(((struct s_140196350_32 *)(v5)), ((struct s_140196350_32 *)(local_60)));
    if (*(uint32_u *)local_60 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_60 = v4 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(&local_50)));
    v6 = local_50;
    sub_145213ee0(((struct s_140196350_32 *)(v5)), ((struct s_140196350_32 *)(&local_58)));
    if (v6 == local_58) {
        return;
    }
    if (0.0f >= self->f0x24c_f32) {
        if (v3 == 0) {
            v7 = 0;
        } else {
            v7 = insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < v1), 0, 32) & v2;
        }
        self->f0x248_32 = v7;
    }
    return;
}

void class_146681970__vf6(struct class_146681970 *self)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9;
    float v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)self)) + 32;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)self)) + 16);
    sub_14520d2f0(&local_38);
    v2 = local_38;
    v3 = *(uint128_t *)v1;
    v4 = v_fsub32x4(v2, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = self->f0x1dc_f32;
    if (!(v8 * v8 >= as_f32((uint32_t)v7 & 0x7fffffff))) {
        v9 = rsqrtps(v7);
        v2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v4), v3);
    }
    *(uint128_t *)v1 = v2;
    local_58 = v2;
    sub_14520bf20(&local_58, ((char *)((void *)self)) + 480, ((char *)((void *)self)) + 484);
    local_48 = *(uint128_t *)v1;
    self->f0x1e8_32 = (uint32_t)sub_14520bc90(&local_48);
    return;
}

int32_t sub_14520bc90(void *a1)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_14520bce0(local_58);
    v1 = *(uint128_t *)&local_58[48];
    local_78 = *(uint128_t *)a1;
    local_68 = v1;
    return sub_14520bde0(&local_68, &local_78);
}

int8_t sub_14520bce0(void *a1)
{
    uint32_t v1, v4, v6, v8;
    uint8_t v2, v3, v5, v7, v9;
    v256_t v10;
    uint128_t v11, v12;
    uint8_t local_48[64];

    sub_14520bd90(local_48);
    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        v3 = v2;
    } else {
        v4 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_48[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v5 = ~(uint8_t)v4;
        if ((v5 & 7) != 0) {
            v3 = v5;
        } else {
            v6 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_48[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v7 = ~(uint8_t)v6;
            if ((v7 & 7) != 0) {
                v3 = v7;
            } else {
                v8 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_48[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v9 = ~(uint8_t)v8;
                v3 = v9;
                if ((v9 & 7) == 0) {
                    v10 = *(v256_u *)local_48;
                    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)&local_48[32];
                    v11 = trunc128_256(v10);
                    v12 = extract128_256(v10, 128);
                    *(v256_u *)a1 = concat256_128(v12, v11);
                    return v3;
                }
            }
        }
    }
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    v11 = 0;
    v12 = 0;
    *(v256_u *)a1 = concat256_128(v12, v11);
    return v3;
}

uint128_t sub_14520bd90(void *a1)
{
    uint128_t v1, v4;
    v256_t v2, v3;

    v1 = *(uint128_t *)&g_14a02cf70;
    v2 = *(v256_u *)&g_14a02cf50;
    v3 = *(v256_u *)&g_14a02cf40;
    *(v256_u *)(((char *)(a1)) + 16) = v2;
    *(v256_u *)a1 = v3;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
    return trunc128_256(v2);
}

int32_t sub_14520bde0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    float v12;
    uint32_t v13, v15;
    bool v14;
    uint128_t local_48;
    uint128_t local_38;

    sub_144e7aee0(&local_38, 0);
    sub_144e7aee0(&local_48, 2);
    v1 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7), v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, local_38), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, local_48), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!(v12 >= 0.0f)) {
        if (!(as_f32((uint32_t)v11) >= 0.0f)) {
            if (!(-0.866f >= v12)) {
                return (uint32_t)!(-0.5f >= v12) + 5;
            }
        } else if (!(-0.866f >= v12)) {
            v13 = 3;
            v14 = !(-0.5f >= v12);
            return v13 - v14;
        }
        v15 = 4;
    } else {
        if (!(as_f32((uint32_t)v11) >= 0.0f)) {
            if (!(v12 >= 0.866f)) {
                v13 = 7;
                v14 = !(v12 >= 0.5f);
                return v13 - v14;
            }
        } else if (!(v12 >= 0.866f)) {
            return (uint32_t)!(v12 >= 0.5f) + 1;
        }
        v15 = 0;
    }
    return v15;
}

void sub_14520bf20(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v2;
    float v17;
    uint32_t v18;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    local_48 = v1;
    v2 = ((uint64_t)(sub_144db2a60(((struct class_146681b90 *)(sub_144db2a80(&g_14aa36950, &local_48))), 0)));
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v3 = *(uint128_t *)(v2 + 64);
        v4 = *(uint128_t *)(v2 + 32);
        v5 = *(uint128_t *)(v2 + 16);
    }
    v6 = v_fsub32x4(v_shuffle32x4(v1, 0, 0, 1, 6, 3), v_shuffle32x4(v3, 0, 0, 1, 6, 3));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v17 >= 0.0f) {
        if (as_f32((uint32_t)v16) >= 0.0f) {
            *(uint32_u *)a2 = 1;
            v18 = (uint32_t)!(v17 >= 0.707f) + 2;
        } else {
            *(uint32_u *)a2 = 0;
            v18 = v17 >= 0.707f;
        }
    } else if (!(as_f32((uint32_t)v16) >= 0.0f)) {
        *(uint32_u *)a2 = 2;
        v18 = (uint32_t)!(-0.707f >= v17) + 6;
    } else {
        *(uint32_u *)a2 = 3;
        v18 = 5 - (uint32_t)!(-0.707f >= v17);
    }
    *(uint32_u *)a3 = v18;
    return;
}

void sub_14520c070(struct s_14520c070_0 *a1)
{
    struct s_14520c070_32 *v1;
    uint32_t v2, v9;
    uint64_t v3, v4, v5, v6, v7;
    bool v8;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[890];
    uint8_t local_3e[46];

    if (a1->f0x1ec_32 == 0) {
        return;
    }
    v1 = (struct s_14520c070_32 *)a1->f0x178_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_144e66270(v1->f0xbc_32);
    if (v2 == 0xe38fcf16 || v2 == 0) {
        return;
    }
    if (*(uint32_u *)&g_149f13f40 <= a1->f0x264_32) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    sub_140354050(((struct s_140354050_0 *)(a1)), local_3b8);
    v3 = *(uint64_u *)(a1->f0x178_64 + 188);
    if ((uint32_t)sub_144e66270((uint32_t)v3) != 0x4cfd6fb4) {
        sub_140203990(((struct class_1465fb480 *)(&g_14a9ecd60)), v3, 0, local_3b8);
    } else {
        sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)&g_149e524d0)), *(uint32_u *)&g_149e524dc, ((struct s_140196350_32 *)(&local_3c8)), 0x4cfd6fb4);
        if ((uint8_t)sub_144d9d7a0(a1->f0x1d4_16, a1->f0x1d6_16) == 0) {
            sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)&g_149e524d0)), *(uint32_u *)&g_149e524dc, ((struct s_140196350_32 *)(&local_3c0)), 0xe8c5b77a);
            v4 = local_3c0;
        } else {
            v4 = local_3c8;
        }
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v4, 0, ((uint64_t)(local_3b8)));
    }
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = 0.2f > (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f;
    v9 = ((uint32_t)v7 & 0x7fffffff) % (v8 ? (uint32_t)7001 : 0x7531);
    *(uint64_u *)&g_14ab7ef38 = v7;
    a1->f0x264_32 = (v8 ? v9 + 3000 : v9 + 0x3a98) + *(uint32_u *)&g_149f13f40;
    sub_144de1380(local_3e);
    return;
}

void sub_14520c220(struct s_14520c220_0 *a1)
{
    uint64_t v1, v3, v10, v11, v12;
    uint32_t v2, v4;
    float v5, v8, v9, v14;
    void *v6;
    struct s_1409519a0_0 *v7;
    uint128_t v13;
    struct s_14520c220_32 *v15;
    uint8_t local_3f8[8];
    uint32_t local_3f0;
    uint8_t local_3e8[16];
    uint8_t local_6e[38];

    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 568)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3e8 = v1 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(local_3f8)));
        v2 = *(uint32_u *)local_3f8;
        sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 568)), ((struct s_140196350_32 *)(&local_3f0)));
        if (v2 != local_3f0) goto L_b5;
    }
    v3 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 576)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3e8 = v3 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(local_3f8)));
    v4 = *(uint32_u *)local_3f8;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 576)), ((struct s_140196350_32 *)(&local_3f0)));
    if (v4 == local_3f0) {
        return;
    }
L_b5:
    v5 = a1->f0x248_f32;
    v6 = ((char *)((void *)a1)) + 560;
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
    if (!(v5 > 1e-5f)) {
        if (v7 != NULL) {
            sub_1409519a0(v7, 1, 0x7585d45d);
        }
        a1->f0x248_64 = 0;
        return;
    }
    if (v7 == NULL) {
        *(uint64_u *)local_3f8 = 0xffffffffffffffff;
        v8 = a1->f0x24c_f32;
        if (!(v8 > 0.0f)) {
            v9 = v8;
        } else {
            if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(((char *)((void *)a1)) + 576)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                v10 = a1->f0x240_64;
                *(uint64_u *)local_3f8 = v10;
                goto L_b16;
            }
            v9 = a1->f0x24c_f32;
        }
        if (0.0f >= v9) {
            if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(((char *)((void *)a1)) + 568)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                v11 = a1->f0x238_64;
                *(uint64_u *)local_3f8 = v11;
            }
        }
    L_b16:
        if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(local_3f8)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            v12 = *(uint64_u *)local_3f8;
            *(uint128_t *)local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v12, ((struct s_1409d8bb0_32 *)(v6)), ((uint64_t)(local_3e8)));
            sub_144de1380(local_6e);
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144846710)(v6,   &v13);
    v14 = as_f32(((uint32_t)v13 & 0x7fffff) | 0x3f800000);
    v15 = (struct s_14520c220_32 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
    sub_144e63040(((void *)(v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13) + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v13 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    return;
}

float class_146681970::vf20()
{
    float v1, v2, v12, v13;
    uint128_t v3, v14;
    uint64_t v4, v5, v19;
    uint32_t v6, v8, v24;
    struct s_14520c4f0_32 *v7;
    void *v9, *v11, *v21, *v25, *v27, *v29;
    struct s_14520c4f0_33 *v10;
    struct s_14520c4f0_35 *v15;
    struct s_14520c4f0_40 *v16;
    struct s_1408404b0_0 *v17;
    struct s_1408404b0_1 *v18;
    struct s_14520c4f0_41 *v20, *v22;
    struct s_14520c4f0_36 *v23;
    struct s_14520c4f0_37 *v26;
    struct s_14520c4f0_38 *v28;
    struct s_14520c4f0_39 *v30, *v31;
    uint8_t v32, v33;
    uint64_t local_400;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[336];
    uint8_t local_5e[38];

    this->sub_144ff45e0();
    if (this->f0x1ec_32 != 0) {
        if (this->f0x1a8_f32 > 1e-5f) {
            if ((uint32_t)sub_144e66270(this->f0x1f4_32) != 0) {
                v1 = this->f0x1a8_f32;
                v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
                v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                if (*(uint8_t *)&g_149e50da0 <= 9) {
                    if (this->f0x200_8 == 1) {
                        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))) == 0) {
                            this->vt->vf17(this, &local_400);
                            if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_400)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                                v4 = local_400;
                                *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)this)) + 16);
                                *(uint32_u *)&local_3d8[332] = v3;
                                sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v4, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 368)), ((uint64_t)(local_3d8)));
                                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))) != 0) {
                                    v5 = sub_144e66270(this->f0x1f4_32);
                                    v6 = *(uint32_u *)&g_14abbef40;
                                    *(uint32_u *)&g_149e50d9c = v5;
                                    *(uint32_u *)&g_149e50d98 = v6;
                                    this->f0x1ff_8 = 1;
                                    *(uint8_t *)&g_149e50da0 = *(uint8_t *)&g_149e50da0 + 1;
                                }
                                sub_144de1380(local_5e);
                            }
                        }
                    }
                }
                v7 = (struct s_14520c4f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368)));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)&g_14ab73a8c;
                    v9 = *(ptr_u *)&g_14ab73aa0;
                    sub_144e63040(((void *)(v7->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), v3);
                    v10 = (struct s_14520c4f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368)));
                    v11 = (void *)(v10->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_3e8 = *(uint128_t *)(((char *)((void *)this)) + 16);
                    sub_145020110(((struct s_14501fd90_1 *)(v11)), &local_3e8, 1);
                    this->sub_144842a70(this->f0x170_64);
                }
            }
            if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x178_64 + 272)) != 0) {
                v12 = this->f0x1a8_f32;
                v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
                v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v13, f32_fma(v13, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v12) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                if (*(uint8_t *)&g_149e50da0 <= 9 && this->f0x200_8 == 1) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400))) == 0) {
                        this->sub_144842b50(v14);
                    }
                }
                if (this->f0x1a1_8 == 1) {
                    v15 = (struct s_14520c4f0_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                    if (v15 != NULL) {
                        if ((v15->f0xfe_8 & 3) != 2) {
                            if (this->f0x1a0_8 == 0) {
                                v16 = (struct s_14520c4f0_40 *)this->f0x188_64;
                                if (v16 == NULL) {
                                    v17 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                                    v18 = NULL;
                                    v19 = 0;
                                } else {
                                    v18 = (struct s_1408404b0_1 *)v16->f0x10_64;
                                    if (v18 == NULL) {
                                        v17 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                                        v18 = NULL;
                                        v19 = 0;
                                    } else {
                                        v17 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                                        v19 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                    }
                                }
                                if ((uint32_t)sub_1408404b0(v17, v18, v19, 0) == 1) {
                                    sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400))))));
                                    v20 = (struct s_14520c4f0_41 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                                    v21 = (void *)v20->f0x18_64;
                                    if (v21 == NULL || *(uint8_t *)v21 != 21) {
                                        v22 = (struct s_14520c4f0_41 *)sub_145181870(v20, 21, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                        if (v22 != NULL) {
                                            sub_140843ce0(((struct s_1400f3720_54 *)(v22)), 0.0f);
                                        }
                                    } else {
                                        sub_140843ce0(((struct s_1400f3720_54 *)(v20)), 0.0f);
                                    }
                                    this->f0x1a0_8 = 1;
                                    *(uint8_t *)&g_149e50da0 = *(uint8_t *)&g_149e50da0 + 1;
                                    *(uint32_u *)&g_149e50d98 = *(uint32_u *)&g_14abbef40;
                                }
                            }
                        } else {
                            v23 = (struct s_14520c4f0_36 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                            v24 = *(uint32_u *)&g_14ab73a8c;
                            v25 = *(ptr_u *)&g_14ab73aa0;
                            sub_144e63040(((void *)(v23->f0xd4_16 * v24 + *(uint64_u *)(((char *)(v25)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), v14);
                            v26 = (struct s_14520c4f0_37 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                            v27 = (void *)(v26->f0xd4_16 * v24 + *(uint64_u *)(((char *)(v25)) + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_3f8 = *(uint128_t *)(((char *)((void *)this)) + 16);
                            sub_145020110(((struct s_14501fd90_1 *)(v27)), &local_3f8, 1);
                            this->sub_144842a70(this->f0x190_64);
                            v28 = (struct s_14520c4f0_38 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
                            v29 = (void *)v28->f0x18_64;
                            if (v29 == NULL || *(uint8_t *)v29 != 21) {
                                v28 = (struct s_14520c4f0_38 *)sub_145181870(v28, 21, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                if (v28 == NULL) goto L_b4;
                            }
                            sub_1443d0830(v28->f0x200_16);
                            v30 = (struct s_14520c4f0_39 *)this->f0x180_64;
                            sub_1443d07f0(v28->f0x200_16, v30->f0x10_32, v30->f0x14_32, v30->f0x18_32, v30->f0x1c_32);
                            v31 = (struct s_14520c4f0_39 *)this->f0x180_64;
                            sub_1443d0860(v28->f0x200_16, v31->f0x20_32, v31->f0x24_32);
                            sub_1453f6190(((struct s_1453f6190_0 *)(v28)), 0, 0, *(uint32_u *)(this->f0x180_64 + 12), 0x3f800000, 0x3f800000, 1);
                            sub_1443d07d0(v28->f0x200_16);
                            sub_1443d07b0(v28->f0x200_16);
                        }
                    }
                }
            }
        } else {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))) != 0) {
                if (this->f0x1ff_8 == 1) {
                    v32 = *(uint8_t *)&g_149e50da0;
                    if (v32 != 0) {
                        *(uint8_t *)&g_149e50da0 = v32 - 1;
                    }
                    sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))))), 1, 0x7585d45d);
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 368)), 0);
                    this->f0x1ff_8 = 0;
                }
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400))) != 0 && this->f0x1a0_8 == 1) {
                v33 = *(uint8_t *)&g_149e50da0;
                if (v33 == 0) {
                    this->sub_144ff45a0();
                } else {
                    *(uint8_t *)&g_149e50da0 = v33 - 1;
                    this->sub_144ff45a0();
                }
            }
        }
    }
L_b4:
    this->f0x1a8_64 = 0x3727c5ac;
    this->f0x1b0_32 = 0x3f800000;
    return 1e-5f;
}

void sub_14520caf0(struct s_14520caf0_0 *a1)
{
    uint128_t v1, v3, v8, v9, v10, v15, v18, v33, v36;
    void *v2, *v14, *v19, *v26, *v27, *v28, *v32, *v37, *v44;
    uint64_t v4, v29, v30;
    uint8_t v5, v12;
    struct s_14520caf0_32 *v6;
    struct s_14520caf0_33 *v7, *v16, *v34;
    uint32_t v11, v13, v20, v31, v38;
    float v17, v21, v35, v39;
    struct s_14520caf0_38 *v22;
    struct s_14520caf0_39 *v23;
    struct s_14520caf0_40 *v24;
    struct s_14520caf0_41 *v25;
    struct s_14520caf0_34 *v40;
    struct s_14520caf0_35 *v41;
    struct s_14520caf0_36 *v42;
    struct s_14520caf0_37 *v43;
    struct s_1409519a0_0 *v45;
    uint8_t local_498[16];
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[890];
    uint8_t local_ee[38];

    sub_14520d2f0(local_468);
    v1 = *(uint128_t *)local_468;
    v2 = ((char *)((void *)a1)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = sub_144d9d7a0(a1->f0x1d4_16, a1->f0x1d6_16);
    v5 = ((uint8_t)v4 ^ 1) & a1->f0x1fe_8;
    v6 = (struct s_14520caf0_32 *)a1->f0x160_64;
    if (v6 != NULL) {
        if (v6->f0x448_32 != 0) {
            if (v5 != 0 && v6->f0xbb8_32 != 0) goto L_14520cc08;
            sub_144ff4660(((struct class_146681970 *)(a1))); return;
        }
    }
    if (v5 == 0) {
        sub_144ff4660(((struct class_146681970 *)(a1))); return;
    }
L_14520cc08:
    if ((uint8_t)VCALL(a1, 14)(a1, v6)   != 0) {
        sub_144ff4660(((struct class_146681970 *)(a1))); return;
    }
    if (!(as_f32((uint32_t)sub_1450da030(*(uint32_u *)&g_14aa48904, *(uint32_u *)&g_14aa48908)) > 0.0f)) {
        sub_144ff4660(((struct class_146681970 *)(a1))); return;
    }
    v7 = (struct s_14520caf0_33 *)a1->f0x178_64;
    if (v7 == NULL) {
        sub_144ff4660(((struct class_146681970 *)(a1))); return;
    }
    v8 = v_fsub32x4(v3, v1);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(*(float_u *)(g_149e50d88 + ((uint64_t)*(uint8_t *)&g_149e50d94 << 2)) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        sub_144ff4660(((struct class_146681970 *)(a1))); return;
    }
    v11 = a1->f0x1ec_32;
    if (v11 == 0) {
        sub_144ff4660(((struct class_146681970 *)(a1))); return;
    }
    v12 = a1->f0x1fd_8;
    if (v11 > 2) {
        if (v12 == 0) {
            sub_144ff4660(((struct class_146681970 *)(a1)));
            v7 = (struct s_14520caf0_33 *)a1->f0x178_64;
        }
        v13 = (uint32_t)sub_144e66270(v7->f0xd0_32);
        if (v13 == 0xe38fcf16 || v13 == 0) {
            return;
        }
        v14 = ((char *)((void *)a1)) + 48;
        if (sub_144da31b0(((struct s_140837590_37 *)(v14))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
            *(uint64_u *)&local_468[744] = a1->f0x160_64;
            *(uint128_t *)local_468 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            *(uint8_t *)&local_468[889] = 10;
            sub_1450daa50(((struct s_1401a2b20_0 *)(local_498)));
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 436, *(uint32_u *)local_498, *(uint32_u *)&g_14aa31a7c,   &v15);
            v16 = (struct s_14520caf0_33 *)a1->f0x178_64;
            if ((v16->f0x4_8 & 0xc) == 0) {
                v17 = as_f32(((uint32_t)v15 & 0x7fffff) | 0x3f800000);
                *(uint32_u *)&local_468[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v17, f32_fma(v17, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v15 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                *(uint32_u *)&local_468[752] = 0;
            }
            *(uint32_u *)&local_468[780] = f32_to_i64_trunc(*(float_u *)&local_498[8]);
            *(uint32_u *)&local_468[792] = f32_to_i64_trunc(*(float_u *)&local_498[12]);
            sub_140203990(((struct class_1465fb480 *)(&g_14aa46bb0)), v16->f0xd0_64, ((struct s_1409d8bb0_32 *)(v14)), local_468);
            sub_144de1380(local_ee);
        } else {
            sub_1450daa50(((struct s_1401a2b20_0 *)(local_468)));
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 436, *(uint32_u *)local_468, *(uint32_u *)&g_14aa31a7c,   &v18);
            v19 = *(ptr_u *)&g_14ab73aa0;
            v20 = *(uint32_u *)&g_14ab73a8c;
            if ((*(uint8_t *)(a1->f0x178_64 + 4) & 0xc) == 0) {
                v21 = as_f32(((uint32_t)v18 & 0x7fffff) | 0x3f800000);
                v22 = (struct s_14520caf0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
                sub_144e63040(((void *)(v22->f0xd4_16 * v20 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v18 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            }
            v23 = (struct s_14520caf0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
            sub_145020b00(((void *)(v23->f0xd4_16 * v20 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)&local_468[8]));
            v24 = (struct s_14520caf0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
            sub_145021a20(((void *)(v24->f0xd4_16 * v20 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)&local_468[12]));
            v25 = (struct s_14520caf0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
            v26 = (void *)(v25->f0xd4_16 * v20 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_478 = *(uint128_t *)v2;
            sub_145020110(((struct s_14501fd90_1 *)(v26)), &local_478, 1);
        }
        a1->f0x1fd_8 = 1;
    } else {
        if (v12 != 0) {
            sub_144ff4660(((struct class_146681970 *)(a1)));
            a1->f0x1fd_8 = 0;
        }
        v27 = ((char *)((void *)a1)) + 48;
        v28 = ((char *)((void *)a1)) + 436;
        v29 = 0;
        v30 = 0;
        do {
            if (a1->f0x1ec_32 > (uint32_t)v29) {
                v31 = (uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x178_64 + 168));
                if (v31 != 0xe38fcf16 && v31 != 0) {
                    v32 = ((char *)(v27)) + v30;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v32))) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
                        *(uint64_u *)&local_468[744] = a1->f0x160_64;
                        *(uint128_t *)local_468 = *(uint128_t *)(((char *)(v27)) + (v30 << 2) + 32);
                        *(uint8_t *)&local_468[889] = 10;
                        sub_1450daa50(((struct s_1401a2b20_0 *)(local_498)));
                        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v28, *(uint32_u *)local_498, *(uint32_u *)&g_14aa31a7c,   &v33);
                        v34 = (struct s_14520caf0_33 *)a1->f0x178_64;
                        if ((v34->f0x4_8 & 0xc) == 0) {
                            v35 = as_f32(((uint32_t)v33 & 0x7fffff) | 0x3f800000);
                            *(uint32_u *)&local_468[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33) + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v35, f32_fma(v35, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v33 >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                            *(uint32_u *)&local_468[752] = 0;
                        }
                        *(uint32_u *)&local_468[780] = f32_to_i64_trunc(*(float_u *)&local_498[8]);
                        *(uint32_u *)&local_468[792] = f32_to_i64_trunc(*(float_u *)&local_498[12]);
                        sub_140203990(((struct class_1465fb480 *)(&g_14aa46bb0)), v34->f0xa8_64, ((struct s_1409d8bb0_32 *)(v32)), local_468);
                        sub_144de1380(local_ee);
                        goto continue_b20;
                    }
                    sub_1450daa50(((struct s_1401a2b20_0 *)(local_468)));
                    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v28, *(uint32_u *)local_468, *(uint32_u *)&g_14aa31a7c,   &v36);
                    v37 = *(ptr_u *)&g_14ab73aa0;
                    v38 = *(uint32_u *)&g_14ab73a8c;
                    if ((*(uint8_t *)(a1->f0x178_64 + 4) & 0xc) == 0) {
                        v39 = as_f32(((uint32_t)v36 & 0x7fffff) | 0x3f800000);
                        v40 = (struct s_14520caf0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
                        sub_144e63040(((void *)(v40->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v37)) + (uint64_t)v40->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36) + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v39, f32_fma(v39, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v36 >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                    }
                    v41 = (struct s_14520caf0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
                    sub_145020b00(((void *)(v41->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v37)) + (uint64_t)v41->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)&local_468[8]));
                    v42 = (struct s_14520caf0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
                    sub_145021a20(((void *)(v42->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v37)) + (uint64_t)v42->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)&local_468[12]));
                    v43 = (struct s_14520caf0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
                    v44 = (void *)(v43->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v37)) + (uint64_t)v43->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_488 = *(uint128_t *)(((char *)(v27)) + (v30 << 2) + 32);
                    sub_145020110(((struct s_14501fd90_1 *)(v44)), &local_488, 1);
                    goto continue_b20;
                }
            }
            v45 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v27)) + v30)));
            if (v45 != NULL) {
                sub_1409519a0(v45, 1, 0x7585d45d);
            }
        continue_b20:
            v29 = v29 + 1;
            v30 = v30 + 8;
        } while (v29 != 3);
    }
    return;
}

uint64_t sub_14520d2f0(void *a1)
{
    uint32_t v1;
    struct s_14520d2f0_32 *v2;
    float v3;
    uint128_t v4;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ec37c0(&local_58);
    v1 = *(uint32_u *)&g_146d81074;
    *(uint128_t *)a1 = v_shuffle32x4(local_58, (uint128_t)v1, 0, 1, 2, 4);
    if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
        v2 = ((struct s_1400f9050_38 *)(*(ptr_u *)&g_14aab8508));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = *(float_u *)(g_149e51fa0 + ((uint64_t)*(uint8_t *)&g_149e51fac << 2));
        if (v3 != 0.0f && v2->f0x121_8 != 0) {
            return sub_14520d620(a1);
        }
    } else {
        v4 = local_58;
        local_5c = v1;
        local_48 = v4;
        v2 = (struct s_14520d2f0_32 *)sub_14520d3c0(&local_38, &local_48, &local_5c);
        *(uint128_t *)a1 = v_shuffle32x4(local_38, (uint128_t)local_5c, 0, 1, 2, 4);
    }
    return (uint64_t)v2;
}

int8_t sub_14520d3c0(void *a1, void *a2, void *a3)
{
    struct s_14520d3c0_32 *v1;
    struct s_14520d3c0_33 *v2;
    uint64_t v3, v12;
    uint128_t v4, v5, v6, v13, v15, v16, v17, v21, v22, v23, v24;
    float v7, v8, v9, v18, v19, v20;
    uint32_t v10;
    struct s_14520d3c0_35 *v11;
    struct s_144e40a00_0 *v14;
    uint8_t v25;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = (struct s_14520d3c0_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = (struct s_14520d3c0_33 *)sub_144f96b80();
        if (v2 == NULL) {
            local_78 = *(uint128_t *)a2;
            v3 = ((uint64_t)(sub_145045040(&local_78)));
            if (v3 == 0) goto L_14520d4f4;
            v4 = *(uint128_t *)(v3 + 656);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) goto L_14520d4f4;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        } else {
            v10 = v2->f0x9c_32;
            v9 = *(float_u *)(sub_14506c3d0(v10) + 1496);
            v11 = (struct s_14520d3c0_35 *)sub_14506c3d0(v10);
            v12 = v11->f0x174_64;
            v13 = v11->f0x170_32;
            v4 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
        }
    } else {
        v14 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v14 == NULL) goto L_14520d4f4;
        sub_144e40a00(v14, &local_58);
        v15 = local_58;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        sub_144e40a00(v14, &local_68);
        v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18));
        v4 = local_68;
    }
    if (v9 > 0.0f) {
        v20 = f32_min_x86(v9 * 0.025f, 1.0f) * 50.0f;
        *(float_u *)a3 = f32_max_x86(*(float_u *)a3, v20);
        v21 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v4), *(uint128_u *)a1);
    }
L_14520d4f4:
    v25 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v25 & 7) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    }
    return v25;
}

void *sub_14520d610(void)
{
    return *(ptr_u *)&g_149a631d8;
}

uint64_t sub_14520d620(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    struct s_14520d620_33 *v8;
    uint32_t v9, v12;
    uint8_t v13;
    uint8_t local_38[32];

    v1 = (void *)sub_14520d780();
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)(v1)) + 32);
        v3 = *(uint128_t *)(((char *)(v1)) + 48);
        v4 = v_fsub32x4(v3, v2);
        v5 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = 0;
        v7 = v_fadd32x4(v3, v2);
    } else {
        v1 = *(ptr_u *)&g_14aab84f8;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v8 = ((struct s_1410dfc00_37 *)(*(ptr_u *)(((char *)(v1)) + 200)));
        if (v8 == NULL) {
            return (uint64_t)v1;
        }
        v9 = *(uint32_u *)&g_14aab8594;
        if (v9 > 30 || (int32_t)v8->f0x114_32 <= (int32_t)v9) {
            return (uint64_t)v1;
        }
        if ((v8->f0x3fc_8 & 4) == 0) {
            return (uint64_t)v1;
        }
        *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
        sub_14520d750(((struct s_14022c070_33 *)(v8)), v9, local_38);
        v10 = *(uint128_t *)local_38;
        v11 = *(uint128_t *)&local_38[16];
        v12 = movemask32x4(v_fcmp_ole32x4(v10, v11));
        v13 = ~(uint8_t)v12;
        v1 = (void *)(((uint64_t)v12 & 0xffffffffffffff00) | v13);
        if ((v13 & 7) != 0) {
            return (uint64_t)v1;
        }
        v4 = v_fsub32x4(v11, v10);
        v5 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = 0;
        v7 = v_fadd32x4(v10, v11);
    }
    v14 = v_fmul32x4(v4, v5);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), v6, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v7, v5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), v_fmul32x4(v_fmul32x4(v18, v18), v17), v5), v18, v18), v17), 0, 1, 2, 7);
    return (uint64_t)v1;
}

void sub_14520d750(struct s_14520d750_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = a1->f0x118_64 + (uint64_t)a2 * 80;
    *(uint128_t *)a3 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)(v1 + 16);
    return;
}

void *sub_14520d780(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    v1 = sub_14520d7e0();
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint32_u *)&g_14aa57814;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)&g_14aa57820;
    v4 = (uint64_t)v2 * 0x3030;
    do {
        v5 = (void *)sub_14243da50(v3, v1);
        if (v5 != NULL) {
            return v5;
        }
        v3 = ((char *)(v3)) + 0x3030;
        v4 = v4 - 0x3030;
    } while (v4 != 0);
    return NULL;
}

uint64_t sub_14520d7e0(void)
{
    struct s_14520d7e0_32 *v1;
    uint64_t v2, v3;
    struct s_14520d7e0_33 *v4;
    struct s_14520d7e0_34 *v5;
    uint32_t v6;
    struct s_144dd3550_0 *v7;
    uint32_t local_2c;

    v1 = (struct s_14520d7e0_32 *)sub_140260900(0, 12, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x180_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = ((struct s_14520d7e0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v3 << 3))));
            if (v4 == NULL) goto continue_b9;
            v5 = (struct s_14520d7e0_34 *)v4->f0xe0_64;
            if (v5 == NULL) goto continue_b9;
            if ((uint32_t)sub_144e66270(v5->f0x2c_32) != 0 && v2 == 0) {
                v6 = v5->f0x2c_32;
                v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v6)), &local_2c);
                v2 = ((uint64_t)(sub_144dd3550(v7, local_2c, 51)));
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v1->f0x180_32);
    }
    return v2;
}

void class_146681d20::vf3()
{
    uint32_t v1, v3, v4, v5, v9, v10, v17, v18, v30, v33, v35, v38, v39, v47, v48, v51, v53, v54, v55,
        v56, v59, v60, v61, v62, v63, v68, v73, v78, v79, v80, v86, v87, v88, v90, v95, v96;
    void *v2, *v14, *v37, *v43, *v46, *v64, *v66, *v74, *v76, *v81, *v84, *v89, *v93;
    int32_t v6, v27, v41, v42;
    uint64_t v7, v11, v25, v26, v28, v29, v31, v32, v36, v40, v50, v65, v72, v75, v83, v92;
    int64_t v8, v12, v45;
    uint128_t v13, v19, v20, v21, v22;
    struct s_14520d8a0_32 *v15;
    float v16, v23, v24, v57;
    struct s_14520d8a0_33 *v34;
    struct s_144da31b0_0 *v44;
    struct s_14520d8a0_34 *v49;
    struct s_14520d8a0_35 *v52;
    bool v58, v69, v70;
    struct s_14520d8a0_36 *v67;
    uint8_t v71, v82, v91;
    struct s_14520d8a0_37 *v77;
    struct s_14520d8a0_38 *v85;
    struct s_14520d8a0_39 *v94;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a4[12];
    uint8_t local_94[12];
    uint128_t local_88;

    *(uint32_u *)local_a4 = 0;
    *(uint32_u *)local_94 = 0;
    sub_144fc44c0(local_a4, local_94, 8);
    sub_144ec37c0(&local_88);
    v1 = this->f0x40_32;
    v2 = (void *)this->f0x48_64;
    *(ptr_u *)local_b0 = this;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = *(uint32_u *)local_94;
    *(uint64_u *)local_c0 = (uint32_t)v6;
    v7 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        v8 = (uint32_t)v6;
        v9 = v3;
        v10 = v1;
        v11 = 0;
    } else {
        v12 = *(int32_u *)local_a4;
        v13 = local_88;
        *(uint32_u *)local_b8 = 0;
        *(uint64_u *)&local_a4[4] = v12;
        *(uint64_u *)&local_94[4] = v12 * 624 + 16;
        v8 = (uint32_t)v6;
        v14 = ((char *)(v2)) + (v7 + 16);
        do {
            if ((int32_t)v12 < (int32_t)v8) {
                v15 = ((struct s_1448466f0_0 *)(((char *)(v14)) + *(uint64_u *)&local_94[4]));
                do {
                    if (v15->f0x1ec_32 != 0) {
                        VCALL(v15, 6)(v15);
                        sub_14520caf0(v15);
                        VCALL(v15, 20)(v15);
                        v16 = *(float_u *)&g_149e54528;
                        v17 = v15->f0x230_32;
                        v18 = v17 & 0xfffffffe;
                        v19 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 16), v13);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        if (v16 > 0.0f) {
                            if (v18 == 8) {
                                *(uint32_u *)local_b8 = v15->f0x1e0_32;
                                v8 = *(uint64_u *)local_c0;
                                goto continue_b11;
                            }
                            v23 = v15->f0x1dc_f32;
                            v24 = v23 * v23;
                            *(uint32_u *)&g_149e54528 = ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v24), 0, 32) & (uint128_t)as_u32(f32_min_x86(v16, as_f32((uint32_t)v22) - v24));
                        }
                        *(uint32_u *)local_b8 = v15->f0x1e0_32;
                        if (v18 == 8) {
                            v8 = *(uint64_u *)local_c0;
                        } else {
                            v25 = (int32_t)v15->f0x1e8_32;
                            v26 = (v25 << 2) + (uint64_t)g_149e56620;
                            if (!(*(float_u *)v26 > as_f32((uint32_t)v22))) {
                                v27 = v17;
                            } else {
                                *(uint32_u *)v26 = v22;
                                *(uint128_t *)(g_149e543d0 + (v25 << 4)) = *(uint128_t *)(((char *)((void *)v15)) + 32);
                                *(uint8_t *)(g_149e54450 + v25) = 1;
                                v27 = v15->f0x230_32;
                            }
                            if (v27 > 11) {
                                v8 = *(uint64_u *)local_c0;
                            } else {
                                v28 = *(int32_u *)local_b8;
                                v29 = v28 * 48 + (uint64_t)g_149e54270 + ((int64_t)v27 << 2) + 488;
                                v30 = *(uint32_u *)v29 + v15->f0x1ec_32;
                                *(uint32_u *)v29 = v30;
                                v31 = v28 << 2;
                                v32 = v31 + (uint64_t)g_149e56640;
                                if (v30 <= *(uint32_u *)v32) {
                                    v8 = *(uint64_u *)local_c0;
                                } else {
                                    *(uint32_u *)v32 = v30;
                                    *(uint32_u *)(g_149e54518 + v31) = v27;
                                    v8 = *(uint64_u *)local_c0;
                                }
                            }
                        }
                    } else {
                        if ((int8_t)v15->f0x1fc_8 <= -1) goto continue_b11;
                        VCALL(v15, 4)(v15);
                        v8 = *(uint64_u *)local_c0;
                    }
                continue_b11:
                    v12 = v12 + 1;
                    v15 = ((struct s_1448466f0_0 *)(((char *)((void *)v15)) + 624));
                } while (v12 < v6);
            }
            v12 = *(uint64_u *)&local_a4[4];
            if (v4 == v3) {
                v33 = v3;
                goto continue_b31;
            }
            v33 = v4 + 1;
            for (;;) {
                if (v33 >= v3) {
                    if (v33 == v3) {
                        v33 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v33 >> 4) * 0x13910 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b31:
            v34 = ((struct s_1402276f0_1 *)(*(ptr_u *)local_b0));
            v35 = v34->f0x40_32;
            v36 = (uint64_t)(v33 & 0xf) * 5008 + ((uint64_t)(v33 >> 4) * 0x13910 + (uint64_t)v2);
            v37 = (void *)v34->f0x48_64;
            v14 = (void *)(v36 + 16);
            v4 = v33;
        } while (v36 != (uint64_t)(v35 & 0xfffffff) * 0x13910 + (uint64_t)v37);
        v9 = v35 << 4;
        v2 = v37;
        v10 = v35;
        v11 = *(int32_u *)local_b8;
    }
    if ((uint32_t)v8 != 8) {
        return;
    }
    if (v9 == 0) {
        v38 = 0;
    } else {
        v38 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v38 >> 4) * 0x13910 + (v38 & 0xf)))) break;
            v39 = v38 + 1;
            if (v9 == v39) {
                v38 = v9;
                break;
            }
            v38 = v39;
        }
    }
    v40 = (uint64_t)(v38 >> 4) * 0x13910 + (v38 & 0xf) * 5008;
    if (v40 != (uint64_t)(v10 & 0xfffffff) * 0x13910) {
        v41 = *(uint32_u *)local_a4;
        *(ptr_u *)local_b8 = ((char *)((void *)&g_149e54530)) + ((v11 << 11) + (v11 << 3));
        *(uint64_u *)&local_a4[4] = (int64_t)v41 * 624 + 544;
        v42 = 8;
        v43 = ((char *)(v2)) + (v40 + 16);
        do {
            if (v41 < v42) {
                v44 = ((struct s_140837590_37 *)(((char *)(v43)) + *(uint64_u *)&local_a4[4]));
                v45 = v41;
                do {
                    if (*(uint32_u *)(((char *)((void *)v44)) - 36) == 0) goto continue_b44;
                    v46 = ((char *)((void *)v44)) - 528;
                    if ((uint8_t)sub_14520b960(((struct class_146681c30 *)(v46)), ((struct s_140005030_32 *)(*(uint64_u *)local_b8))) != 0) {
                        v8 = *(uint64_u *)local_c0;
                        goto continue_b44;
                    }
                    if (sub_144da31b0(v44) == 0) {
                        v8 = *(uint64_u *)local_c0;
                    } else {
                        sub_140139670(((struct class_146681da0 *)(v46)), 1);
                        v8 = *(uint64_u *)local_c0;
                    }
                continue_b44:
                    v45 = v45 + 1;
                    v44 = ((struct s_140837590_37 *)(((char *)((void *)v44)) + 624));
                } while (v45 < v8);
                v42 = v8;
            }
            v47 = v9;
            if (v38 == v9) goto continue_b56;
            v48 = v38 + 1;
            for (;;) {
                if (v48 >= v9) {
                    if (v48 == v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v48 >> 4) * 0x13910 + (v48 & 0xf)))) {
                    v47 = v48;
                    break;
                }
                v48 = v48 + 1;
            }
        continue_b56:
            v49 = ((struct s_1402276f0_1 *)(*(ptr_u *)local_b0));
            v50 = (uint64_t)(v47 & 0xf) * 5008 + ((uint64_t)(v47 >> 4) * 0x13910 + (uint64_t)v2);
            v43 = (void *)(v50 + 16);
            v38 = v47;
        } while (v50 != (uint64_t)(v49->f0x40_32 & 0xfffffff) * 0x13910 + v49->f0x48_64);
    }
    memcpy(g_149e54270, g_149e543d0, 352);
    sub_140353e10(((struct s_14015e250_0 *)(g_149e543d0)));
    v51 = *(uint32_u *)&g_14abbef40;
    v52 = ((struct s_14520d8a0_35 *)(*(ptr_u *)local_b0));
    *(uint128_u *)g_149e56640 = 0;
    *(v256_t *)g_149e56620 = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    sub_14520e350(v52, v51);
    v52->f0x60_32 = v51;
    v53 = *(uint32_u *)&g_149e54534;
    v54 = *(uint32_u *)&g_149e54d3c;
    v55 = *(uint32_u *)&g_149e55544;
    v56 = *(uint32_u *)&g_149e55d4c;
    v57 = (float)(int64_t)(uint64_t)(v54 + v53 + v56 + v55);
    v58 = v53 != 0;
    if (v58) {
        v59 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v53 * 8.0f / v57));
    } else {
        v59 = 0;
    }
    if (v54 != 0) {
        v60 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v54 * 8.0f / v57));
    } else {
        v60 = 0;
    }
    if (v55 != 0) {
        v61 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v55 * 8.0f / v57));
    } else {
        v61 = 0;
    }
    if (v56 != 0) {
        v62 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v56 * 8.0f / v57));
    } else {
        v62 = 0;
    }
    if (v58) {
        qsort(&g_149e54538, v53, 32, sub_145f2b230);
        if (*(uint32_u *)&g_149e54534 == 0) {
            v63 = 0;
        } else {
            *(uint64_u *)local_b8 = 0;
            *(uint32_u *)local_b0 = 0;
            v64 = (void *)&g_149e54538;
            v63 = 0;
            v65 = 0;
            do {
                v66 = *(ptr_u *)v64;
                if (v66 == NULL) goto continue_b84;
                v67 = (struct s_14520d8a0_36 *)sub_144845710(v66);
                if (v67 == NULL) goto continue_b84;
                v68 = v67->f0x230_32;
                *(uint32_u *)local_c0 = v68;
                if (*(uint32_u *)local_b0 < v59) {
                    if (((v68 != 8) | (v63 == 0)) != 0) {
                        if ((uint8_t)VCALL(v67, 27)(v67, v64)   == 0) goto L_b81;
                        VCALL(v67, 28)(v67, v64);
                        v69 = *(uint32_u *)local_c0 == 8;
                        *(uint32_u *)local_b0 = *(uint32_u *)local_b0 + 1;
                        v63 = v63 + v69;
                        goto L_b81;
                    }
                }
                if ((uint8_t)sub_140139670(((struct class_146681da0 *)(v67)), 0) == 0) {
                    if ((uint8_t)VCALL(v67, 28)(v67, v64)   != 0) {
                        v70 = *(uint32_u *)local_c0 == 8;
                        *(uint32_u *)local_b0 = *(uint32_u *)local_b0 + 1;
                        v63 = v63 + v70;
                    }
                }
            L_b81:
                v71 = *(uint8_t *)local_b8 & 1;
                *(uint8_t *)local_c0 = 1;
                if (v71 == 0) {
                    *(uint8_t *)local_c0 = (uint8_t)sub_144845760(((struct class_146681da0 *)(v67)));
                }
                ((void (*)(FD_ANYARGS))sub_144845a70)(v67,   &v72);
                *(uint64_u *)local_b8 = (v72 & 0xffffffffffffff00) | *(uint8_t *)local_c0;
            continue_b84:
                v65 = v65 + 1;
                v64 = ((char *)(v64)) + 32;
            } while (v65 < *(uint32_u *)&g_149e54534);
        }
        *(uint32_u *)&g_149e54534 = 0;
        v73 = *(uint32_u *)&g_149e54d3c;
    } else {
        v73 = v54;
        v63 = 0;
    }
    if (v73 != 0) {
        qsort(&g_149e54d40, v73, 32, sub_145f2b230);
        if (*(uint32_u *)&g_149e54d3c != 0) {
            *(uint64_u *)local_c0 = 0;
            *(uint32_u *)local_b8 = 0;
            v74 = (void *)&g_149e54d40;
            v75 = 0;
            do {
                v76 = *(ptr_u *)v74;
                if (v76 == NULL) goto continue_b101;
                v77 = (struct s_14520d8a0_37 *)sub_144845710(v76);
                if (v77 == NULL) goto continue_b101;
                v78 = v77->f0x230_32;
                if (*(uint32_u *)local_b8 < v60) {
                    if (((v78 != 8) | (v63 == 0)) != 0) {
                        if ((uint8_t)VCALL(v77, 27)(v77, v74)   == 0) goto L_b98;
                        VCALL(v77, 28)(v77, v74);
                        *(uint32_u *)local_b8 = *(uint32_u *)local_b8 + 1;
                        v63 = v63 + (v78 == 8);
                        goto L_b98;
                    }
                }
                if ((uint8_t)sub_140139670(((struct class_146681da0 *)(v77)), 0) == 0) {
                    if ((uint8_t)VCALL(v77, 28)(v77, v74)   != 0) {
                        *(uint32_u *)local_b8 = *(uint32_u *)local_b8 + 1;
                        v63 = v63 + (v78 == 8);
                    }
                }
            L_b98:
                if ((*(uint8_t *)local_c0 & 1) != 0) {
                    v79 = ((uint64_t)v78 & 0xffffffffffffff00) | 1;
                } else {
                    v79 = (uint32_t)sub_144845760(((struct class_146681da0 *)(v77)));
                }
                sub_144845a70(((struct class_146681da0 *)(v77)));
                *(uint64_u *)local_c0 = v79;
            continue_b101:
                v75 = v75 + 1;
                v74 = ((char *)(v74)) + 32;
            } while (v75 < *(uint32_u *)&g_149e54d3c);
        }
        *(uint32_u *)&g_149e54d3c = 0;
    }
    v80 = *(uint32_u *)&g_149e55544;
    if (v80 != 0) {
        qsort(&g_149e55548, v80, 32, sub_145f2b230);
        if (*(uint32_u *)&g_149e55544 != 0) {
            *(uint32_u *)local_c0 = 0;
            v81 = (void *)&g_149e55548;
            v82 = 0;
            v83 = 0;
            do {
                v84 = *(ptr_u *)v81;
                if (v84 == NULL) goto continue_b118;
                v85 = (struct s_14520d8a0_38 *)sub_144845710(v84);
                if (v85 == NULL) goto continue_b118;
                v86 = v85->f0x230_32;
                if (*(uint32_u *)local_c0 < v61) {
                    if (((v86 != 8) | (v63 == 0)) != 0) {
                        if ((uint8_t)VCALL(v85, 27)(v85, v81)   == 0) goto L_b115;
                        VCALL(v85, 28)(v85, v81);
                        *(uint32_u *)local_c0 = *(uint32_u *)local_c0 + 1;
                        v63 = v63 + (v86 == 8);
                        goto L_b115;
                    }
                }
                if ((uint8_t)sub_140139670(((struct class_146681da0 *)(v85)), 0) == 0) {
                    if ((uint8_t)VCALL(v85, 28)(v85, v81)   != 0) {
                        *(uint32_u *)local_c0 = *(uint32_u *)local_c0 + 1;
                        v63 = v63 + (v86 == 8);
                    }
                }
            L_b115:
                if ((v82 & 1) != 0) {
                    v87 = ((uint64_t)v86 & 0xffffffffffffff00) | 1;
                } else {
                    v87 = (uint32_t)sub_144845760(((struct class_146681da0 *)(v85)));
                }
                sub_144845a70(((struct class_146681da0 *)(v85)));
                v82 = v87;
            continue_b118:
                v83 = v83 + 1;
                v81 = ((char *)(v81)) + 32;
            } while (v83 < *(uint32_u *)&g_149e55544);
        }
        *(uint32_u *)&g_149e55544 = 0;
    }
    v88 = *(uint32_u *)&g_149e55d4c;
    if (v88 == 0) {
        return;
    }
    qsort(&g_149e55d50, v88, 32, sub_145f2b230);
    if (*(uint32_u *)&g_149e55d4c == 0) {
        *(uint32_u *)&g_149e55d4c = 0;
        return;
    }
    v89 = (void *)&g_149e55d50;
    v90 = 0;
    v91 = 0;
    v92 = 0;
    do {
        v93 = *(ptr_u *)v89;
        if (v93 == NULL) goto continue_b135;
        v94 = (struct s_14520d8a0_39 *)sub_144845710(v93);
        if (v94 == NULL) goto continue_b135;
        v95 = v94->f0x230_32;
        if (v90 < v62) {
            if (((v95 != 8) | (v63 == 0)) != 0) {
                if ((uint8_t)VCALL(v94, 27)(v94, v89)   == 0) goto L_b132;
                VCALL(v94, 28)(v94, v89);
                v63 = v63 + (v95 == 8);
                v90 = v90 + 1;
                goto L_b132;
            }
        }
        if ((uint8_t)sub_140139670(((struct class_146681da0 *)(v94)), 0) == 0) {
            if ((uint8_t)VCALL(v94, 28)(v94, v89)   != 0) {
                v63 = v63 + (v95 == 8);
                v90 = v90 + 1;
            }
        }
    L_b132:
        if ((v91 & 1) != 0) {
            v96 = ((uint64_t)v95 & 0xffffffffffffff00) | 1;
        } else {
            v96 = (uint32_t)sub_144845760(((struct class_146681da0 *)(v94)));
        }
        sub_144845a70(((struct class_146681da0 *)(v94)));
        v91 = v96;
    continue_b135:
        v92 = v92 + 1;
        v89 = ((char *)(v89)) + 32;
    } while (v92 < *(uint32_u *)&g_149e55d4c);
    *(uint32_u *)&g_149e55d4c = 0;
    return;
}

void sub_14520e350(struct s_14520e350_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v32, v33, v37, v38, v40, v42, v43, v61, v62, v64, v69, v85, v86, v89, v94, v114, v115, v117, v120,
        v143, v145, v149, v156, v157, v161, v162, v163, v164, v165, v171;
    uint32_t v10, v12, v13, v14, v28, v30, v44, v154, v172, v173, v178;
    void *v11, *v26, *v27, *v170, *v174;
    int32_t v29;
    float v31, v34, v35, v36, v39, v41, v159;
    struct s_14520e350_0 *v45;
    v256_t v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v65, v66, v67, v68,
        v70, v71, v72, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v90, v91, v92, v93, v96, v97,
        v98, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v118, v119,
        v121, v122, v123, v125, v127, v128, v129, v130, v131, v132, v138, v139, v140, v141, v142, v144,
        v147, v148, v150, v151, v152, v160;
    uint128_t v63, v73, v75, v87, v88, v95, v99, v101, v116, v124, v126, v133, v134, v135, v136, v137,
        v146, v153, v155, v169, v175, v176, v177;
    uint8_t v158, v167, v168, v179;
    uint16_t v166;
    uint8_t local_2f8[528];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)local_2f8 & 0xffffffffffffffe0;
    v2 = v1 + 464;
    sub_14520bce0(((void *)(v2)));
    v3 = v1 + 96;
    *(ptr_u *)v3 = a1;
    v4 = v1 + 88;
    *(uint64_u *)v4 = a2;
    v5 = v1 + 160;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = v1 + 192;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 224) = v256(0, 0, 0, 0);
    v7 = v1 + 256;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    v8 = v1 + 288;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 320) = v256(0, 0, 0, 0);
    v9 = v1 + 144;
    *(uint128_t *)v9 = 0;
    v10 = a1->f0x40_32;
    v11 = (void *)a1->f0x48_64;
    v12 = v10 << 4;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 0x13910 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = (uint64_t)(v10 & 0xfffffff) * 0x13910;
    v16 = (uint64_t)(v13 >> 4) * 0x13910 + (v13 & 0xf) * 5008;
    if (v16 != v15) {
        v17 = *(uint8_t *)&g_149e5665c;
        v18 = v1 + 112;
        *(ptr_u *)v18 = ((char *)(v11)) + 580;
        v19 = v1 + 120;
        *(uint64_u *)v19 = v15 + 16;
        v20 = v1 + 104;
        *(uint64_u *)v20 = v17;
        v21 = v1 + 128;
        *(uint64_u *)v21 = *(uint8_t *)&g_149e5666c;
        v22 = v16 + 16;
        do {
            v23 = v22 + *(uint64_u *)v18;
            v24 = v1 + 136;
            *(ptr_u *)v24 = ((char *)(v11)) + v22 + 16;
            v25 = 0;
            do {
                v26 = (void *)(v23 + v25);
                v27 = ((char *)(v26)) - 72;
                v28 = *(uint32_u *)v27;
                if (v28 == 0) goto continue_14520e5ff;
                v29 = *(uint32_u *)(((char *)(v26)) - 4);
                if ((uint32_t)(v29 - 10) > 0xfffffffd) goto continue_14520e5ff;
                v30 = *(uint32_u *)v26;
                v31 = *(float_u *)(((char *)(v26)) - 88);
                if (!(v31 >= *(float_u *)(g_146181580 + ((uint64_t)(v30 == 3) << 2)))) goto continue_14520e5ff;
                v32 = *(uint64_u *)v24;
                v33 = v1 + 64;
                *(uint128_t *)v33 = 0;
                *(uint64_u *)(v1 + 32) = v33;
                sub_1403545b0(((void *)(v32 + v25)), ((void *)(v2)), v31, v28, v33);
                if (v30 != 3) {
                    v34 = 1.0f;
                } else {
                    v34 = *(float_u *)(g_149e56650 + (*(uint64_u *)v20 << 2));
                }
                v35 = *(float_u *)(v1 + 68);
                v36 = f32_min_x86(1.0f, v34 * (float)(int64_t)(uint64_t)*(uint32_u *)v27 / *(float_u *)(g_149e56660 + (*(uint64_u *)v21 << 2)));
                v37 = v1 + ((int64_t)v29 << 2);
                v38 = v37 + 160;
                *(float_u *)v38 = f32_fma(v36, *(float_u *)v33, *(float_u *)v38);
                v39 = *(float_u *)(v1 + 72);
                v40 = v37 + 208;
                *(float_u *)v40 = f32_fma(v36, v35, *(float_u *)v40);
                v41 = *(float_u *)(v1 + 76);
                v42 = v37 + 256;
                *(float_u *)v42 = f32_fma(v36, v39, *(float_u *)v42);
                v43 = v37 + 304;
                *(float_u *)v43 = f32_fma(v36, v41, *(float_u *)v43);
            continue_14520e5ff:
                v25 = v25 + 624;
            } while (v25 != 4992);
            if (v13 == v12) {
                v44 = v12;
                goto continue_b22;
            }
            v44 = v13 + 1;
            for (;;) {
                if (v44 >= v12) {
                    if (v44 == v12) {
                        v44 = v12;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v44 >> 4) * 0x13910 + (v44 & 0xf)))) break;
                v44 = v44 + 1;
            }
        continue_b22:
            v22 = (uint64_t)(v44 >> 4) * 0x13910 + (v44 & 0xf) * 5008 + 16;
            v13 = v44;
        } while (v22 != *(uint64_u *)v19);
    }
    v45 = ((struct s_14520d8a0_35 *)(*(ptr_u *)v3));
    v46 = *(v256_t *)&g_149e56560;
    v47 = *(v256_u *)v5;
    v48 = v_fcmp_olt32x8(v46, v47);
    v49 = v_fcmp_olt32x8(v47, v46);
    v50 = zext256_32(as_u32((float)(int64_t)(uint64_t)((uint32_t)*(uint64_u *)v4 - v45->f0x60_32) * 0.000100000005f));
    v51 = v_shuffle32x8(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0);
    v52 = v_fsub32x8(v46, v51);
    v53 = v_fadd32x8(v46, v51);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v49),   trunc128_256(v52),   extract128_256(v49, 128),   extract128_256(v52, 128));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v48),   trunc128_256(v53),   extract128_256(v48, 128),   extract128_256(v53, 128));
    v54 = or256(and256(v49, v_fcmp_olt32x8(v52, v47)), and256(v_fcmp_olt32x8(v47, v53), v48));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v47),   trunc128_256(v54),   extract128_256(v47, 128),   extract128_256(v54, 128));
    v55 = *(v256_u *)v6;
    v56 = *(v256_t *)&g_149e56580;
    v57 = v_select32x8(v54, v47, v_select32x8(and256(v49, v_fcmp_uge32x8(v52, v47)), v52, v_select32x8(v_fcmp_one32x8(v46, v47), v53, v46)));
    v58 = v_fcmp_olt32x8(v56, v55);
    v59 = v_fcmp_olt32x8(v55, v56);
    v60 = v_fadd32x8(v56, v51);
    v61 = v_truncsats32to16x4(trunc128_256(v58));
    v62 = v_truncsats32to16x4(trunc128_256(v59));
    v63 = (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v62) & (uint128_t)(v61 ^ (uint64_t)v_eq32x4(extract128_256(v58, 128), extract128_256(v58, 128)));
    v64 = v_eq32x4(xmm15, xmm15);
    v65 = v_shl32x8(v_zext16to32x8(v63), 31);
    v66 = v_fsub32x8(v56, v51);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v66),   trunc128_256(v65),   extract128_256(v66, 128),   extract128_256(v65, 128));
    v67 = v_sext16to32x8((uint128_t)v61);
    v68 = v_fcmp_olt32x8(v66, v55);
    v69 = v_truncsats32to16x4(trunc128_256(v68));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v67),   trunc128_256(v60),   extract128_256(v67, 128),   extract128_256(v60, 128));
    v70 = v_fcmp_olt32x8(v55, v60);
    v71 = v_shl32x8(v_zext16to32x8((v63 & (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v69)) | ((uint128_t)v61 & (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70))))), 31);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v55),   trunc128_256(v71),   extract128_256(v55, 128),   extract128_256(v71, 128));
    v72 = *(v256_u *)&g_149e56590;
    v73 = v_fadd32x4(v_fadd32x4(trunc128_256(v57), extract128_256(v57, 128)), v_select32x4(trunc128_256(v71), trunc128_256(v55), trunc128_256(v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4(~v69 & (uint64_t)v63), 31)), v66, v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4(v64 ^ (v62 | v61)), 31)), v56, v60)))));
    v74 = *(v256_u *)(v1 + 208);
    v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v76 = v_fsub32x8(v72, v51);
    v77 = v_fadd32x8(v72, v51);
    v78 = v_fcmp_olt32x8(v74, v72);
    v79 = v_fcmp_olt32x8(v72, v74);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v78),   trunc128_256(v76),   extract128_256(v78, 128),   extract128_256(v76, 128));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v79),   trunc128_256(v77),   extract128_256(v79, 128),   extract128_256(v77, 128));
    v80 = or256(and256(v_fcmp_olt32x8(v74, v77), v79), and256(v78, v_fcmp_olt32x8(v76, v74)));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v74),   trunc128_256(v80),   extract128_256(v74, 128),   extract128_256(v80, 128));
    v81 = *(v256_u *)(v1 + 240);
    v82 = *(v256_u *)&g_149e565b0;
    v83 = v_select32x8(v80, v74, v_select32x8(v_fcmp_one32x8(v72, v74), v_select32x8(and256(v78, v_fcmp_uge32x8(v76, v74)), v76, v77), v72));
    v84 = v_fcmp_olt32x8(v81, v82);
    v85 = v_truncsats32to16x4(trunc128_256(v_fcmp_olt32x8(v82, v81)));
    v86 = v_truncsats32to16x4(trunc128_256(v84));
    v87 = ((uint128_t)v_truncsats32to16x4(extract128_256(v84, 128)) << 64) | v86;
    v88 = (uint128_t)(v85 ^ v64) & v87;
    v89 = v_eq32x4(v87, v87);
    v90 = v_shl32x8(v_zext16to32x8(v88), 31);
    v91 = v_fsub32x8(v82, v51);
    v92 = v_fadd32x8(v82, v51);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v91),   trunc128_256(v90),   extract128_256(v91, 128),   extract128_256(v90, 128));
    v93 = v_fcmp_olt32x8(v91, v81);
    v94 = v_truncsats32to16x4(trunc128_256(v93));
    v95 = ((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v94;
    v96 = v_sext16to32x8((uint128_t)v85);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v92),   trunc128_256(v96),   extract128_256(v92, 128),   extract128_256(v96, 128));
    v97 = v_fcmp_olt32x8(v81, v92);
    v98 = v_shl32x8(v_zext16to32x8((v88 & v95) | ((uint128_t)v85 & (((uint128_t)v_truncsats32to16x4(extract128_256(v97, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v97))))), 31);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v98),   trunc128_256(v81),   extract128_256(v98, 128),   extract128_256(v81, 128));
    *(float_u *)v9 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))), 1.0f);
    v99 = v_fadd32x4(v_fadd32x4(trunc128_256(v83), extract128_256(v83, 128)), v_select32x4(trunc128_256(v98), trunc128_256(v81), trunc128_256(v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4((v85 | v86) ^ v89), 31)), v82, v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4(~v94 & (uint64_t)v88), 31)), v91, v92)))));
    v100 = *(v256_t *)&g_149e565c0;
    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v102 = v_fsub32x8(v100, v51);
    v103 = v_fadd32x8(v100, v51);
    *(float_u *)(v1 + 148) = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))), 1.0f);
    v104 = *(v256_u *)v7;
    v105 = v_fcmp_olt32x8(v104, v100);
    v106 = v_fcmp_olt32x8(v100, v104);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v105),   trunc128_256(v102),   extract128_256(v105, 128),   extract128_256(v102, 128));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v106),   trunc128_256(v103),   extract128_256(v106, 128),   extract128_256(v103, 128));
    v107 = or256(and256(v_fcmp_olt32x8(v102, v104), v105), and256(v_fcmp_olt32x8(v104, v103), v106));
    v108 = *(v256_u *)v8;
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v104),   trunc128_256(v107),   extract128_256(v104, 128),   extract128_256(v107, 128));
    v109 = v_select32x8(v107, v104, v_select32x8(v_fcmp_one32x8(v100, v104), v_select32x8(and256(v105, v_fcmp_uge32x8(v102, v104)), v102, v103), v100));
    v110 = *(v256_t *)&g_149e565e0;
    v111 = v_fcmp_olt32x8(v108, v110);
    v112 = v_fsub32x8(v110, v51);
    v113 = v_fadd32x8(v110, v51);
    v114 = v_truncsats32to16x4(trunc128_256(v_fcmp_olt32x8(v110, v108)));
    v115 = v_truncsats32to16x4(trunc128_256(v111));
    v116 = (((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v115) & (uint128_t)(v89 ^ v114);
    v117 = v_eq32x4(v95, v95);
    v118 = v_shl32x8(v_zext16to32x8(v116), 31);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v118),   trunc128_256(v112),   extract128_256(v118, 128),   extract128_256(v112, 128));
    v119 = v_fcmp_olt32x8(v112, v108);
    v120 = v_truncsats32to16x4(trunc128_256(v119));
    v121 = v_sext16to32x8((uint128_t)v114);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v121),   trunc128_256(v113),   extract128_256(v121, 128),   extract128_256(v113, 128));
    v122 = v_fcmp_olt32x8(v108, v113);
    v123 = v_shl32x8(v_zext16to32x8(((((uint128_t)v_truncsats32to16x4(extract128_256(v119, 128)) << 64) | v120) & v116) | ((((uint128_t)v_truncsats32to16x4(extract128_256(v122, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v122))) & (uint128_t)v114)), 31);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v123),   trunc128_256(v108),   extract128_256(v123, 128),   extract128_256(v108, 128));
    v124 = v_fadd32x4(v_fadd32x4(trunc128_256(v109), extract128_256(v109, 128)), v_select32x4(trunc128_256(v123), trunc128_256(v108), trunc128_256(v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4(v117 ^ (v115 | v114)), 31)), v110, v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4(~v120 & (uint64_t)v116), 31)), v112, v113)))));
    v125 = *(v256_u *)&g_149e565f0;
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = v_fsub32x8(v125, v51);
    v128 = v_fadd32x8(v125, v51);
    *(float_u *)(v1 + 152) = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))), 1.0f);
    v129 = *(v256_u *)(v1 + 304);
    v130 = v_fcmp_olt32x8(v129, v125);
    v131 = v_fcmp_olt32x8(v125, v129);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v130),   trunc128_256(v127),   extract128_256(v130, 128),   extract128_256(v127, 128));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v131),   trunc128_256(v128),   extract128_256(v131, 128),   extract128_256(v128, 128));
    v132 = or256(and256(v_fcmp_olt32x8(v129, v128), v131), and256(v130, v_fcmp_olt32x8(v127, v129)));
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v129),   trunc128_256(v132),   extract128_256(v129, 128),   extract128_256(v132, 128));
    v133 = v_eq32x4(trunc128_256(v128), trunc128_256(v128));
    __unknown("unlifted vmaskmovps mem=read",   v1,   v133,   0,   &v134,   &v135);
    __unknown("unlifted vmaskmovps mem=read",   v133,   0,   &v136,   &v137);
    v138 = v_select32x8(v132, v129, v_select32x8(v_fcmp_one32x8(v125, v129), v_select32x8(and256(v130, v_fcmp_uge32x8(v127, v129)), v127, v128), v125));
    v139 = concat256_128(v136, v137);
    v140 = concat256_128(v134, v135);
    v141 = v_fsub32x8(v139, v51);
    v142 = v_fadd32x8(v139, v51);
    v143 = v_truncsats32to16x4(trunc128_256(v_fcmp_olt32x8(v139, v140)));
    v144 = v_fcmp_olt32x8(v140, v139);
    v145 = v_truncsats32to16x4(trunc128_256(v144));
    v146 = (((uint128_t)v_truncsats32to16x4(extract128_256(v144, 128)) << 64) | v145) & (uint128_t)((uint64_t)v133 ^ v143);
    v147 = v_shl32x8(v_zext16to32x8(v146), 31);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v147),   trunc128_256(v141),   extract128_256(v147, 128),   extract128_256(v141, 128));
    v148 = v_fcmp_olt32x8(v141, v140);
    v149 = v_truncsats32to16x4(trunc128_256(v148));
    v150 = v_sext16to32x8((uint128_t)v143);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v150),   trunc128_256(v142),   extract128_256(v150, 128),   extract128_256(v142, 128));
    v151 = v_fcmp_olt32x8(v140, v142);
    v152 = v_shl32x8(v_zext16to32x8(((((uint128_t)v_truncsats32to16x4(extract128_256(v151, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v151))) & (uint128_t)v143) | ((((uint128_t)v_truncsats32to16x4(extract128_256(v148, 128)) << 64) | v149) & v146)), 31);
    __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v152),   v135,   extract128_256(v152, 128),   v134);
    v153 = v_fadd32x4(v_fadd32x4(trunc128_256(v138), extract128_256(v138, 128)), v_select32x4(trunc128_256(v152), v135, trunc128_256(v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4(v117 ^ (v145 | v143)), 31)), v139, v_select32x8(zext256_128(v_shl32x4(v_zext16to32x4(~v149 & (uint64_t)v146), 31)), v141, v142)))));
    v154 = *(uint32_u *)&g_149e543c8;
    v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    *(float_u *)(v1 + 156) = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))), 1.0f);
    sub_1403543d0(((struct s_140303700_1 *)(v9)), v154);
    v156 = v1 + 368;
    sub_144ec37c0(((void *)(v156)));
    v157 = ((uint64_t)(sub_145045040(((void *)(v156)))));
    if (v157 != 0) {
        if (*(uint8_t *)(v157 + 4232) != 0) {
            v158 = 0;
        } else {
            v159 = *(float_u *)&g_149e543c8;
            if (v159 != 0.0f) {
                v158 = 0;
            } else {
                v160 = *(v256_u *)(v157 + 1264);
                v161 = v1 + 384;
                v162 = v1 + 416;
                *(v256_t *)v161 = *(v256_u *)(v157 + 1296);
                *(v256_t *)v162 = v160;
                v158 = (uint8_t)sub_140354580(((void *)(v162)), ((void *)(v161)));
            }
        }
        *(uint8_t *)(v157 + 4233) = v158;
    }
    v163 = *(uint64_u *)&g_14ab56e38;
    if (v163 == 0) {
        *(uint8_t *)&g_149e54261 = 0;
        *(uint8_t *)&g_149e54260 = 0;
    } else {
        v164 = v1 + 352;
        v165 = v1 + 64;
        *(uint128_t *)v164 = *(uint128_t *)(v163 + 112);
        sub_144dc3790(((void *)(v164)), ((void *)(v165)));
        v166 = v45->f0x58_16;
        if (v166 == 0) {
            v167 = 0;
            v168 = 0;
        } else {
            v169 = *(uint128_t *)v165;
            v170 = (void *)v45->f0x50_64;
            v171 = 0;
            v172 = 0;
            v173 = 0;
            do {
                v174 = ((char *)(v170)) + v171;
                v175 = v_fsub32x4(v169, *(uint128_u *)v174);
                v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))) > 225.0f)) {
                    v178 = *(uint32_u *)(((char *)(v174)) + 24);
                    v172 = v172 + (uint8_t)sub_1403543b0(v178);
                    v179 = (uint8_t)sub_1403543c0(v178);
                    v163 = v179;
                    v173 = v173 + v179;
                    v164 = __clobbered_rcx;
                }
                v171 = v171 + 32;
            } while ((uint32_t)v166 << 5 != v171);
            v167 = v172 > 10;
            v168 = v173 > 10;
        }
        *(uint8_t *)&g_149e54261 = v167;
        *(uint8_t *)&g_149e54260 = v168;
    }
    return;
}
