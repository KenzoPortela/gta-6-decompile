#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a95f50.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140032130.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140040120.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/140072420.h"
#include "unsorted/14007a980.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/140345430.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1403d2d10.h"
#include "unsorted/14044a690.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140ef3bf0.h"
#include "unsorted/140ef42e0.h"
#include "unsorted/1411a5670.h"
#include "unsorted/1412a8bb0.h"
#include "unsorted/1412a9150.h"
#include "unsorted/141630dc0.h"
#include "unsorted/1416312f0.h"
#include "unsorted/143416730.h"
#include "unsorted/14341c010.h"
#include "unsorted/143a95950.h"
#include "unsorted/143bb9670.h"
#include "unsorted/143bb9ce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/1451d81f0.h"
#include "unsorted/145207da0.h"
#include "unsorted/145207de0.h"
#include "unsorted/1452bc290.h"
#include "unsorted/1452bc2a0.h"
#include "unsorted/1452bc2b0.h"
#include "unsorted/145647140.h"
#include "unsorted/14574cd70.h"
#include "unsorted/14080c3e0.h"

void sub_143a95f50(uint64_t a1, struct s_143a95f50_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143a95f50_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143a95f50_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143a9b610(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143a9b590(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143a9b510(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143a9b490(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143a960d0(uint64_t a1, struct s_143a960d0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143a960d0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143a960d0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143a9a280(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143a9a200(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143a9a180(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143a9a100(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143a96250(uint64_t a1, struct s_143a96250_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143a96250_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143a96250_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143a98c40(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143a98bc0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143a98b40(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143a98ac0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143a963d0(uint64_t a1, struct s_143a963d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a980f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a98040(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a96450(uint64_t a1, struct s_143a96450_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a976f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a97640(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a964d0(uint64_t a1, struct s_143a964d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a96cf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a96c40(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a96550(uint64_t a1, uint8_t a2, struct s_143a96550_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a96550_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a96550_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a96600(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a96600(void *a1, uint8_t a2, struct s_143a96640_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a96640(a1, a3);
    }
    sub_143a966b0(a1, a3); return;
}

void sub_143a96640(void *a1, struct s_143a96640_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = a2->f0x10_64;
        v2 = *(uint64_u *)a1;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)(((char *)((void *)a2)) + 48);
        sub_14574cde0(((struct s_1403d2d80_0 *)(local_50)), v1, v3, v2, __unset(stack_28), __unset(stack_30));
        sub_143a96ae0(a1, local_50, a2);
        sub_14574ce10(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_143a966b0(void *a1, struct s_143a966b0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v12, *v13, *v14;
    uint64_t v2, v4, v10, v11;
    struct s_143a966b0_32 *v3, *v6;
    struct s_143a966b0_33 *v5;
    uint128_t v8, v9;
    uint32_t local_f4;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a966b0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_d0)));
        v4 = *(uint64_u *)&local_d0[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_d0));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_c0)));
                if (*(uint64_u *)local_c0 != (uint64_t)v5) {
                    v6 = (struct s_143a966b0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a9677b;
                        if (v5->f0x8_64 >= 16) {
                            local_f4 = 0;
                            local_e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_e8, &local_f4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = local_e8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_f4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
                                *(ptr_u *)local_c0 = v13;
                                *(ptr_u *)&local_c0[8] = v5;
                                *(uint64_u *)&local_c0[16] = v11;
                                *(uint8_t *)&local_c0[24] = v2;
                                *(uint64_u *)&local_c0[32] = v10;
                                if ((uint8_t)((fn_t)*(uint64_u *)v12)(local_c0, v11, &local_88, &local_98)   != 0) {
                                    sub_141630ff0(a2, v5, v13);
                                    sub_143a968c0(a2, v5, ((struct s_140051d40_34 *)(v13)));
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
                goto L_b19;
            continue_143a9677b:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a968c0(struct s_143a968c0_0 *a1, void *a2, struct s_143a968c0_2 *a3)
{
    struct s_143a968c0_32 *v1;
    uint16_t v2, v17;
    struct s_143a968c0_33 *v3, *v15, *v19, *v30;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v20, v21, v25, v26;
    uint128_t v9, v10, v11, v22, v23;
    uint64_t v12, v13, v24, v27, v28;
    struct s_1451d81f0_0 *v14, *v29;
    struct s_143a968c0_35 *v16;
    v256_t v18;
    uint8_t local_88[64];

    v1 = (struct s_143a968c0_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143a968c0_33 *)a1->f0x30_64;
            v4 = a3->f0x30_8;
            v5 = v3->f0x0_32;
            v6 = v3->f0x4_32;
            v7 = v5 - v6;
            v8 = v2 < v7 ? (uint32_t)v2 : v7;
            if ((uint8_t)sub_144dd12a0(v4, a3->f0x9c_32, local_88) == 0) {
                v9 = 0;
            } else {
                v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (((v5 == v6) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) == 0) {
                v12 = 0;
                v13 = 0;
                do {
                    v14 = (struct s_1451d81f0_0 *)a1->f0x38_64;
                    if ((uint8_t)sub_1451d81f0(v14) == 0) {
                        return;
                    }
                    v15 = (struct s_143a968c0_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v12;
                    *(ptr_u *)&local_88[8] = a3;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v13;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v14;
                    sub_1416312f0(v15, ((struct s_1404b37b0_1 *)(local_88)));
                    v13 = v13 + 1;
                    v12 = v12 + 160;
                } while (v8 + (v8 == 0) != v13);
            }
        }
    }
    v16 = (struct s_143a968c0_35 *)sub_1408e1630(a2);
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x8_16;
    if (v17 == 0) {
        return;
    }
    v18 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v19 = (struct s_143a968c0_33 *)a1->f0x30_64;
    v20 = v19->f0x0_32;
    v21 = v19->f0x4_32;
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_88 = v18;
    v22 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    v24 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v25 = v20 - v21;
    if (((v20 == v21) | ((uint32_t)v24 != 1)) != 0) {
        return;
    }
    v26 = v17 < v25 ? (uint32_t)v17 : v25;
    v27 = 0;
    v28 = 0;
    for (;;) {
        v29 = (struct s_1451d81f0_0 *)a1->f0x38_64;
        if ((uint8_t)sub_1451d81f0(v29) == 0) {
            return;
        }
        v30 = (struct s_143a968c0_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v16->f0x0_64 + v27;
        *(ptr_u *)&local_88[8] = a3;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v28;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v29;
        sub_1416312f0(v30, ((struct s_1404b37b0_1 *)(local_88)));
        v28 = v28 + 1;
        if (v26 + (v26 == 0) == v28) {
            return;
        }
        v27 = v27 + 160;
    }
}

void sub_143a96ae0(void *a1, void *a2, struct s_143a96ae0_2 *a3)
{
    struct s_143a96ae0_32 *v1, *v14;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143a96ae0_33 *v5;
    uint64_t v8, v13, v15, v16, v17;
    void *v9, *v10;
    uint128_t v11, v12;
    uint8_t local_c0[28];
    uint8_t local_a0[40];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143a96ae0_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    *(uint64_u *)&local_c0[16] = 0;
    *(uint32_u *)&local_c0[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v9))) == 0) goto continue_b8;
            v10 = *(ptr_u *)a2;
            v11 = *(uint128_u *)(((char *)(a2)) + 24);
            v12 = *(uint128_t *)v10;
            local_68 = *(uint128_t *)(((char *)(v10)) + 32);
            local_58 = v12;
            local_78 = v11;
            if ((uint8_t)sub_1412a9050(&local_58, &local_68, ((uint64_t)(&local_78)), v9) == 0) {
                v13 = *(uint64_u *)a1;
                v14 = (struct s_143a96ae0_32 *)a3->f0x30_64;
                v15 = a3->f0x38_64;
                *(ptr_u *)local_a0 = v9;
                *(uint64_u *)&local_a0[8] = v13;
                *(ptr_u *)&local_a0[16] = local_c0;
                *(uint8_t *)&local_a0[24] = 1;
                *(uint64_u *)&local_a0[32] = v15;
                sub_1412a9150(v14, ((struct s_1406afb50_1 *)(local_a0)));
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_c0[26] != 0) {
            v16 = *(uint64_u *)&local_c0[16];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    if (*(uint16_u *)&local_c0[10] != 0) {
        v17 = *(uint64_u *)local_c0;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

void sub_143a96c40(uint64_t a1, uint8_t a2, struct s_143a96c40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a96c40_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a96c40_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a973e0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a96cf0(uint64_t a1, uint8_t a2, struct s_143a96cf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a96cf0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a96cf0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a96da0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a96da0(void *a1, uint8_t a2, struct s_143a96640_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a96640(a1, a3);
    }
    sub_143a96de0(a1, a3); return;
}

void sub_143a96de0(void *a1, struct s_143a96de0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v11;
    uint64_t v2, v4, v10;
    struct s_143a96de0_32 *v3, *v6;
    struct s_143a96de0_33 *v5;
    uint128_t v8, v9;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a96de0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_c0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_c0)), ((struct s_14030c430_0 *)(local_a8)));
        v4 = *(uint64_u *)&local_a8[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_a8));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_c0, ((struct s_140007b80_0 *)(local_b8)));
                if (*(uint64_u *)local_b8 != (uint64_t)v5) {
                    v6 = (struct s_143a96de0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a96eae;
                        if (v5->f0x8_64 >= 16) {
                            local_c4 = 0;
                            *(uint64_u *)local_b8 = 0x7f8000007f800000;
                            *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_b8, &local_c4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = *(uint128_t *)local_b8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_c4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143a96fd0(a1, (uint8_t)v2, a2, v5, v10);
                                sub_143a970e0(a1, (uint8_t)v2, a2, v5, v10);
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_c0)));
                goto L_b18;
            continue_143a96eae:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a96fd0(void *a1, uint8_t a2, struct s_143a96fd0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143a96fd0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143a96fd0_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143bbbfc0_0 *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_143a96fd0_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143a96fd0_33 *)a3->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    v7 = v2 < v6 ? v2 : v6;
    local_88 = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_80 = v13;
        *(uint64_u *)&local_80[8] = v11;
        *(uint64_u *)&local_80[16] = v10;
        *(uint8_t *)&local_80[24] = *(uint8_t *)&local_80[24] | 1;
        *(uint64_u *)&local_80[32] = a5;
        *(ptr_u *)&local_80[40] = a4;
        *(uint8_t *)&local_80[48] = a2;
        *(uint64_u *)&local_80[56] = 0;
        if ((uint8_t)sub_143bbbfc0(v12, ((struct s_143bbbfc0_1 *)(local_80))) != 0) {
            v14 = a5;
            v15 = (struct s_143a96fd0_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v14;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v16;
            sub_1416312f0(v15, ((struct s_1404b37b0_1 *)(local_80)));
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void sub_143a970e0(void *a1, uint8_t a2, struct s_143a970e0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143a970e0_32 *v1;
    uint16_t v2, v26;
    struct s_143a970e0_33 *v3, *v23, *v27, *v47;
    uint32_t v4, v5, v6, v7, v28, v29, v35, v36;
    struct s_143a970e0_34 *v8;
    uint8_t v9, v20, v44;
    uint128_t v10, v11, v12, v32, v33;
    uint64_t v13, v14, v16, v18, v19, v21, v22, v24, v34, v37, v38, v40, v42, v43, v45, v46, v48;
    struct s_1451d81f0_0 *v15, *v39;
    struct s_143bbbfc0_0 *v17, *v41;
    struct s_143a970e0_36 *v25;
    void *v30;
    v256_t v31;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143a970e0_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143a970e0_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143a970e0_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v16 = v1->f0x0_64 + v13;
                    if ((uint8_t)sub_1451d81f0(v15) == 0) {
                        return;
                    }
                    v17 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
                    v18 = a3->f0x10_64;
                    v19 = a5;
                    v20 = local_89;
                    v21 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v16;
                    *(uint64_u *)&local_88[8] = v21;
                    *(ptr_u *)&local_88[16] = v15;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v19;
                    *(ptr_u *)&local_88[40] = a4;
                    *(uint8_t *)&local_88[48] = v20;
                    *(uint64_u *)&local_88[56] = v18;
                    if ((uint8_t)sub_143bbbfc0(v17, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
                        v22 = a5;
                        v23 = (struct s_143a970e0_33 *)a3->f0x30_64;
                        v24 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v22;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v24;
                        sub_1416312f0(v23, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v25 = (struct s_143a970e0_36 *)sub_1408e1630(a4);
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x8_16;
    if (v26 == 0) {
        return;
    }
    v27 = (struct s_143a970e0_33 *)a3->f0x30_64;
    v28 = v27->f0x0_32;
    v29 = v27->f0x4_32;
    v30 = (void *)a5;
    v31 = *(v256_u *)(((char *)(v30)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v30)) + 80);
    *(v256_u *)local_88 = v31;
    v32 = *(uint128_t *)(((char *)(v30)) + 112);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
    v34 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v35 = v28 - v29;
    if (((v28 == v29) | ((uint32_t)v34 != 1)) != 0) {
        return;
    }
    v36 = v26 < v35 ? (uint32_t)v26 : v35;
    v37 = 0;
    v38 = 0;
    for (;;) {
        v39 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v40 = v25->f0x0_64 + v37;
        if ((uint8_t)sub_1451d81f0(v39) == 0) {
            return;
        }
        v41 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
        v42 = a3->f0x10_64;
        v43 = a5;
        v44 = local_89;
        v45 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v40;
        *(uint64_u *)&local_88[8] = v45;
        *(ptr_u *)&local_88[16] = v39;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v43;
        *(ptr_u *)&local_88[40] = a4;
        *(uint8_t *)&local_88[48] = v44;
        *(uint64_u *)&local_88[56] = v42;
        if ((uint8_t)sub_143bbbfc0(v41, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
            v46 = a5;
            v47 = (struct s_143a970e0_33 *)a3->f0x30_64;
            v48 = a3->f0x38_64;
            *(uint64_u *)local_88 = v40;
            *(uint64_u *)&local_88[8] = v46;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v38;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v48;
            sub_1416312f0(v47, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v38 = v38 + 1;
        if (v36 + (v36 == 0) == v38) {
            return;
        }
        v37 = v37 + 160;
    }
}

void sub_143a973e0(void *a1, uint8_t a2, struct s_143a96640_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a96640(a1, a3);
    }
    sub_143a97420(a1, a3); return;
}

void sub_143a97420(void *a1, struct s_143a97420_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v12, *v14;
    uint64_t v2, v4, v10, v11, v13;
    struct s_143a97420_32 *v3, *v6;
    struct s_143a97420_33 *v5;
    uint128_t v8, v9;
    uint32_t local_f4;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a97420_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_d0)));
        v4 = *(uint64_u *)&local_d0[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_d0));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_c0)));
                if (*(uint64_u *)local_c0 != (uint64_t)v5) {
                    v6 = (struct s_143a97420_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a974eb;
                        if (v5->f0x8_64 >= 16) {
                            local_f4 = 0;
                            local_e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_e8, &local_f4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = local_e8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_f4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_c0 = v13;
                                *(ptr_u *)&local_c0[8] = v5;
                                *(uint64_u *)&local_c0[16] = v11;
                                *(uint8_t *)&local_c0[24] = v2;
                                *(uint64_u *)&local_c0[32] = v10;
                                if ((uint8_t)((fn_t)*(uint64_u *)v12)(local_c0, v11, &local_88, &local_98)   != 0) {
                                    sub_143a96fd0(a1, (uint8_t)v2, a2, v5, v13);
                                    sub_143a970e0(a1, (uint8_t)v2, a2, v5, v13);
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
                goto L_b19;
            continue_143a974eb:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a97640(uint64_t a1, uint8_t a2, struct s_143a97640_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a97640_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a97640_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a97de0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a976f0(uint64_t a1, uint8_t a2, struct s_143a976f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a976f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a976f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a977a0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a977a0(void *a1, uint8_t a2, struct s_143a96640_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a96640(a1, a3);
    }
    sub_143a977e0(a1, a3); return;
}

void sub_143a977e0(void *a1, struct s_143a977e0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v11;
    uint64_t v2, v4, v10;
    struct s_143a977e0_32 *v3, *v6;
    struct s_143a977e0_33 *v5;
    uint128_t v8, v9;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a977e0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_c0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_c0)), ((struct s_14030c430_0 *)(local_a8)));
        v4 = *(uint64_u *)&local_a8[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_a8));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_c0, ((struct s_140007b80_0 *)(local_b8)));
                if (*(uint64_u *)local_b8 != (uint64_t)v5) {
                    v6 = (struct s_143a977e0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a978ae;
                        if (v5->f0x8_64 >= 16) {
                            local_c4 = 0;
                            *(uint64_u *)local_b8 = 0x7f8000007f800000;
                            *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_b8, &local_c4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = *(uint128_t *)local_b8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_c4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143a979d0(a1, (uint8_t)v2, a2, v5, v10);
                                sub_143a97ae0(a1, (uint8_t)v2, a2, v5, v10);
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_c0)));
                goto L_b18;
            continue_143a978ae:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a979d0(void *a1, uint8_t a2, struct s_143a979d0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143a979d0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143a979d0_33 *v3, *v16;
    uint64_t v8, v9, v10, v11, v13, v14, v15, v17;
    void *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_143a979d0_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143a979d0_33 *)a3->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    v7 = v2 < v6 ? v2 : v6;
    local_88 = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (void *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_80 = v13;
        *(uint64_u *)&local_80[8] = v11;
        *(uint64_u *)&local_80[16] = v10;
        v14 = a5;
        *(uint8_t *)&local_80[24] = *(uint8_t *)&local_80[24] | 1;
        *(uint64_u *)&local_80[32] = v14;
        *(ptr_u *)&local_80[40] = a4;
        *(uint8_t *)&local_80[48] = a2;
        *(uint64_u *)&local_80[56] = 0;
        if ((uint8_t)((fn_t)*(uint64_u *)v12)(local_80, v11)   != 0) {
            v15 = a5;
            v16 = (struct s_143a979d0_33 *)a3->f0x30_64;
            v17 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v15;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v17;
            sub_1416312f0(v16, ((struct s_1404b37b0_1 *)(local_80)));
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void sub_143a97ae0(void *a1, uint8_t a2, struct s_143a97ae0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143a97ae0_32 *v1;
    uint16_t v2, v26;
    struct s_143a97ae0_33 *v3, *v23, *v27, *v47;
    uint32_t v4, v5, v6, v7, v28, v29, v35, v36;
    struct s_143a97ae0_34 *v8;
    uint8_t v9, v19, v43;
    uint128_t v10, v11, v12, v32, v33;
    uint64_t v13, v14, v16, v17, v18, v21, v22, v24, v34, v37, v38, v40, v41, v42, v45, v46, v48;
    struct s_1451d81f0_0 *v15, *v39;
    void *v20, *v30, *v44;
    struct s_143a97ae0_36 *v25;
    v256_t v31;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143a97ae0_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143a97ae0_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143a97ae0_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v16 = v1->f0x0_64 + v13;
                    if ((uint8_t)sub_1451d81f0(v15) == 0) {
                        return;
                    }
                    v17 = a3->f0x10_64;
                    v18 = a5;
                    v19 = local_89;
                    v20 = (void *)a3->f0x20_64;
                    v21 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v16;
                    *(uint64_u *)&local_88[8] = v21;
                    *(ptr_u *)&local_88[16] = v15;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v18;
                    *(ptr_u *)&local_88[40] = a4;
                    *(uint8_t *)&local_88[48] = v19;
                    *(uint64_u *)&local_88[56] = v17;
                    if ((uint8_t)((fn_t)*(uint64_u *)v20)(local_88, v21, v19, v18)   != 0) {
                        v22 = a5;
                        v23 = (struct s_143a97ae0_33 *)a3->f0x30_64;
                        v24 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v22;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v24;
                        sub_1416312f0(v23, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v25 = (struct s_143a97ae0_36 *)sub_1408e1630(a4);
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x8_16;
    if (v26 == 0) {
        return;
    }
    v27 = (struct s_143a97ae0_33 *)a3->f0x30_64;
    v28 = v27->f0x0_32;
    v29 = v27->f0x4_32;
    v30 = (void *)a5;
    v31 = *(v256_u *)(((char *)(v30)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v30)) + 80);
    *(v256_u *)local_88 = v31;
    v32 = *(uint128_t *)(((char *)(v30)) + 112);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
    v34 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v35 = v28 - v29;
    if (((v28 == v29) | ((uint32_t)v34 != 1)) != 0) {
        return;
    }
    v36 = v26 < v35 ? (uint32_t)v26 : v35;
    v37 = 0;
    v38 = 0;
    for (;;) {
        v39 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v40 = v25->f0x0_64 + v37;
        if ((uint8_t)sub_1451d81f0(v39) == 0) {
            return;
        }
        v41 = a3->f0x10_64;
        v42 = a5;
        v43 = local_89;
        v44 = (void *)a3->f0x20_64;
        v45 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v40;
        *(uint64_u *)&local_88[8] = v45;
        *(ptr_u *)&local_88[16] = v39;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v42;
        *(ptr_u *)&local_88[40] = a4;
        *(uint8_t *)&local_88[48] = v43;
        *(uint64_u *)&local_88[56] = v41;
        if ((uint8_t)((fn_t)*(uint64_u *)v44)(local_88, v45, v43, v42)   != 0) {
            v46 = a5;
            v47 = (struct s_143a97ae0_33 *)a3->f0x30_64;
            v48 = a3->f0x38_64;
            *(uint64_u *)local_88 = v40;
            *(uint64_u *)&local_88[8] = v46;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v38;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v48;
            sub_1416312f0(v47, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v38 = v38 + 1;
        if (v36 + (v36 == 0) == v38) {
            return;
        }
        v37 = v37 + 160;
    }
}

void sub_143a97de0(void *a1, uint8_t a2, struct s_143a96640_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a96640(a1, a3);
    }
    sub_143a97e20(a1, a3); return;
}

void sub_143a97e20(void *a1, struct s_143a97e20_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v12, *v14;
    uint64_t v2, v4, v10, v11, v13;
    struct s_143a97e20_32 *v3, *v6;
    struct s_143a97e20_33 *v5;
    uint128_t v8, v9;
    uint32_t local_f4;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a97e20_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_d0)));
        v4 = *(uint64_u *)&local_d0[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_d0));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_c0)));
                if (*(uint64_u *)local_c0 != (uint64_t)v5) {
                    v6 = (struct s_143a97e20_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a97eeb;
                        if (v5->f0x8_64 >= 16) {
                            local_f4 = 0;
                            local_e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_e8, &local_f4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = local_e8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_f4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_c0 = v13;
                                *(ptr_u *)&local_c0[8] = v5;
                                *(uint64_u *)&local_c0[16] = v11;
                                *(uint8_t *)&local_c0[24] = v2;
                                *(uint64_u *)&local_c0[32] = v10;
                                if ((uint8_t)((fn_t)*(uint64_u *)v12)(local_c0, v11, &local_88, &local_98)   != 0) {
                                    sub_143a979d0(a1, (uint8_t)v2, a2, v5, v13);
                                    sub_143a97ae0(a1, (uint8_t)v2, a2, v5, v13);
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
                goto L_b19;
            continue_143a97eeb:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a98040(uint64_t a1, uint8_t a2, struct s_143a98040_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a98040_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a98040_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a98860(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a980f0(uint64_t a1, uint8_t a2, struct s_143a980f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a980f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a980f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a981a0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a981a0(void *a1, uint8_t a2, struct s_143a96640_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a96640(a1, a3);
    }
    sub_143a981e0(a1, a3); return;
}

void sub_143a981e0(void *a1, struct s_143a981e0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v11;
    uint64_t v2, v4, v10;
    struct s_143a981e0_32 *v3, *v6;
    struct s_143a981e0_33 *v5;
    uint128_t v8, v9;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a981e0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_c0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_c0)), ((struct s_14030c430_0 *)(local_a8)));
        v4 = *(uint64_u *)&local_a8[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_a8));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_c0, ((struct s_140007b80_0 *)(local_b8)));
                if (*(uint64_u *)local_b8 != (uint64_t)v5) {
                    v6 = (struct s_143a981e0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a982ae;
                        if (v5->f0x8_64 >= 16) {
                            local_c4 = 0;
                            *(uint64_u *)local_b8 = 0x7f8000007f800000;
                            *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_b8, &local_c4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = *(uint128_t *)local_b8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_c4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143a983d0(a1, (uint8_t)v2, a2, v5, v10);
                                sub_143a98500(a1, (uint8_t)v2, a2, v5, v10);
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_c0)));
                goto L_b18;
            continue_143a982ae:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a983d0(void *a1, uint8_t a2, struct s_143a983d0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143a983d0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143a983d0_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143a983d0_34 *v12;
    uint8_t local_90[80];

    v1 = (struct s_143a983d0_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143a983d0_33 *)a3->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    *(ptr_u *)&local_90[72] = v1;
    v7 = v2 < v6 ? v2 : v6;
    *(uint64_u *)&local_90[64] = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (struct s_143a983d0_34 *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_90 = v13;
        *(uint64_u *)&local_90[8] = v11;
        *(uint64_u *)&local_90[16] = v10;
        *(uint8_t *)&local_90[24] = *(uint8_t *)&local_90[24] | 1;
        *(uint64_u *)&local_90[32] = a5;
        *(ptr_u *)&local_90[40] = a4;
        *(uint8_t *)&local_90[48] = a2;
        *(uint64_u *)&local_90[56] = 0;
        ((fn_t)v12->f0x108_64)(local_90);
        if ((uint8_t)sub_143bbbfc0(v12, ((struct s_143bbbfc0_1 *)(local_90))) != 0) {
            v14 = a5;
            v15 = (struct s_143a983d0_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_90 = v13;
            *(uint64_u *)&local_90[8] = v14;
            *(ptr_u *)&local_90[16] = a4;
            *(uint32_u *)&local_90[24] = v9;
            *(uint16_u *)&local_90[28] = 1;
            *(uint64_u *)&local_90[32] = v16;
            sub_1416312f0(v15, ((struct s_1404b37b0_1 *)(local_90)));
        }
        v9 = v9 + 1;
        v1 = ((struct s_140072420_39 *)(*(ptr_u *)&local_90[72]));
        v8 = v8 + 160;
    } while (*(uint64_u *)&local_90[64] != v9);
    return;
}

uint64_t sub_143a98500(void *a1, uint8_t a2, struct s_143a98500_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v13, v14, v16, v19, v20, v21, v23, v24, v26, v27, v36, v40, v41, v43, v45, v46, v47,
        v49, v50, v52, v53;
    uint16_t v2, v28;
    struct s_143a98500_33 *v3, *v25, *v29, *v51;
    uint32_t v4, v5, v6, v7, v30, v31, v38, v39;
    struct s_143a98500_34 *v8;
    uint8_t v9, v22, v37, v48;
    uint128_t v10, v11, v12, v34, v35;
    struct s_1451d81f0_0 *v15, *v42;
    struct s_143a98500_37 *v17;
    struct s_143a98500_36 *v18, *v44;
    void *v32;
    v256_t v33;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_99 = a2;
    local_90 = (uint64_t)a4;
    v1 = sub_140ef42e0(a4);
    local_98 = v1;
    if (v1 != 0) {
        v2 = *(uint16_u *)(local_98 + 8);
        if (v2 != 0) {
            v3 = (struct s_143a98500_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143a98500_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v16 = *(uint64_u *)local_98 + v13;
                    v17 = (struct s_143a98500_37 *)sub_1451d81f0(v15);
                    if ((uint8_t)(uint64_t)v17 == 0) {
                        return (uint64_t)v17;
                    }
                    v18 = (struct s_143a98500_36 *)a3->f0x20_64;
                    v19 = a3->f0x10_64;
                    v20 = a5;
                    v21 = local_90;
                    v22 = local_99;
                    v23 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v16;
                    *(uint64_u *)&local_88[8] = v23;
                    *(ptr_u *)&local_88[16] = v15;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v20;
                    *(uint64_u *)&local_88[40] = v21;
                    *(uint8_t *)&local_88[48] = v22;
                    *(uint64_u *)&local_88[56] = v19;
                    ((fn_t)v18->f0x108_64)(local_88, v22, v21, v20);
                    if ((uint8_t)sub_143bbbfc0(v18, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
                        v24 = a5;
                        v25 = (struct s_143a98500_33 *)a3->f0x30_64;
                        v26 = a3->f0x38_64;
                        v27 = local_90;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v24;
                        *(uint64_u *)&local_88[16] = v27;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v26;
                        sub_1416312f0(v25, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v17 = (struct s_143a98500_37 *)sub_1408e1630(((void *)(local_90)));
    local_98 = (uint64_t)v17;
    if (v17 == NULL) {
        return (uint64_t)v17;
    }
    v17 = (struct s_143a98500_37 *)local_98;
    v28 = v17->f0x8_16;
    if (v28 == 0) {
        return (uint64_t)v17;
    }
    v29 = (struct s_143a98500_33 *)a3->f0x30_64;
    v30 = v29->f0x0_32;
    v31 = v29->f0x4_32;
    v32 = (void *)a5;
    v33 = *(v256_u *)(((char *)(v32)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v32)) + 80);
    *(v256_u *)local_88 = v33;
    v34 = *(uint128_t *)(((char *)(v32)) + 112);
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
    v36 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v37 = (uint32_t)v36 != 1;
    v38 = v30 - v31;
    if (((v30 == v31) | v37) != 0) {
        return (v36 & 0xffffffffffffff00) | v37;
    }
    v39 = v28 < v38 ? (uint32_t)v28 : v38;
    v40 = 0;
    v41 = 0;
    for (;;) {
        v42 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v43 = *(uint64_u *)local_98 + v40;
        v17 = (struct s_143a98500_37 *)sub_1451d81f0(v42);
        if ((uint8_t)(uint64_t)v17 == 0) {
            return (uint64_t)v17;
        }
        v44 = (struct s_143a98500_36 *)a3->f0x20_64;
        v45 = a3->f0x10_64;
        v46 = a5;
        v47 = local_90;
        v48 = local_99;
        v49 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v43;
        *(uint64_u *)&local_88[8] = v49;
        *(ptr_u *)&local_88[16] = v42;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v46;
        *(uint64_u *)&local_88[40] = v47;
        *(uint8_t *)&local_88[48] = v48;
        *(uint64_u *)&local_88[56] = v45;
        ((fn_t)v44->f0x108_64)(local_88, v48, v47, v46);
        v17 = (struct s_143a98500_37 *)sub_143bbbfc0(v44, ((struct s_143bbbfc0_1 *)(local_88)));
        if ((uint8_t)(uint64_t)v17 != 0) {
            v50 = a5;
            v51 = (struct s_143a98500_33 *)a3->f0x30_64;
            v52 = a3->f0x38_64;
            v53 = local_90;
            *(uint64_u *)local_88 = v43;
            *(uint64_u *)&local_88[8] = v50;
            *(uint64_u *)&local_88[16] = v53;
            *(uint32_u *)&local_88[24] = v41;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v52;
            v17 = (struct s_143a98500_37 *)sub_1416312f0(v51, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v41 = v41 + 1;
        if (v39 + (v39 == 0) == v41) {
            return (uint64_t)v17;
        }
        v40 = v40 + 160;
    }
}

void sub_143a98860(void *a1, uint8_t a2, struct s_143a96640_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a96640(a1, a3);
    }
    sub_143a988a0(a1, a3); return;
}

void sub_143a988a0(void *a1, struct s_143a988a0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v12, *v14;
    uint64_t v2, v4, v10, v11, v13;
    struct s_143a988a0_32 *v3, *v6;
    struct s_143a988a0_33 *v5;
    uint128_t v8, v9;
    uint32_t local_f4;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a988a0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_d0)));
        v4 = *(uint64_u *)&local_d0[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_d0));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_c0)));
                if (*(uint64_u *)local_c0 != (uint64_t)v5) {
                    v6 = (struct s_143a988a0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a9896b;
                        if (v5->f0x8_64 >= 16) {
                            local_f4 = 0;
                            local_e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_e8, &local_f4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = local_e8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_f4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_c0 = v13;
                                *(ptr_u *)&local_c0[8] = v5;
                                *(uint64_u *)&local_c0[16] = v11;
                                *(uint8_t *)&local_c0[24] = v2;
                                *(uint64_u *)&local_c0[32] = v10;
                                if ((uint8_t)((fn_t)*(uint64_u *)v12)(local_c0, v11, &local_88, &local_98)   != 0) {
                                    sub_143a983d0(a1, (uint8_t)v2, a2, v5, v13);
                                    sub_143a98500(a1, (uint8_t)v2, a2, v5, v13);
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
                goto L_b19;
            continue_143a9896b:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a98ac0(uint64_t a1, struct s_143a98ac0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a99fb0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a99f00(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a98b40(uint64_t a1, struct s_143a98b40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a99db0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a99d00(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a98bc0(uint64_t a1, struct s_143a98bc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a99bb0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a99b00(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a98c40(uint64_t a1, struct s_143a98c40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a98d70(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a98cc0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a98cc0(uint64_t a1, uint8_t a2, struct s_143a98cc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a98cc0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a98cc0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a99ab0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a98d70(uint64_t a1, uint8_t a2, struct s_143a98d70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a98d70_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a98d70_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a98e20(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a98e20(void *a1, uint8_t a2, struct s_143a98e20_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a98ee0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a98e70(void *a1, struct s_143a98e70_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = a2->f0x10_64;
        v2 = *(uint64_u *)a1;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)(((char *)((void *)a2)) + 48);
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_50)), v1, v3, v2, __unset(stack_28), __unset(stack_30));
        sub_143a990b0(a1, ((struct s_14341a050_1 *)(local_50)), a2);
        sub_143a991d0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_143a98ee0(void *a1, struct s_143a98ee0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v10, *v11;
    uint64_t v2, v4;
    struct s_143a98ee0_32 *v3, *v6;
    struct s_143a98ee0_33 *v5;
    uint128_t v8, v9;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143a98ee0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_c0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_c0)), ((struct s_14030c430_0 *)(local_a8)));
        v4 = *(uint64_u *)&local_a8[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_a8));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_c0, ((struct s_140007b80_0 *)(local_b8)));
                if (*(uint64_u *)local_b8 != (uint64_t)v5) {
                    v6 = (struct s_143a98ee0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143a98fae;
                        if (v5->f0x8_64 >= 16) {
                            local_c4 = 0;
                            *(uint64_u *)local_b8 = 0x7f8000007f800000;
                            *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_b8, &local_c4);
                            v7 = (void *)a2->f0x10_64;
                            v8 = *(uint128_t *)local_b8;
                            v9 = *(uint128_t *)v7;
                            xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_c4, 4, 1, 2, 3);
                            local_78 = *(uint128_t *)(((char *)(v7)) + 32);
                            local_68 = v9;
                            local_88 = v8;
                            local_98 = xmm6;
                            if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                                v10 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
                                sub_141630ff0(a2, v5, v10);
                                sub_143a968c0(a2, v5, ((struct s_140051d40_34 *)(v10)));
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_c0)));
                goto L_b18;
            continue_143a98fae:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143a990b0(void *a1, struct s_143a99a40_0 *a2, struct s_143a990b0_2 *a3)
{
    struct s_143a990b0_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143a990b0_33 *v5;
    uint64_t v8, v11, v13, v14, v15;
    struct s_143a990b0_2 *v9;
    void *v10;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143a990b0_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        v9 = a3;
        do {
            v10 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v10))) == 0) goto continue_b8;
            if ((uint8_t)sub_143a99a40(a2, 0xffff, ((uint64_t)v9 & 0xffffffffffffff00) | 1, v10) != 0) {
                v9 = (struct s_143a990b0_2 *)__clobbered_r8;
            } else {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143a990b0_32 *)a3->f0x30_64;
                v13 = a3->f0x38_64;
                *(ptr_u *)local_68 = v10;
                *(uint64_u *)&local_68[8] = v11;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v13;
                sub_1412a9150(v12, ((struct s_1406afb50_1 *)(local_68)));
                v9 = (struct s_143a990b0_2 *)__clobbered_r8;
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_88[26] != 0) {
            v14 = *(uint64_u *)&local_88[16];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v15 = *(uint64_u *)local_88;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

void sub_143a991d0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143a99220(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_14341a050_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143a99220(struct s_143a99220_0 *a1, struct s_143a99220_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)v1;
        local_1068 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1058 = v3;
        sub_143a992e0(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143a994c0(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143a99650(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143a992e0(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    void *v3;
    struct s_143a992e0_32 *v8;
    uint32_t v9, v10, v11, v12;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = ((char *)(a1)) + ((uint32_t)a4 << 6);
    v4 = *(uint128_u *)(((char *)(v3)) + 48);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 2, 0);
    v6 = *(uint128_u *)(((char *)(v3)) + 32);
    v7 = v_shuffle32x4(v6, v6, 0, 1, 2, 0);
    local_98 = v2;
    local_88 = v1;
    local_a8 = v7;
    local_b8 = v5;
    if ((uint8_t)sub_14034f6c0(&local_88, &local_98, &local_a8, &local_b8) == 0) {
        return;
    }
    local_d8 = v2;
    local_c8 = v1;
    local_e8 = v7;
    if ((uint8_t)sub_145207de0(&local_c8, &local_d8, &local_e8) == 0) {
        v8 = (struct s_143a992e0_32 *)a5;
    } else {
        local_108 = v2;
        local_f8 = v1;
        local_118 = v5;
        if ((uint8_t)sub_145207de0(&local_f8, &local_108, &local_118) == 0) {
            v8 = (struct s_143a992e0_32 *)a5;
        } else {
            v8 = (struct s_143a992e0_32 *)a6;
        }
    }
    v9 = v8->f0x0_32;
    v10 = v8->f0x4_32;
    if (v10 == v9) {
        __trap("bp");
    }
    v11 = v8->f0xc_32;
    *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)v11 << 1) + 16) = a4;
    v12 = v11 + 1;
    v8->f0xc_32 = v12 - (v12 >= v9 ? v9 : 0);
    v8->f0x4_32 = v10 + 1;
    return;
}

void sub_143a994c0(void *a1, struct s_143a994c0_1 *a2, struct s_143a994c0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143a994c0_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143a994c0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(((char *)(v8)) + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) == 0) {
            sub_143a99970(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143a998a0(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(((char *)(v12)) + 32);
            local_98 = v14;
            sub_143a992e0(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(((char *)(v16)) + 32);
            local_b8 = v18;
            sub_143a992e0(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143a99650(void *a1, struct s_143a99650_1 *a2, struct s_143a99650_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_143a99650_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_143a99650_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143a998a0(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143a998a0(struct s_143a998a0_0 *a1, struct s_143a998a0_1 *a2)
{
    float v1;
    struct s_143a998a0_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v7, v8, v10, v11;
    uint16_t v4;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143a998a0_32 *)a1->f0x10_64;
    v3 = sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = *(uint64_u *)a1->f0x18_64 + v6;
        if ((uint8_t)sub_14341a520(a1, (uint16_t)v5, 0, ((void *)(v7))) == 0) {
            v8 = a1->f0x8_64;
            v9 = (struct s_143a998a0_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(uint64_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1412a9150(v9, ((struct s_1406afb50_1 *)(local_58)));
        }
        v12 = (struct s_143a998a0_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1412a9020(v12->f0x0_32, v12->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

void sub_143a99970(struct s_143a99970_0 *a1, struct s_143a99970_1 *a2)
{
    float v1;
    struct s_143a99970_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v8, v10, v11;
    uint16_t v4;
    void *v7;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143a99970_32 *)a1->f0x10_64;
    v3 = sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = (void *)(*(uint64_u *)a1->f0x18_64 + v6);
        if ((uint8_t)sub_143a99a40(a1, (uint16_t)v5, 0, v7) == 0) {
            v8 = a1->f0x8_64;
            v9 = (struct s_143a99970_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(ptr_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1412a9150(v9, ((struct s_1406afb50_1 *)(local_58)));
        }
        v12 = (struct s_143a99970_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1412a9020(v12->f0x0_32, v12->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143a99a40(struct s_143a99a40_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(((char *)(a4)) + 56);
    v3 = *(uint128_t *)v1;
    local_48 = *(uint128_t *)(((char *)(v1)) + 32);
    local_38 = v3;
    local_58 = v2;
    if ((uint8_t)sub_145207da0(&local_38, &local_48, &local_58) == 0) {
        return 1;
    }
    return sub_14341a520(a1, a2, a3, a4);
}

void sub_143a99ab0(void *a1, uint8_t a2, struct s_143a99ab0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a966b0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a99b00(uint64_t a1, uint8_t a2, struct s_143a99b00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a99b00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a99b00_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a99cb0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a99bb0(uint64_t a1, uint8_t a2, struct s_143a99bb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a99bb0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a99bb0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a99c60(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a99c60(void *a1, uint8_t a2, struct s_143a99c60_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a96de0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a99cb0(void *a1, uint8_t a2, struct s_143a99cb0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a97420(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a99d00(uint64_t a1, uint8_t a2, struct s_143a99d00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a99d00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a99d00_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a99eb0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a99db0(uint64_t a1, uint8_t a2, struct s_143a99db0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a99db0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a99db0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a99e60(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a99e60(void *a1, uint8_t a2, struct s_143a99e60_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a977e0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a99eb0(void *a1, uint8_t a2, struct s_143a99eb0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a97e20(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a99f00(uint64_t a1, uint8_t a2, struct s_143a99f00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a99f00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a99f00_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9a0b0(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a99fb0(uint64_t a1, uint8_t a2, struct s_143a99fb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a99fb0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a99fb0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9a060(local_80, a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9a060(void *a1, uint8_t a2, struct s_143a9a060_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a981e0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9a0b0(void *a1, uint8_t a2, struct s_143a9a0b0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a988a0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9a100(uint64_t a1, struct s_143a9a100_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9b320(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9b270(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9a180(uint64_t a1, struct s_143a9a180_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9b100(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9b050(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9a200(uint64_t a1, struct s_143a9a200_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9aee0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9ae30(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9a280(uint64_t a1, struct s_143a9a280_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9a3b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9a300(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9a300(uint64_t a1, uint8_t a2, struct s_143a9a300_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9a300_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9a300_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9add0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9a3b0(uint64_t a1, uint8_t a2, struct s_143a9a3b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9a3b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9a3b0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9a460(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9a460(struct s_143a9a460_0 *a1, uint8_t a2, struct s_143a9a460_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a98ee0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9a4c0(void *a1, struct s_143a9a4c0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = a2->f0x10_64;
        v2 = *(uint64_u *)a1;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)(((char *)((void *)a2)) + 48);
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_50)), v1, v3, v2, __unset(stack_28), __unset(stack_30));
        sub_143a9a530(a1, ((struct s_1412a8bb0_1 *)(local_50)), a2);
        sub_143a9a650(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_143a9a530(void *a1, struct s_143a9ad60_0 *a2, struct s_143a9a530_2 *a3)
{
    struct s_143a9a530_32 *v1, *v11;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143a9a530_33 *v5;
    uint64_t v8, v10, v12, v13, v14;
    void *v9;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143a9a530_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v9))) == 0) goto continue_b8;
            if ((uint8_t)sub_143a9ad60(a2, 0xffff, __noarg, v9) == 0) {
                v10 = *(uint64_u *)a1;
                v11 = (struct s_143a9a530_32 *)a3->f0x30_64;
                v12 = a3->f0x38_64;
                *(ptr_u *)local_68 = v9;
                *(uint64_u *)&local_68[8] = v10;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v12;
                sub_1412a9150(v11, ((struct s_1406afb50_1 *)(local_68)));
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_88[26] != 0) {
            v13 = *(uint64_u *)&local_88[16];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v14 = *(uint64_u *)local_88;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

void sub_143a9a650(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143a9a6a0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143a9a6a0(struct s_143a9a6a0_0 *a1, struct s_143a9a6a0_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)v1;
        local_1068 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1058 = v3;
        sub_143a992e0(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143a9a760(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143a9a8f0(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143a9a760(void *a1, struct s_143a9a760_1 *a2, struct s_143a9a760_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143a9a760_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143a9a760_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(((char *)(v8)) + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) == 0) {
            sub_143a9ac50(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143a9ab40(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(((char *)(v12)) + 32);
            local_98 = v14;
            sub_143a992e0(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(((char *)(v16)) + 32);
            local_b8 = v18;
            sub_143a992e0(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143a9a8f0(void *a1, struct s_143a9a8f0_1 *a2, struct s_143a9a8f0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_143a9a8f0_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_143a9a8f0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143a9ab40(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143a9ab40(struct s_143a9ab40_0 *a1, struct s_143a9ab40_1 *a2)
{
    float v1;
    uint32_t v2, v4, v9;
    struct s_143a9ab40_32 *v3;
    uint64_t v5, v7, v8, v12, v13, v14, v15;
    uint16_t v6;
    uint128_t v10, v11;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143a9ab40_32 *)a1->f0x10_64;
    v4 = v3->f0x0_32;
    v5 = sub_1412a9020(v4, v3->f0x4_32, v1, v2);
    v6 = f32_to_i32_trunc(v1);
    if ((uint16_t)v5 <= v6) {
        return;
    }
    v7 = v6;
    v8 = (uint64_t)((uint32_t)v6 << 5) * 5;
    v9 = v4;
    v10 = (uint128_t)as_u32(v1);
    v11 = v2;
    for (;;) {
        v12 = *(uint64_u *)a1->f0x18_64 + v8;
        if ((uint8_t)sub_14341b7c0(((struct s_14341b7c0_0 *)(a1)), (uint16_t)v7, 0, v12) == 0) {
            v13 = a1->f0x8_64;
            v14 = a1->f0x20_64;
            v15 = a1->f0x30_64;
            *(uint64_u *)local_90 = v12;
            *(uint64_u *)&local_90[8] = v13;
            *(uint64_u *)&local_90[16] = v14;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v15;
            sub_1412a9150(v3, ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_143a9ab40_32 *)a1->f0x10_64;
            v9 = v3->f0x0_32;
            v10 = a2->f0xc_32;
            v11 = a2->f0x1c_32;
        }
        v7 = v7 + 1;
        if (v7 < (uint16_t)sub_1412a9020(v9, v3->f0x4_32, v10, v11)) {
            v8 = v8 + 160;
        } else {
            break;
        }
    }
    return;
}

void sub_143a9ac50(struct s_143a9ac50_0 *a1, struct s_143a9ac50_1 *a2)
{
    float v1;
    uint32_t v2, v4, v9;
    struct s_143a9ac50_32 *v3;
    uint64_t v5, v7, v8, v13, v14, v15;
    uint16_t v6;
    uint128_t v10, v11;
    void *v12;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143a9ac50_32 *)a1->f0x10_64;
    v4 = v3->f0x0_32;
    v5 = sub_1412a9020(v4, v3->f0x4_32, v1, v2);
    v6 = f32_to_i32_trunc(v1);
    if ((uint16_t)v5 <= v6) {
        return;
    }
    v7 = v6;
    v8 = (uint64_t)((uint32_t)v6 << 5) * 5;
    v9 = v4;
    v10 = (uint128_t)as_u32(v1);
    v11 = v2;
    for (;;) {
        v12 = (void *)(*(uint64_u *)a1->f0x18_64 + v8);
        if ((uint8_t)sub_143a9ad60(a1, (uint16_t)v7, 0, v12) == 0) {
            v13 = a1->f0x8_64;
            v14 = a1->f0x20_64;
            v15 = a1->f0x30_64;
            *(ptr_u *)local_90 = v12;
            *(uint64_u *)&local_90[8] = v13;
            *(uint64_u *)&local_90[16] = v14;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v15;
            sub_1412a9150(v3, ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_143a9ac50_32 *)a1->f0x10_64;
            v9 = v3->f0x0_32;
            v10 = a2->f0xc_32;
            v11 = a2->f0x1c_32;
        }
        v7 = v7 + 1;
        if (v7 < (uint16_t)sub_1412a9020(v9, v3->f0x4_32, v10, v11)) {
            v8 = v8 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143a9ad60(struct s_143a9ad60_0 *a1, uint16_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(((char *)(a4)) + 56);
    v3 = *(uint128_t *)v1;
    local_48 = *(uint128_t *)(((char *)(v1)) + 32);
    local_38 = v3;
    local_58 = v2;
    if ((uint8_t)sub_145207da0(&local_38, &local_48, &local_58) == 0) {
        return 1;
    }
    return sub_14341b7c0(((struct s_14341b7c0_0 *)(a1)), a2, __noarg, ((uint32_t)(a4)));
}

void sub_143a9add0(struct s_143a9add0_0 *a1, uint8_t a2, struct s_143a9add0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a966b0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9ae30(uint64_t a1, uint8_t a2, struct s_143a9ae30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9ae30_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9ae30_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9aff0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9aee0(uint64_t a1, uint8_t a2, struct s_143a9aee0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9aee0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9aee0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9af90(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9af90(struct s_143a9af90_0 *a1, uint8_t a2, struct s_143a9af90_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a96de0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9aff0(struct s_143a9aff0_0 *a1, uint8_t a2, struct s_143a9aff0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a97420(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9b050(uint64_t a1, uint8_t a2, struct s_143a9b050_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b050_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b050_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9b210(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9b100(uint64_t a1, uint8_t a2, struct s_143a9b100_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b100_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b100_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9b1b0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9b1b0(struct s_143a9b1b0_0 *a1, uint8_t a2, struct s_143a9b1b0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a977e0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9b210(struct s_143a9b210_0 *a1, uint8_t a2, struct s_143a9b210_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a97e20(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9b270(uint64_t a1, uint8_t a2, struct s_143a9b270_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b270_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b270_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9b430(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9b320(uint64_t a1, uint8_t a2, struct s_143a9b320_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b320_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b320_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9b3d0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9b3d0(struct s_143a9b3d0_0 *a1, uint8_t a2, struct s_143a9b3d0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a981e0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9b430(struct s_143a9b430_0 *a1, uint8_t a2, struct s_143a9b430_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a9a4c0(a1, a3);
    }
    sub_143a988a0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_143a9b490(uint64_t a1, struct s_143a9b490_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9bda0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9bcf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9b510(uint64_t a1, struct s_143a9b510_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9bb80(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9bad0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9b590(uint64_t a1, struct s_143a9b590_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9b960(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9b8b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9b610(uint64_t a1, struct s_143a9b610_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143a9b740(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143a9b690(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143a9b690(uint64_t a1, uint8_t a2, struct s_143a9b690_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b690_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b690_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9b850(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9b740(uint64_t a1, uint8_t a2, struct s_143a9b740_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b740_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b740_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9b7f0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9b7f0(struct s_143a9b7f0_0 *a1, uint8_t a2, struct s_143a9b7f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a98ee0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9b850(struct s_143a9b850_0 *a1, uint8_t a2, struct s_143a9b850_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a966b0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9b8b0(uint64_t a1, uint8_t a2, struct s_143a9b8b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b8b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b8b0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9ba70(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9b960(uint64_t a1, uint8_t a2, struct s_143a9b960_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9b960_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9b960_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9ba10(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9ba10(struct s_143a9ba10_0 *a1, uint8_t a2, struct s_143a9ba10_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a96de0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9ba70(struct s_143a9ba70_0 *a1, uint8_t a2, struct s_143a9ba70_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a97420(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9bad0(uint64_t a1, uint8_t a2, struct s_143a9bad0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9bad0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9bad0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9bc90(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9bb80(uint64_t a1, uint8_t a2, struct s_143a9bb80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9bb80_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9bb80_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9bc30(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9bc30(struct s_143a9bc30_0 *a1, uint8_t a2, struct s_143a9bc30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a977e0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9bc90(struct s_143a9bc90_0 *a1, uint8_t a2, struct s_143a9bc90_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a97e20(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9bcf0(uint64_t a1, uint8_t a2, struct s_143a9bcf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9bcf0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9bcf0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9beb0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9bda0(uint64_t a1, uint8_t a2, struct s_143a9bda0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143a9bda0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143a9bda0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143a9be50(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_141630dc0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143a9be50(struct s_143a9be50_0 *a1, uint8_t a2, struct s_143a9be50_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a981e0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143a9beb0(struct s_143a9beb0_0 *a1, uint8_t a2, struct s_143a9beb0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_143a98e70(a1, a3);
    }
    sub_143a988a0(a1, a3);
    sub_14341c3e0(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}
