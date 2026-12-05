#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143416730.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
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
#include "unsorted/14031cac0.h"
#include "unsorted/14031cbb0.h"
#include "unsorted/140345430.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1403d2d10.h"
#include "unsorted/1403d3b30.h"
#include "unsorted/14044a690.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14080c3e0.h"
#include "unsorted/140810f10.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140ef3bf0.h"
#include "unsorted/140ef42e0.h"
#include "unsorted/1411a5670.h"
#include "unsorted/1412a8bb0.h"
#include "unsorted/143bb9670.h"
#include "unsorted/143bb9ce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/1451d81f0.h"
#include "unsorted/1451d8210.h"
#include "unsorted/145245cc0.h"
#include "unsorted/145245ce0.h"
#include "unsorted/1452bc290.h"
#include "unsorted/1452bc2a0.h"
#include "unsorted/1452bc2b0.h"
#include "unsorted/145647140.h"

void sub_143416730(uint64_t a1, struct s_143416730_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143416730_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143416730_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_14341ae70(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_14341adf0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_14341ad70(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_14341acf0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_1434168b0(uint64_t a1, struct s_1434168b0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1434168b0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1434168b0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143419c40(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143419bc0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143419b40(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143419ac0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143416a30(uint64_t a1, struct s_143416a30_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143416a30_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143416a30_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143416d30(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143416cb0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143416c30(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143416bb0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143416bb0(uint64_t a1, struct s_143416bb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_1434191a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_1434190f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416c30(uint64_t a1, struct s_143416c30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143418850(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_1434187a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416cb0(uint64_t a1, struct s_143416cb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143417f00(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143417e50(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416d30(uint64_t a1, struct s_143416d30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143416e60(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143416db0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416db0(uint64_t a1, uint8_t a2, struct s_143416db0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143416db0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143416db0_32 *)a7;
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
            sub_143417c50(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143416e60(uint64_t a1, uint8_t a2, struct s_143416e60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143416e60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143416e60_32 *)a7;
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
            sub_143416f10(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143416f10(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143416fc0(a1, a3); return;
}

void sub_143416f50(void *a1, struct s_143416f50_1 *a2)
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
        sub_143417360(a1, local_50, a2);
        sub_143417490(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_143416fc0(void *a1, struct s_143416fc0_1 *a2)
{
    void *v1, *v8, *v9, *v10;
    uint64_t v2, v4;
    struct s_143416fc0_32 *v3, *v6;
    struct s_143416fc0_33 *v5;
    uint128_t v7;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143416fc0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v6 = (struct s_143416fc0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143417082;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v7 = local_84;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
                                sub_14031cbb0(a2, v5, v9);
                                sub_143417140(a2, v5, ((struct s_140051d40_34 *)(v9)));
                            }
                        }
                        v10 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_143417082:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v10 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v10;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v10));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143417140(struct s_143417140_0 *a1, void *a2, struct s_143417140_2 *a3)
{
    struct s_143417140_32 *v1;
    uint16_t v2, v17;
    struct s_143417140_33 *v3, *v15, *v19, *v30;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v20, v21, v25, v26;
    uint128_t v9, v10, v11, v22, v23;
    uint64_t v12, v13, v24, v27, v28;
    struct s_1451d81f0_0 *v14, *v29;
    struct s_143417140_35 *v16;
    v256_t v18;
    uint8_t local_88[64];

    v1 = (struct s_143417140_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143417140_33 *)a1->f0x30_64;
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
                    v15 = (struct s_143417140_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v12;
                    *(ptr_u *)&local_88[8] = a3;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v13;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v14;
                    sub_1451d8210(v15, ((struct s_1404b37b0_1 *)(local_88)));
                    v13 = v13 + 1;
                    v12 = v12 + 160;
                } while (v8 + (v8 == 0) != v13);
            }
        }
    }
    v16 = (struct s_143417140_35 *)sub_1408e1630(a2);
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x8_16;
    if (v17 == 0) {
        return;
    }
    v18 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v19 = (struct s_143417140_33 *)a1->f0x30_64;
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
        v30 = (struct s_143417140_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v16->f0x0_64 + v27;
        *(ptr_u *)&local_88[8] = a3;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v28;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v29;
        sub_1451d8210(v30, ((struct s_1404b37b0_1 *)(local_88)));
        v28 = v28 + 1;
        if (v26 + (v26 == 0) == v28) {
            return;
        }
        v27 = v27 + 160;
    }
}

void sub_143417360(void *a1, void *a2, struct s_143417360_2 *a3)
{
    struct s_143417360_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143417360_33 *v5;
    uint64_t v8, v11, v13, v14, v15;
    void *v9, *v10;
    uint8_t local_a0[28];
    uint8_t local_80[40];
    uint128_t local_58;

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143417360_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_a0 = 0;
    *(uint32_u *)&local_a0[8] = 0;
    *(uint64_u *)&local_a0[16] = 0;
    *(uint32_u *)&local_a0[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v9))) == 0) goto continue_b8;
            v10 = *(ptr_u *)a2;
            local_58 = *(uint128_u *)(((char *)(a2)) + 24);
            if ((uint8_t)sub_143417c30(v10, ((uint64_t)(&local_58)), v9) == 0) {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143417360_32 *)a3->f0x30_64;
                v13 = a3->f0x38_64;
                *(ptr_u *)local_80 = v9;
                *(uint64_u *)&local_80[8] = v11;
                *(ptr_u *)&local_80[16] = local_a0;
                *(uint8_t *)&local_80[24] = 1;
                *(uint64_u *)&local_80[32] = v13;
                sub_1403d3b30(v12, ((struct s_1406afb50_1 *)(local_80)));
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_a0[26] != 0) {
            v14 = *(uint64_u *)&local_a0[16];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    if (*(uint16_u *)&local_a0[10] != 0) {
        v15 = *(uint64_u *)local_a0;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

void sub_143417490(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_1434174e0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_1434174e0(struct s_1434174e0_0 *a1, struct s_1434174e0_1 *a2)
{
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
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_1434176e0(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_1434177f0(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143417580(void *a1, void *a2, uint16_t a3, struct s_143417580_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v7, v8, v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)(a1)) + ((uint32_t)a3 << 6);
    v2 = *(uint128_u *)(((char *)(v1)) + 48);
    v3 = v_shuffle32x4(v2, v2, 0, 1, 2, 0);
    v4 = *(uint128_u *)(((char *)(v1)) + 32);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 2, 0);
    local_78 = v3;
    local_68 = v5;
    if ((uint8_t)sub_1403d31c0(a2, &local_68, &local_78) == 0) {
        return;
    }
    local_88 = v5;
    if ((uint8_t)sub_145245ce0(a2, &local_88) != 0) {
        local_98 = v3;
        if ((uint8_t)sub_145245ce0(a2, &local_98) != 0) {
            a4 = (struct s_143417580_3 *)a5;
        }
    }
    v6 = a4->f0x0_32;
    v7 = a4->f0x4_32;
    if (v7 == v6) {
        __trap("bp");
    }
    v8 = a4->f0xc_32;
    *(uint16_u *)(((char *)((void *)a4)) + ((uint64_t)v8 << 1) + 16) = a3;
    v9 = v8 + 1;
    a4->f0xc_32 = v9 - (v9 >= v6 ? v6 : 0);
    a4->f0x4_32 = v7 + 1;
    return;
}

void sub_1434176e0(void *a1, struct s_1434176e0_1 *a2, struct s_1434176e0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_1434176e0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1434176e0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_143417b00(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143417a40(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_1434177f0(void *a1, struct s_1434177f0_1 *a2, struct s_1434177f0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_1434177f0_32 *v3;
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
        v3 = (struct s_1434177f0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143417a40(a2, ((struct s_140345810_32 *)(v7)));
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

void sub_143417a40(struct s_143417a40_0 *a1, struct s_143417a40_1 *a2)
{
    float v1;
    struct s_143417a40_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    uint16_t v4;
    uint8_t local_60[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143417a40_32 *)a1->f0x10_64;
    v3 = sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 > v4) {
        v5 = (uint64_t)((uint32_t)v4 << 5) * 5;
        v6 = v4;
        for (;;) {
            v7 = a1->f0x30_64;
            v8 = a1->f0x8_64;
            v9 = a1->f0x20_64;
            *(uint64_u *)local_60 = *(uint64_u *)a1->f0x18_64 + v5;
            *(uint64_u *)&local_60[8] = v8;
            *(uint64_u *)&local_60[16] = v9;
            *(uint8_t *)&local_60[24] = 0;
            *(uint64_u *)&local_60[32] = v7;
            sub_1403d3b30(v2, ((struct s_1406afb50_1 *)(local_60)));
            v2 = (struct s_143417a40_32 *)a1->f0x10_64;
            v6 = v6 + 1;
            if (v6 < (uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
                v5 = v5 + 160;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143417b00(struct s_143417b00_0 *a1, struct s_143417b00_1 *a2)
{
    float v1;
    uint32_t v2, v4, v9;
    struct s_143417b00_32 *v3;
    uint64_t v5, v8, v12, v15, v16;
    uint16_t v6;
    void *v7, *v14;
    uint128_t v10, v11, v13;
    uint8_t local_b0[40];
    uint128_t local_88;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143417b00_32 *)a1->f0x10_64;
    v4 = v3->f0x0_32;
    v5 = sub_1412a9020(v4, v3->f0x4_32, v1, v2);
    v6 = f32_to_i32_trunc(v1);
    if ((uint16_t)v5 <= v6) {
        return;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = (uint64_t)((uint32_t)v6 << 5) * 5;
    v9 = v4;
    v10 = (uint128_t)as_u32(v1);
    v11 = v2;
    v12 = v6;
    for (;;) {
        v13 = *(uint128_u *)&a1->f0x18_64;
        v14 = (void *)(*(uint64_u *)a1->f0x18_64 + v8);
        local_88 = v13;
        if ((uint8_t)sub_143417c30(v7, ((uint64_t)(&local_88)), v14) == 0) {
            v15 = a1->f0x8_64;
            v16 = a1->f0x30_64;
            *(ptr_u *)local_b0 = v14;
            *(uint64_u *)&local_b0[8] = v15;
            *(uint64_u *)&local_b0[16] = (uint64_t)(v13 >> 64);
            *(uint8_t *)&local_b0[24] = 0;
            *(uint64_u *)&local_b0[32] = v16;
            sub_1403d3b30(v3, ((struct s_1406afb50_1 *)(local_b0)));
            v3 = (struct s_143417b00_32 *)a1->f0x10_64;
            v9 = v3->f0x0_32;
            v10 = a2->f0xc_32;
            v11 = a2->f0x1c_32;
            v7 = (void *)a1->f0x0_64;
        }
        v12 = v12 + 1;
        if (v12 < (uint16_t)sub_1412a9020(v9, v3->f0x4_32, v10, v11)) {
            v8 = v8 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143417c30(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)(a3)) + 56);
    v1 = (uint8_t)sub_145245cc0(a1, &local_18) ^ 1;
    return v1;
}

void sub_143417c50(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143417c90(a1, a3); return;
}

void sub_143417c90(void *a1, struct s_143417c90_1 *a2)
{
    void *v1, *v8, *v11, *v12, *v13;
    uint64_t v2, v4, v9, v10;
    struct s_143417c90_32 *v3, *v6;
    struct s_143417c90_33 *v5;
    uint128_t v7;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143417c90_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v6 = (struct s_143417c90_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143417d52;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v7 = local_b4;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = a2->f0x38_64;
                                v10 = *(uint64_u *)a1;
                                v11 = (void *)a2->f0x28_64;
                                v12 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
                                *(ptr_u *)local_80 = v12;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v10;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v9;
                                if ((uint8_t)((fn_t)*(uint64_u *)v11)(local_80, v10)   != 0) {
                                    sub_14031cbb0(a2, v5, v12);
                                    sub_143417140(a2, v5, ((struct s_140051d40_34 *)(v12)));
                                }
                            }
                        }
                        v13 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_143417d52:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v13 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v13;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v13));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143417e50(uint64_t a1, uint8_t a2, struct s_143417e50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143417e50_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143417e50_32 *)a7;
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
            sub_143418590(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143417f00(uint64_t a1, uint8_t a2, struct s_143417f00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143417f00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143417f00_32 *)a7;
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
            sub_143417fb0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143417fb0(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143417ff0(a1, a3); return;
}

void sub_143417ff0(void *a1, struct s_143417ff0_1 *a2)
{
    void *v1, *v8, *v10;
    uint64_t v2, v4, v9;
    struct s_143417ff0_32 *v3, *v6;
    struct s_143417ff0_33 *v5;
    uint128_t v7;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143417ff0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v6 = (struct s_143417ff0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_1434180af;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v7 = local_84;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143418180(a1, (uint8_t)v2, a2, v5, v9);
                                sub_143418290(a1, (uint8_t)v2, a2, v5, v9);
                            }
                        }
                        v10 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_1434180af:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v10 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v10;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v10));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143418180(void *a1, uint8_t a2, struct s_143418180_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418180_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143418180_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143bbbfc0_0 *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_143418180_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143418180_33 *)a3->f0x30_64;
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
            v15 = (struct s_143418180_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v14;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v16;
            sub_1451d8210(v15, ((struct s_1404b37b0_1 *)(local_80)));
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void sub_143418290(void *a1, uint8_t a2, struct s_143418290_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418290_32 *v1;
    uint16_t v2, v26;
    struct s_143418290_33 *v3, *v23, *v27, *v47;
    uint32_t v4, v5, v6, v7, v28, v29, v35, v36;
    struct s_143418290_34 *v8;
    uint8_t v9, v20, v44;
    uint128_t v10, v11, v12, v32, v33;
    uint64_t v13, v14, v16, v18, v19, v21, v22, v24, v34, v37, v38, v40, v42, v43, v45, v46, v48;
    struct s_1451d81f0_0 *v15, *v39;
    struct s_143bbbfc0_0 *v17, *v41;
    struct s_143418290_36 *v25;
    void *v30;
    v256_t v31;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143418290_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143418290_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143418290_34 *)a5;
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
                        v23 = (struct s_143418290_33 *)a3->f0x30_64;
                        v24 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v22;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v24;
                        sub_1451d8210(v23, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v25 = (struct s_143418290_36 *)sub_1408e1630(a4);
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x8_16;
    if (v26 == 0) {
        return;
    }
    v27 = (struct s_143418290_33 *)a3->f0x30_64;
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
            v47 = (struct s_143418290_33 *)a3->f0x30_64;
            v48 = a3->f0x38_64;
            *(uint64_u *)local_88 = v40;
            *(uint64_u *)&local_88[8] = v46;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v38;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v48;
            sub_1451d8210(v47, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v38 = v38 + 1;
        if (v36 + (v36 == 0) == v38) {
            return;
        }
        v37 = v37 + 160;
    }
}

void sub_143418590(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_1434185d0(a1, a3); return;
}

void sub_1434185d0(void *a1, struct s_1434185d0_1 *a2)
{
    void *v1, *v8, *v11, *v13;
    uint64_t v2, v4, v9, v10, v12;
    struct s_1434185d0_32 *v3, *v6;
    struct s_1434185d0_33 *v5;
    uint128_t v7;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1434185d0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v6 = (struct s_1434185d0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143418695;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v7 = local_b4;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = a2->f0x38_64;
                                v10 = *(uint64_u *)a1;
                                v11 = (void *)a2->f0x28_64;
                                v12 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_80 = v12;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v10;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v9;
                                if ((uint8_t)((fn_t)*(uint64_u *)v11)(local_80, v10)   != 0) {
                                    sub_143418180(a1, (uint8_t)v2, a2, v5, v12);
                                    sub_143418290(a1, (uint8_t)v2, a2, v5, v12);
                                }
                            }
                        }
                        v13 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_143418695:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v13 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v13;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v13));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_1434187a0(uint64_t a1, uint8_t a2, struct s_1434187a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1434187a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1434187a0_32 *)a7;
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
            sub_143418ee0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143418850(uint64_t a1, uint8_t a2, struct s_143418850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143418850_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143418850_32 *)a7;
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
            sub_143418900(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143418900(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143418940(a1, a3); return;
}

void sub_143418940(void *a1, struct s_143418940_1 *a2)
{
    void *v1, *v8, *v10;
    uint64_t v2, v4, v9;
    struct s_143418940_32 *v3, *v6;
    struct s_143418940_33 *v5;
    uint128_t v7;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143418940_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v6 = (struct s_143418940_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_1434189ff;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v7 = local_84;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143418ad0(a1, (uint8_t)v2, a2, v5, v9);
                                sub_143418be0(a1, (uint8_t)v2, a2, v5, v9);
                            }
                        }
                        v10 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_1434189ff:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v10 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v10;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v10));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143418ad0(void *a1, uint8_t a2, struct s_143418ad0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418ad0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143418ad0_33 *v3, *v16;
    uint64_t v8, v9, v10, v11, v13, v14, v15, v17;
    void *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_143418ad0_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143418ad0_33 *)a3->f0x30_64;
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
            v16 = (struct s_143418ad0_33 *)a3->f0x30_64;
            v17 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v15;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v17;
            sub_1451d8210(v16, ((struct s_1404b37b0_1 *)(local_80)));
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void sub_143418be0(void *a1, uint8_t a2, struct s_143418be0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418be0_32 *v1;
    uint16_t v2, v26;
    struct s_143418be0_33 *v3, *v23, *v27, *v47;
    uint32_t v4, v5, v6, v7, v28, v29, v35, v36;
    struct s_143418be0_34 *v8;
    uint8_t v9, v19, v43;
    uint128_t v10, v11, v12, v32, v33;
    uint64_t v13, v14, v16, v17, v18, v21, v22, v24, v34, v37, v38, v40, v41, v42, v45, v46, v48;
    struct s_1451d81f0_0 *v15, *v39;
    void *v20, *v30, *v44;
    struct s_143418be0_36 *v25;
    v256_t v31;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143418be0_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143418be0_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143418be0_34 *)a5;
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
                        v23 = (struct s_143418be0_33 *)a3->f0x30_64;
                        v24 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v22;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v24;
                        sub_1451d8210(v23, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v25 = (struct s_143418be0_36 *)sub_1408e1630(a4);
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x8_16;
    if (v26 == 0) {
        return;
    }
    v27 = (struct s_143418be0_33 *)a3->f0x30_64;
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
            v47 = (struct s_143418be0_33 *)a3->f0x30_64;
            v48 = a3->f0x38_64;
            *(uint64_u *)local_88 = v40;
            *(uint64_u *)&local_88[8] = v46;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v38;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v48;
            sub_1451d8210(v47, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v38 = v38 + 1;
        if (v36 + (v36 == 0) == v38) {
            return;
        }
        v37 = v37 + 160;
    }
}

void sub_143418ee0(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143418f20(a1, a3); return;
}

void sub_143418f20(void *a1, struct s_143418f20_1 *a2)
{
    void *v1, *v8, *v11, *v13;
    uint64_t v2, v4, v9, v10, v12;
    struct s_143418f20_32 *v3, *v6;
    struct s_143418f20_33 *v5;
    uint128_t v7;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143418f20_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v6 = (struct s_143418f20_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_143418fe5;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v7 = local_b4;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = a2->f0x38_64;
                                v10 = *(uint64_u *)a1;
                                v11 = (void *)a2->f0x28_64;
                                v12 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_80 = v12;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v10;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v9;
                                if ((uint8_t)((fn_t)*(uint64_u *)v11)(local_80, v10)   != 0) {
                                    sub_143418ad0(a1, (uint8_t)v2, a2, v5, v12);
                                    sub_143418be0(a1, (uint8_t)v2, a2, v5, v12);
                                }
                            }
                        }
                        v13 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_143418fe5:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v13 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v13;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v13));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_1434190f0(uint64_t a1, uint8_t a2, struct s_1434190f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1434190f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1434190f0_32 *)a7;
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
            sub_1434198b0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_1434191a0(uint64_t a1, uint8_t a2, struct s_1434191a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1434191a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1434191a0_32 *)a7;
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
            sub_143419250(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143419250(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143419290(a1, a3); return;
}

void sub_143419290(void *a1, struct s_143419290_1 *a2)
{
    void *v1, *v8, *v10;
    uint64_t v2, v4, v9;
    struct s_143419290_32 *v3, *v6;
    struct s_143419290_33 *v5;
    uint128_t v7;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143419290_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v6 = (struct s_143419290_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_14341934f;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v7 = local_84;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143419420(a1, (uint8_t)v2, a2, v5, v9);
                                sub_143419550(a1, (uint8_t)v2, a2, v5, v9);
                            }
                        }
                        v10 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_14341934f:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v10 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v10;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v10));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143419420(void *a1, uint8_t a2, struct s_143419420_2 *a3, void *a4, uint64_t a5)
{
    struct s_143419420_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143419420_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143419420_34 *v12;
    uint8_t local_90[80];

    v1 = (struct s_143419420_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143419420_33 *)a3->f0x30_64;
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
        v12 = (struct s_143419420_34 *)a3->f0x20_64;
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
            v15 = (struct s_143419420_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_90 = v13;
            *(uint64_u *)&local_90[8] = v14;
            *(ptr_u *)&local_90[16] = a4;
            *(uint32_u *)&local_90[24] = v9;
            *(uint16_u *)&local_90[28] = 1;
            *(uint64_u *)&local_90[32] = v16;
            sub_1451d8210(v15, ((struct s_1404b37b0_1 *)(local_90)));
        }
        v9 = v9 + 1;
        v1 = ((struct s_140072420_39 *)(*(ptr_u *)&local_90[72]));
        v8 = v8 + 160;
    } while (*(uint64_u *)&local_90[64] != v9);
    return;
}

uint64_t sub_143419550(void *a1, uint8_t a2, struct s_143419550_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v13, v14, v16, v19, v20, v21, v23, v24, v26, v27, v36, v40, v41, v43, v45, v46, v47,
        v49, v50, v52, v53;
    uint16_t v2, v28;
    struct s_143419550_33 *v3, *v25, *v29, *v51;
    uint32_t v4, v5, v6, v7, v30, v31, v38, v39;
    struct s_143419550_34 *v8;
    uint8_t v9, v22, v37, v48;
    uint128_t v10, v11, v12, v34, v35;
    struct s_1451d81f0_0 *v15, *v42;
    struct s_143419550_37 *v17;
    struct s_143419550_36 *v18, *v44;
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
            v3 = (struct s_143419550_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143419550_34 *)a5;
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
                    v17 = (struct s_143419550_37 *)sub_1451d81f0(v15);
                    if ((uint8_t)(uint64_t)v17 == 0) {
                        return (uint64_t)v17;
                    }
                    v18 = (struct s_143419550_36 *)a3->f0x20_64;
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
                        v25 = (struct s_143419550_33 *)a3->f0x30_64;
                        v26 = a3->f0x38_64;
                        v27 = local_90;
                        *(uint64_u *)local_88 = v16;
                        *(uint64_u *)&local_88[8] = v24;
                        *(uint64_u *)&local_88[16] = v27;
                        *(uint32_u *)&local_88[24] = v14;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v26;
                        sub_1451d8210(v25, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v17 = (struct s_143419550_37 *)sub_1408e1630(((void *)(local_90)));
    local_98 = (uint64_t)v17;
    if (v17 == NULL) {
        return (uint64_t)v17;
    }
    v17 = (struct s_143419550_37 *)local_98;
    v28 = v17->f0x8_16;
    if (v28 == 0) {
        return (uint64_t)v17;
    }
    v29 = (struct s_143419550_33 *)a3->f0x30_64;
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
        v17 = (struct s_143419550_37 *)sub_1451d81f0(v42);
        if ((uint8_t)(uint64_t)v17 == 0) {
            return (uint64_t)v17;
        }
        v44 = (struct s_143419550_36 *)a3->f0x20_64;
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
        v17 = (struct s_143419550_37 *)sub_143bbbfc0(v44, ((struct s_143bbbfc0_1 *)(local_88)));
        if ((uint8_t)(uint64_t)v17 != 0) {
            v50 = a5;
            v51 = (struct s_143419550_33 *)a3->f0x30_64;
            v52 = a3->f0x38_64;
            v53 = local_90;
            *(uint64_u *)local_88 = v43;
            *(uint64_u *)&local_88[8] = v50;
            *(uint64_u *)&local_88[16] = v53;
            *(uint32_u *)&local_88[24] = v41;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v52;
            v17 = (struct s_143419550_37 *)sub_1451d8210(v51, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v41 = v41 + 1;
        if (v39 + (v39 == 0) == v41) {
            return (uint64_t)v17;
        }
        v40 = v40 + 160;
    }
}

void sub_1434198b0(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_1434198f0(a1, a3); return;
}

void sub_1434198f0(void *a1, struct s_1434198f0_1 *a2)
{
    void *v1, *v8, *v11, *v13;
    uint64_t v2, v4, v9, v10, v12;
    struct s_1434198f0_32 *v3, *v6;
    struct s_1434198f0_33 *v5;
    uint128_t v7;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1434198f0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v6 = (struct s_1434198f0_32 *)a2->f0x30_64;
                    if (v6->f0x4_32 != v6->f0x0_32) {
                        if (v5 == NULL) goto continue_1434199b5;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v7 = local_b4;
                            v8 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v8, &local_58, v7) != 0) {
                                v9 = a2->f0x38_64;
                                v10 = *(uint64_u *)a1;
                                v11 = (void *)a2->f0x28_64;
                                v12 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_80 = v12;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v10;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v9;
                                if ((uint8_t)((fn_t)*(uint64_u *)v11)(local_80, v10)   != 0) {
                                    sub_143419420(a1, (uint8_t)v2, a2, v5, v12);
                                    sub_143419550(a1, (uint8_t)v2, a2, v5, v12);
                                }
                            }
                        }
                        v13 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_1434199b5:
                if (((uint8_t)v4 & (v4 > 1)) != 0) {
                    v13 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v13;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v13));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143419ac0(uint64_t a1, struct s_143419ac0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341aba0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341aaf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419b40(uint64_t a1, struct s_143419b40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341a9a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341a8f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419bc0(uint64_t a1, struct s_143419bc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341a7a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341a6f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419c40(uint64_t a1, struct s_143419c40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143419d70(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143419cc0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419cc0(uint64_t a1, uint8_t a2, struct s_143419cc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143419cc0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143419cc0_32 *)a7;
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
            sub_14341a6a0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143419d70(uint64_t a1, uint8_t a2, struct s_143419d70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143419d70_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143419d70_32 *)a7;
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
            sub_143419e20(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143419e20(void *a1, uint8_t a2, struct s_143419e20_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143416fc0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143419e70(void *a1, struct s_143419e70_1 *a2)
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
        sub_143419ee0(a1, ((struct s_14341a050_1 *)(local_50)), a2);
        sub_14341a000(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_143419ee0(void *a1, struct s_14341a640_0 *a2, struct s_143419ee0_2 *a3)
{
    struct s_143419ee0_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143419ee0_33 *v5;
    uint64_t v8, v11, v13, v14, v15;
    struct s_143419ee0_2 *v9;
    void *v10;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143419ee0_32 *)a3->f0x30_64;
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
            if ((uint8_t)sub_14341a640(a2, 0xffff, ((uint64_t)v9 & 0xffffffffffffff00) | 1, v10) != 0) {
                v9 = (struct s_143419ee0_2 *)__clobbered_r8;
            } else {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143419ee0_32 *)a3->f0x30_64;
                v13 = a3->f0x38_64;
                *(ptr_u *)local_68 = v10;
                *(uint64_u *)&local_68[8] = v11;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v13;
                sub_1403d3b30(v12, ((struct s_1406afb50_1 *)(local_68)));
                v9 = (struct s_143419ee0_2 *)__clobbered_r8;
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

void sub_14341a000(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_14341a050(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_14341a050_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_14341a050(struct s_14341a050_0 *a1, struct s_14341a050_1 *a2)
{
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
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341a0f0(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341a200(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_14341a0f0(void *a1, struct s_14341a0f0_1 *a2, struct s_14341a0f0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_14341a0f0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_14341a0f0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_14341a570(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_14341a450(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_14341a200(void *a1, struct s_14341a200_1 *a2, struct s_14341a200_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_14341a200_32 *v3;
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
        v3 = (struct s_14341a200_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_14341a450(a2, ((struct s_140345810_32 *)(v7)));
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

void sub_14341a450(struct s_14341a450_0 *a1, struct s_14341a450_1 *a2)
{
    float v1;
    struct s_14341a450_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v7, v8, v10, v11;
    uint16_t v4;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_14341a450_32 *)a1->f0x10_64;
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
            v9 = (struct s_14341a450_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(uint64_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1403d3b30(v9, ((struct s_1406afb50_1 *)(local_58)));
        }
        v12 = (struct s_14341a450_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1412a9020(v12->f0x0_32, v12->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14341a520(struct s_14341a520_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    struct s_143bbe5f0_0 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint8_t local_38[42];

    v1 = (struct s_143bbe5f0_0 *)a1->f0x28_64;
    v2 = a1->f0x30_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x20_64;
    *(ptr_u *)local_38 = a4;
    *(uint64_u *)&local_38[8] = v3;
    *(uint64_u *)&local_38[16] = v2;
    *(uint8_t *)&local_38[24] = a3;
    *(uint64_u *)&local_38[32] = v4;
    *(uint16_u *)&local_38[40] = a2;
    v5 = (uint8_t)sub_143bbe5f0(v1, ((struct s_14006dc20_33 *)(local_38))) ^ 1;
    return v5;
}

void sub_14341a570(struct s_14341a570_0 *a1, struct s_14341a570_1 *a2)
{
    float v1;
    struct s_14341a570_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v8, v10, v11;
    uint16_t v4;
    void *v7;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_14341a570_32 *)a1->f0x10_64;
    v3 = sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = (void *)(*(uint64_u *)a1->f0x18_64 + v6);
        if ((uint8_t)sub_14341a640(a1, (uint16_t)v5, 0, v7) == 0) {
            v8 = a1->f0x8_64;
            v9 = (struct s_14341a570_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(ptr_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1403d3b30(v9, ((struct s_1406afb50_1 *)(local_58)));
        }
        v12 = (struct s_14341a570_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1412a9020(v12->f0x0_32, v12->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14341a640(struct s_14341a640_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    local_38 = *(uint128_u *)(((char *)(a4)) + 56);
    if ((uint8_t)sub_145245cc0(v1, &local_38) == 0) {
        return 1;
    }
    return sub_14341a520(a1, a2, a3, a4);
}

void sub_14341a6a0(void *a1, uint8_t a2, struct s_14341a6a0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143417c90(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341a6f0(uint64_t a1, uint8_t a2, struct s_14341a6f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a6f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a6f0_32 *)a7;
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
            sub_14341a8a0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341a7a0(uint64_t a1, uint8_t a2, struct s_14341a7a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a7a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a7a0_32 *)a7;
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
            sub_14341a850(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341a850(void *a1, uint8_t a2, struct s_14341a850_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143417ff0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341a8a0(void *a1, uint8_t a2, struct s_14341a8a0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_1434185d0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341a8f0(uint64_t a1, uint8_t a2, struct s_14341a8f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a8f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a8f0_32 *)a7;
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
            sub_14341aaa0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341a9a0(uint64_t a1, uint8_t a2, struct s_14341a9a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a9a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a9a0_32 *)a7;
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
            sub_14341aa50(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341aa50(void *a1, uint8_t a2, struct s_14341aa50_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143418940(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341aaa0(void *a1, uint8_t a2, struct s_14341aaa0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143418f20(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341aaf0(uint64_t a1, uint8_t a2, struct s_14341aaf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341aaf0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341aaf0_32 *)a7;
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
            sub_14341aca0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341aba0(uint64_t a1, uint8_t a2, struct s_14341aba0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341aba0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341aba0_32 *)a7;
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
            sub_14341ac50(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341ac50(void *a1, uint8_t a2, struct s_14341ac50_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143419290(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341aca0(void *a1, uint8_t a2, struct s_14341aca0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_1434198f0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341acf0(uint64_t a1, struct s_14341acf0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341bea0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341bdf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341ad70(uint64_t a1, struct s_14341ad70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341bc80(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341bbd0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341adf0(uint64_t a1, struct s_14341adf0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341ba60(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341b9b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341ae70(uint64_t a1, struct s_14341ae70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341afa0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341aef0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341aef0(uint64_t a1, uint8_t a2, struct s_14341aef0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341aef0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341aef0_32 *)a7;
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
            sub_14341b950(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341afa0(uint64_t a1, uint8_t a2, struct s_14341afa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341afa0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341afa0_32 *)a7;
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
            sub_14341b050(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341b050(struct s_14341b050_0 *a1, uint8_t a2, struct s_14341b050_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143416fc0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void class_14639fcd0::sub_14341b0b0(uint32_t a2)
{
    sub_143bbfc30(((struct s_143bbfc30_0 *)(this)), a2); return;
}

void sub_14341b0c0(void *a1, struct s_14341b0c0_1 *a2)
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
        sub_14341b140(a1, ((struct s_1412a8bb0_1 *)(local_50)), a2);
        sub_14341b260(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_14341b130(struct class_14639fcd0 *a1)
{
    ((struct class_14639fcd0 *)(a1))->vf2(); return;
}

void sub_14341b140(void *a1, struct s_14341b8f0_0 *a2, struct s_14341b140_2 *a3)
{
    struct s_14341b140_32 *v1, *v11;
    uint32_t v2, v3, v4, v6, v7;
    struct s_14341b140_33 *v5;
    uint64_t v8, v10, v12, v13, v14;
    void *v9;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_14341b140_32 *)a3->f0x30_64;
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
            if ((uint8_t)sub_14341b8f0(a2, 0xffff, __noarg, v9) == 0) {
                v10 = *(uint64_u *)a1;
                v11 = (struct s_14341b140_32 *)a3->f0x30_64;
                v12 = a3->f0x38_64;
                *(ptr_u *)local_68 = v9;
                *(uint64_u *)&local_68[8] = v10;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v12;
                sub_1403d3b30(v11, ((struct s_1406afb50_1 *)(local_68)));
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

void sub_14341b260(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_14341b2b0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_14341b2b0(struct s_14341b2b0_0 *a1, struct s_14341b2b0_1 *a2)
{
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
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341b350(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341b460(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_14341b350(void *a1, struct s_14341b350_1 *a2, struct s_14341b350_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_14341b350_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_14341b350_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_14341b7e0(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_14341b6b0(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_14341b460(void *a1, struct s_14341b460_1 *a2, struct s_14341b460_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_14341b460_32 *v3;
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
        v3 = (struct s_14341b460_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_14341b6b0(a2, ((struct s_140345810_32 *)(v7)));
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

void sub_14341b6b0(struct s_14341b6b0_0 *a1, struct s_14341b6b0_1 *a2)
{
    float v1;
    uint32_t v2, v4, v9;
    struct s_14341b6b0_32 *v3;
    uint64_t v5, v7, v8, v12, v13, v14, v15;
    uint16_t v6;
    uint128_t v10, v11;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_14341b6b0_32 *)a1->f0x10_64;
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
            sub_1403d3b30(v3, ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_14341b6b0_32 *)a1->f0x10_64;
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

int8_t sub_14341b7c0(struct s_14341b7c0_0 *a1, uint16_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_143bbfad0(((struct s_140004ce0_1 *)(*(uint64_u *)(a1->f0x28_64 + 16))), a2, __noarg, a4) ^ 1;
    return v1;
}

void sub_14341b7e0(struct s_14341b7e0_0 *a1, struct s_14341b7e0_1 *a2)
{
    float v1;
    uint32_t v2, v4, v9;
    struct s_14341b7e0_32 *v3;
    uint64_t v5, v7, v8, v13, v14, v15;
    uint16_t v6;
    uint128_t v10, v11;
    void *v12;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_14341b7e0_32 *)a1->f0x10_64;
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
        if ((uint8_t)sub_14341b8f0(a1, (uint16_t)v7, 0, v12) == 0) {
            v13 = a1->f0x8_64;
            v14 = a1->f0x20_64;
            v15 = a1->f0x30_64;
            *(ptr_u *)local_90 = v12;
            *(uint64_u *)&local_90[8] = v13;
            *(uint64_u *)&local_90[16] = v14;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v15;
            sub_1403d3b30(v3, ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_14341b7e0_32 *)a1->f0x10_64;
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

int8_t sub_14341b8f0(struct s_14341b8f0_0 *a1, uint16_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    local_38 = *(uint128_u *)(((char *)(a4)) + 56);
    if ((uint8_t)sub_145245cc0(v1, &local_38) == 0) {
        return 1;
    }
    return sub_14341b7c0(((struct s_14341b7c0_0 *)(a1)), a2, __noarg, ((uint32_t)(a4)));
}

void sub_14341b950(struct s_14341b950_0 *a1, uint8_t a2, struct s_14341b950_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143417c90(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341b9b0(uint64_t a1, uint8_t a2, struct s_14341b9b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341b9b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341b9b0_32 *)a7;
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
            sub_14341bb70(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341ba60(uint64_t a1, uint8_t a2, struct s_14341ba60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341ba60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341ba60_32 *)a7;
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
            sub_14341bb10(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bb10(struct s_14341bb10_0 *a1, uint8_t a2, struct s_14341bb10_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143417ff0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bb70(struct s_14341bb70_0 *a1, uint8_t a2, struct s_14341bb70_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_1434185d0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bbd0(uint64_t a1, uint8_t a2, struct s_14341bbd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bbd0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bbd0_32 *)a7;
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
            sub_14341bd90(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bc80(uint64_t a1, uint8_t a2, struct s_14341bc80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bc80_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bc80_32 *)a7;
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
            sub_14341bd30(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bd30(struct s_14341bd30_0 *a1, uint8_t a2, struct s_14341bd30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143418940(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bd90(struct s_14341bd90_0 *a1, uint8_t a2, struct s_14341bd90_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143418f20(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bdf0(uint64_t a1, uint8_t a2, struct s_14341bdf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bdf0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bdf0_32 *)a7;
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
            sub_14341bfb0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bea0(uint64_t a1, uint8_t a2, struct s_14341bea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bea0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bea0_32 *)a7;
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
            sub_14341bf50(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bf50(struct s_14341bf50_0 *a1, uint8_t a2, struct s_14341bf50_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143419290(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bfb0(struct s_14341bfb0_0 *a1, uint8_t a2, struct s_14341bfb0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_1434198f0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}
