#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416998d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140301860.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140868da0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d4fcd0.h"
#include "unsorted/140dc2d50.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141160b20.h"
#include "unsorted/141426910.h"
#include "unsorted/141607eb0.h"
#include "unsorted/1437cdb40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/145647140.h"
#include "unsorted/145797bb0.h"
#include "unsorted/14044fe70.h"

int32_t class_14650a110::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (a2 != 2) {
        if (a2 != 1) {
            if (a2 != 0) {
                v1 = 1;
            } else if (a3 == 1) {
                sub_141699980(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_141699990(this);
                v1 = 0;
            }
        } else if (a3 != 1) {
            v1 = 0;
        } else {
            sub_1416999e0(this);
            v1 = 0;
        }
    } else if (a3 != 1) {
        if (a3 != 0) {
            v1 = 0;
        } else {
            sub_1416999b0(this);
            v1 = 0;
        }
    } else {
        sub_141699940(this);
        v1 = 0;
    }
    return v1;
}

void sub_141699940(struct class_14650a110 *a1)
{
    if ((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), *(uint32_u *)&g_148fe3b1c, *(uint32_u *)&g_148fe3b38) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void sub_141699980(struct class_14650a110 *a1)
{
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint32_t)(a1->f0x70_32 == 0) + 1); return;
}

void sub_141699990(struct class_14650a110 *a1)
{
    sub_140f90160(((struct class_146509f00 *)(a1)));
    sub_141699a30(a1); return;
}

void sub_1416999b0(struct class_14650a110 *a1)
{
    if (a1->f0x70_32 != 0) {
        sub_140255b70();
        a1->f0x70_32 = 0;
    }
    return;
}

void sub_1416999e0(struct class_14650a110 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
    }
    v2 = (uint32_t)sub_140b8fe70(v1, 3);
    if (v2 == 1) {
        sub_141699b00(a1);
        a1->vt->vf16(a1);
    } else if (v2 != 2) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

void sub_141699a30(struct class_14650a110 *a1)
{
    uint128_t v1;
    uint128_t local_78;
    uint64_t local_68;
    uint8_t local_58[42];

    v1 = sub_141699ae0();
    local_78 = *(uint128_t *)(a1->f0x38_64 + 112);
    sub_144dc3790(&local_78, local_58);
    local_68 = 0;
    *(uint32_u *)&local_58[16] = v1;
    *(uint64_u *)&local_58[20] = 0;
    *(uint32_u *)&local_58[36] = 0xffffffff;
    *(uint64_u *)&local_58[28] = 0x7f7fffff7f7fffff;
    *(uint16_u *)&local_58[40] = 0xffc7;
    if (a1->f0x70_32 != 0) {
        sub_140255b70();
        a1->f0x70_32 = 0;
    }
    a1->f0x70_32 = (uint32_t)sub_141699ad0(((struct s_141699bd0_0 *)(&local_68)));
    return;
}

int32_t sub_141699ad0(struct s_141699bd0_0 *a1)
{
    return sub_141699bd0(a1);
}

float sub_141699ae0(void)
{
    uint128_t v1;

    v1 = sub_140d4fcd0();
    return f32_min_x86(*(float_u *)&g_148fe3b18, as_f32((uint32_t)v1));
}

void sub_141699b00(struct class_14650a110 *a1)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint128_t local_578;
    uint8_t local_568[1348];

    a1->vt->vf6(a1, 0);
    v1 = a1->f0x70_32;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_568[1344] = 0;
    if ((uint32_t)sub_141699bc0(v1, ((struct s_140d0d810_41 *)(local_568))) != 0 || *(uint32_u *)&local_568[1344] == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 160;
    local_578 = 0;
    sub_14169a210(((struct s_14169a210_0 *)(v2)), local_568, &local_578);
    v3 = a1->f0xca0_32;
    if (v3 == 0) {
        return;
    }
    if (a1->f0xa8_f32 - *(float_u *)(((char *)(v2)) + (uint64_t)(v3 - 1) * 48 + 8) >= *(float_u *)&g_148fe3b20) {
        v4 = 0;
        do {
            sub_145797bb0(((struct s_14169a210_0 *)(v2)), a1, v4);
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < a1->f0xca0_32);
    }
    return;
}

int32_t sub_141699bc0(uint32_t a1, struct s_141699ee0_1 *a2)
{
    return sub_141699ee0(a1, a2);
}

int32_t sub_141699bd0(struct s_141699bd0_0 *a1)
{
    uint32_t v1, v2, v3;
    float v4;
    uint8_t local_4708[688];
    uint8_t local_4458[17496];

    __chkstk();
    v1 = a1->f0x38_32;
    v2 = (uint8_t)v1;
    v3 = (a1->f0x39_8 & 1) == 0 ? 0 : (v2 >> 5) & 2;
    *(uint32_u *)&local_4708[648] = 0;
    *(uint32_u *)local_4708 = 0;
    *(uint32_u *)&local_4708[32] = 0xffffffff;
    *(uint64_u *)&local_4708[40] = 0xbf800000;
    *(uint64_u *)&local_4708[48] = 0x1200000000;
    *(uint8_t *)&local_4708[60] = 0;
    *(uint64_u *)&local_4708[84] = 0;
    *(uint8_t *)&local_4708[82] = 0;
    *(uint16_u *)&local_4708[80] = 0;
    *(uint128_t *)&local_4708[96] = 0;
    *(uint64_u *)&local_4708[112] = 0xbf80000000000000;
    *(v256_u *)&local_4708[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_4708[16] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = a1->f0x20_f32;
    *(uint32_u *)&local_4708[36] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), u128(0x461c4000461c4000, 0x461c4000461c4000));
    *(uint32_u *)&local_4708[56] = v3;
    *(uint64_u *)&local_4708[128] = a1->f0x0_64;
    *(uint64_u *)&local_4708[64] = (uint64_t)(((uint32_t)((int8_t)v1 > -1) << 26) | ((v1 & 0x40) << 19)) ^ 0x2000000;
    *(uint64_u *)&local_4708[72] = a1->f0x2c_64;
    *(uint8_t *)&local_4708[81] = (uint8_t)(v2 >> 5) & 1;
    *(ptr_u *)&local_4708[120] = local_4458;
    return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_4708)));
}

void class_14650a110::vf16()
{
    struct class_14650a110 *self = this;
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;
    struct s_141426910_0 *v11;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[21];
    uint8_t local_100[32];
    uint8_t local_d8[21];
    uint8_t local_c0[92];
    uint8_t local_58[24];

    self->f0x44_32 = 0;
    v1 = self->f0x20_32;
    v2 = (void *)self->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 3088;
    v7 = (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf) * 192;
    if (v7 == v6) {
        return;
    }
    local_128 = (uint64_t)self;
    local_120 = (uint64_t)self + 64;
    v8 = v7 + 16;
    for (;;) {
        sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
        v9 = ((char *)(v2)) + v8;
        *(v256_u *)&local_c0[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c0[60] = v256(0, 0, 0, 0);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v9)) + 112)), local_58);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_118)), local_58);
        v10 = *(uint64_u *)&local_118[13];
        *(uint128_t *)local_d8 = *(uint128_t *)local_118;
        *(uint64_u *)&local_d8[13] = v10;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(local_100)));
        v11 = (struct s_141426910_0 *)local_120;
        *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_100[24];
        *(uint128_t *)&local_c0[40] = *(uint128_t *)(((char *)(v9)) + 80);
        *(uint32_u *)&local_c0[88] = *(uint32_u *)(((char *)(v9)) + 28);
        *(uint32_u *)(((char *)(v9)) + 20) = self->f0x44_32;
        sub_141426910(v11, ((struct s_1404e9720_34 *)(local_d8)));
        if (v4 == v3) {
            v12 = v3;
        } else {
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) {
                        v12 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 3088 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        }
        v8 = (uint64_t)(v12 >> 4) * 3088 + (v12 & 0xf) * 192 + 16;
        self = (struct class_14650a110 *)local_128;
        if (v8 == v6 + 16) break;
        v4 = v12;
    }
    return;
}

int32_t sub_141699ee0(uint32_t a1, struct s_141699ee0_1 *a2)
{
    struct s_141699ee0_32 *v1;
    struct s_141699ee0_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;
    int32_t v6;
    void *v7;
    uint64_t v8, v10;
    int64_t v9;
    uint128_t v11;

    if (a1 == 0) {
        return 19;
    }
    v1 = ((struct s_140dc2e80_32 *)(*(ptr_u *)&g_1491f9038));
    if (v1->f0x28_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 32));
    } else if (v1->f0x45d8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x45d0));
    } else if (v1->f0x8b88_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x8b80));
    } else if (v1->f0xd138_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0xd130));
    } else if (v1->f0x116e8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x116e0));
    } else if (v1->f0x15c98_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x15c90));
    } else if (v1->f0x1a248_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x1a240));
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x1e7f0));
    } else if (v1->f0x22da8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x22da0));
    } else if (v1->f0x27358_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x27350));
    } else if (v1->f0x2b908_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x2b900));
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x2feb0));
    } else if (v1->f0x34468_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x34460));
    } else if (v1->f0x38a18_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x38a10));
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x3cfc0));
    } else if (v1->f0x41578_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x41570));
    } else if (v1->f0x45b28_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x45b20));
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x4a0d0));
    } else if (v1->f0x4e688_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x4e680));
    } else if (v1->f0x52c38_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x52c30));
    } else if (v1->f0x571e8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x571e0));
    } else if (v1->f0x5b798_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x5b790));
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x5fd40));
    } else {
        if (v1->f0x642f8_32 != a1) {
            return 19;
        }
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x642f0));
    }
    v3 = v2->f0xcd_8;
    v4 = v3 == 5;
    v2->f0xcd_8 = v4 ? 6 : v3;
    if ((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1) {
        return 21;
    }
    v5 = v2->f0x18_32;
    if (v2->f0xfc_32 == 18 && v5 == 0) {
        v6 = v2->f0x660_32;
        a2->f0x540_32 = v6;
        if (v6 >= 1) {
            v7 = ((char *)((void *)v2)) + 368;
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(((char *)(v7)) - 12);
                v11 = *(uint32_u *)(((char *)(v7)) - 16);
                *(uint128_t *)(((char *)((void *)a2)) + v8) = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
                *(uint32_u *)(((char *)((void *)a2)) + (v9 << 2) + 1024) = *(uint32_u *)(((char *)(v7)) - 4);
                *(uint8_t *)(((char *)((void *)a2)) + v9 + 1280) = *(uint8_t *)v7;
                v9 = v9 + 1;
                v7 = ((char *)(v7)) + 20;
                v8 = v8 + 16;
            } while (v9 < (int32_t)v2->f0x660_32);
        }
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v5;
}

uint64_t sub_14169a210(struct s_14169a210_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v16, *v20;
    uint64_t v4, v5, v8, v9, v11, v17, v27;
    float v6, v12, v14;
    int32_t v7, v18, v19;
    struct s_14169a210_0 *v10;
    uint128_t v13, v15, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44;
    uint8_t local_111;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[24];

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    v2 = ~(uint8_t)v1;
    local_111 = (v2 & 7) != 0;
    a1->f0xc00_32 = 0;
    local_110 = 0x3e800000;
    v3 = ((char *)(a2)) + 1344;
    if (*(uint32_u *)v3 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v4 = 0;
    do {
        v5 = (uint64_t)a2 + (v4 << 2) + 1024;
        v6 = *(float_u *)v5;
        if (!(v6 > 0.040000003f)) goto continue_b3;
        v7 = a1->f0xc00_32;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (v4 << 4) + (uint64_t)a2;
            v10 = a1;
            v11 = ((int64_t)v7 << 4) + ((int64_t)v7 << 5);
            for (;;) {
                v12 = *(float_u *)(v9 + 8) - v10->f0x8_f32;
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) goto continue_b8;
                v13 = *(uint128_t *)a3;
                v14 = f32_sqrt(*(float_u *)v5);
                local_f8 = *(uint128_t *)v9;
                local_108 = v13;
                if ((uint8_t)sub_14169a630(((struct s_1401fc5c0_126 *)(v10)), &local_f8, 0.5f * v14, &local_108) != 0) goto continue_b3;
            continue_b8:
                if (v11 == 48) {
                    v6 = *(float_u *)v5;
                    v8 = a1->f0xc00_32;
                    break;
                }
                v10 = ((struct s_14169a210_0 *)(((char *)((void *)v10)) + 48));
                v11 = v11 - 48;
            }
        }
        v15 = *(uint128_t *)(((char *)(a2)) + (v4 << 4));
        a1->f0xc00_32 = v8 + 1;
        v16 = ((char *)((void *)a1)) + (int64_t)(int32_t)v8 * 48;
        *(uint128_t *)v16 = v15;
        *(uint128_t *)(((char *)(v16)) + 16) = 0;
        *(float_u *)(((char *)(v16)) + 32) = 0.5f * f32_sqrt(v6);
    continue_b3:
        v17 = *(uint32_u *)v3;
        v4 = v4 + 1;
    } while (v4 < v17);
    v18 = a1->f0xc00_32;
    if (v18 == 0) {
        return v17;
    }
    *(ptr_u *)local_b0 = &local_111;
    *(ptr_u *)&local_b0[8] = &local_110;
    *(ptr_u *)&local_b0[16] = a3;
    sub_14169a940(a1, ((char *)((void *)a1)) + (int64_t)v18 * 48, (int64_t)v18, ((struct s_1400b64e0_34 *)(local_b0)));
    if (local_111 != 0) {
        v19 = a1->f0xc00_32;
        if (v19 < 2) {
            return v19;
        }
        v20 = ((char *)((void *)a1)) + 48;
        v21 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v20, *(uint128_u *)a1), 0, 0, 1, 6, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v26;
        v27 = 2;
        for (;;) {
            if (v27 >= (uint64_t)v19) {
                v28 = 0;
            } else {
                v28 = v_fsub32x4(*(uint128_t *)(((char *)(v20)) + 48), *(uint128_u *)v20);
            }
            v29 = v_shuffle32x4(v28, 0, 0, 1, 6, 3);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fadd32x4(v26, v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29));
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v26 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
            *(uint128_t *)(((char *)(v20)) + 16) = v26;
            if (1 - (int64_t)v19 + v27 != 1) {
                v27 = v27 + 1;
                v20 = ((char *)(v20)) + 48;
            } else {
                v17 = v19;
                break;
            }
        }
    } else {
        sub_14169a820(a1, &local_c8, 0, local_10c);
        v17 = sub_14169a820(a1, &local_d8, a1->f0xc00_32, local_10c);
        v39 = v_fsub32x4(local_d8, local_c8);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43);
        if (0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)) & as_u32(as_f32((uint32_t)v44) * as_f32((uint32_t)v42)))) {
            a1->f0xc00_32 = 0;
        } else {
            local_e8 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(v44, v39);
            v17 = sub_14169a210(a1, a2, &local_e8);
        }
    }
    return v17;
}

int8_t sub_14169a630(struct s_14169a630_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t rax;
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v2;
    float v3, v11, v12;
    uint32_t v14;
    uint8_t v15;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (0.5f > as_f32((uint32_t)a3)) {
        v1 = *(uint128_t *)a2;
        v2 = (uint64_t)local_58;
    } else {
        v3 = a1->f0x20_f32;
        if (!(0.5f > v3)) {
            v4 = *(uint128_t *)a2;
            v5 = *(uint128_t *)a1;
            v6 = v_shuffle32x4(v_fsub32x4(v5, v4), 0, 0, 1, 6, 3);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9)));
            v12 = v11 + v3;
            if (!(as_f32((uint32_t)a3) > v12) && !(v3 > v11 + as_f32((uint32_t)a3))) {
                v13 = *(uint128_t *)a4;
                v14 = movemask32x4(v_fcmp_oeq32x4(0, v13));
                v15 = (uint8_t)v14 & 7;
                if (v15 != 7) {
                    v16 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
                    v17 = rcpps(v16);
                    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v6);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v13), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.5f) && (v21 = v_shuffle32x4(v_fmul32x4(v18, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.5f))) {
                        v23 = (uint128_t)as_u32(v3 - as_f32((uint32_t)a3));
                        v24 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18, v_fadd32x4(v5, v4)));
                        a1->f0x20_f32 = (v12 + as_f32((uint32_t)a3)) * 0.5f;
                        rax = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
                        return 1;
                    }
                }
                return 0;
            }
            v1 = *(uint128_t *)a2;
            v2 = (uint64_t)local_68;
        } else {
            v1 = *(uint128_t *)a2;
            v2 = (uint64_t)local_58;
        }
    }
    *(uint128_t *)v2 = v1;
    sub_14169a800(a1, ((void *)(v2)), a3);
    return 1;
}

uint128_t sub_14169a800(struct s_14169a800_0 *a1, void *a2, float a3)
{
    uint128_t xmm0;

    if (a3 > a1->f0x20_f32) {
        a1->f0x20_f32 = a3;
        xmm0 = *(uint128_t *)a2;
        *(uint128_t *)a1 = xmm0;
    }
    return xmm0;
}

int32_t sub_14169a820(struct s_14169a820_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v6, v7, v10, v15;
    bool v2;
    uint128_t v4, v9, v16, v17, v18;
    int64_t v5;
    void *v8, *v12;
    float v11, v13, v19;
    uint64_t v14;

    v1 = a1->f0xc00_32;
    v2 = v1 == a3;
    v3 = a3 - v2;
    if (v3 >= v1) {
        v4 = 0;
        v5 = v2;
    } else {
        v6 = (uint32_t)-(int32_t)v2 | 1;
        v7 = v3 + v6;
        v8 = ((char *)((void *)a1)) + (uint64_t)v3 * 48;
        *(uint128_t *)a2 = *(uint128_t *)v8;
        v9 = *(uint128_t *)a2;
        *(uint32_u *)a4 = v7;
        if (v7 >= a1->f0xc00_32) {
            v10 = 1;
        } else {
            v11 = *(float_u *)(((char *)(v8)) + 8);
            v12 = ((char *)((void *)a1)) + (uint64_t)v7 * 48;
            v13 = v11 - *(float_u *)(((char *)(v12)) + 8);
            if (!(0.25f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13))) {
                v14 = v3;
                v10 = 1;
            } else {
                v14 = v3;
                v10 = 1;
                do {
                    v9 = v_fadd32x4(v9, *(uint128_u *)v12);
                    v15 = (v6 << 1) + v14;
                    v10 = v10 + 1;
                    *(uint32_u *)a4 = v15;
                    if (v15 >= a1->f0xc00_32) {
                        v5 = v10;
                        v16 = (uint128_t)as_u32((float)v5);
                        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                        v18 = rcpps(v17);
                        v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v9);
                        *(uint128_t *)a2 = v4;
                        return v5;
                    }
                    v14 = (uint32_t)v14 + v6;
                    v12 = ((char *)((void *)a1)) + (uint64_t)v15 * 48;
                    v19 = v11 - *(float_u *)(((char *)(v12)) + 8);
                } while (0.25f > f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19));
            }
            *(uint32_u *)a4 = v14;
        }
        v5 = v10;
        v16 = (uint128_t)as_u32((float)v5);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rcpps(v17);
        v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v9);
    }
    *(uint128_t *)a2 = v4;
    return v5;
}

void sub_14169a940(struct s_14169a940_0 *a1, void *a2, uint64_t a3, struct s_14169a940_3 *a4)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v44, v49, v66;
    void *v2, *v3, *v12, *v18, *v20, *v26, *v28, *v32, *v38, *v39, *v40, *v51, *v53, *v59, *v61, *v62,
        *v64, *v68, *v74, *v75;
    struct s_14169a940_0 *v4, *v76, *v77, *v86, *v88, *v93;
    int64_t v10, v31, v43, v45, v46, v47, v48, v50, v67;
    uint128_t v13, v24, v25, v30, v35, v36, v41, v57, v58, v65, v71, v72, v78, v84, v85, v90, v91;
    float v19, v21, v22, v33, v34, v52, v54, v55, v69, v70, v79, v80, v82, v87, v89;
    bool v23, v56, v83;
    v256_t v27, v29, v37, v42, v60, v63, v73, v92;
    uint8_t v81;
    uint8_t local_c8[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1583) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1437cdb40(((struct s_140095400_0 *)(local_c8)), a1, a2, a4);
                v3 = *(ptr_u *)local_c8;
                v4 = ((struct s_14169a210_0 *)(*(ptr_u *)&local_c8[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14169a940(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14169a940(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        *(uint64_u *)&local_c8[40] = v6;
        v7 = v6 >> 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)((void *)a1)) + v11 * 48;
            v13 = *(uint128_t *)v12;
            *(v256_u *)local_c8 = *(v256_u *)(((char *)(v12)) + 16);
            if (v10 > (int64_t)v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    v18 = ((char *)((void *)a1)) + v17 * 48;
                    v19 = *(float_u *)(((char *)(v18)) + 8);
                    v20 = ((char *)((void *)a1)) + v14 * 48;
                    v21 = *(float_u *)(((char *)(v20)) + 8);
                    if (*(uint8_t *)a4->f0x0_64 != 1 || (v22 = v19 - v21, !(0.25f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)))) {
                        v23 = !(v19 > v21);
                    } else {
                        v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v20, *(uint128_u *)v18), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v23 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0f);
                    }
                    if (v23) {
                        v14 = v17;
                    }
                    v26 = ((char *)((void *)a1)) + v14 * 48;
                    v27 = *(v256_u *)v26;
                    v28 = ((char *)((void *)a1)) + v15 * 48;
                    *(v256_u *)(((char *)(v28)) + 16) = *(v256_u *)(((char *)(v26)) + 16);
                    *(v256_u *)v28 = v27;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v29 = *(v256_u *)v8;
                v14 = *(uint64_u *)&local_c8[40];
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v29;
            }
            if ((int64_t)v14 >= v10) {
                v30 = v_shuffle64x2(v13, v13, 1, 2);
                for (;;) {
                    v31 = (int64_t)(v14 - 1) >> 1;
                    v32 = ((char *)((void *)a1)) + v31 * 48;
                    v33 = *(float_u *)(((char *)(v32)) + 8);
                    if (*(uint8_t *)a4->f0x0_64 == 1 && (v34 = v33 - as_f32((uint32_t)v30), 0.25f > f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34))) {
                        v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v13, *(uint128_u *)v32), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0f) goto continue_14169ad30;
                        break;
                    }
                    if (!(v33 > as_f32((uint32_t)v30))) break;
                continue_14169ad30:
                    v37 = *(v256_u *)v32;
                    v38 = ((char *)((void *)a1)) + v14 * 48;
                    *(v256_u *)(((char *)(v38)) + 16) = *(v256_u *)(((char *)(v32)) + 16);
                    *(v256_u *)v38 = v37;
                    if (v31 < v10) {
                        v14 = v31;
                        break;
                    }
                    v14 = v31;
                }
            }
            v39 = ((char *)((void *)a1)) + v14 * 48;
            *(uint128_t *)v39 = v13;
            *(v256_u *)(((char *)(v39)) + 16) = *(v256_u *)local_c8;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v40 = ((char *)(a2)) - 32;
            a2 = ((char *)(a2)) - 48;
            v41 = *(uint128_t *)a2;
            *(v256_u *)local_c8 = *(v256_u *)v40;
            v42 = *(v256_u *)a1;
            *(v256_u *)v40 = *(v256_u *)(((char *)((void *)a1)) + 16);
            *(v256_u *)a2 = v42;
            v43 = (uint64_t)a2 - (uint64_t)a1;
            v44 = (v43 >> 4) * -6148914691236517205;
            v45 = v44 - 1;
            v46 = v45 >> 1;
            if (v46 < 1) {
                v47 = 0;
            } else {
                v48 = 0;
                do {
                    v49 = v48 << 1;
                    v50 = v49 + 2;
                    v47 = v49 + 1;
                    v51 = ((char *)((void *)a1)) + v50 * 48;
                    v52 = *(float_u *)(((char *)(v51)) + 8);
                    v53 = ((char *)((void *)a1)) + v47 * 48;
                    v54 = *(float_u *)(((char *)(v53)) + 8);
                    if (*(uint8_t *)a4->f0x0_64 != 1 || (v55 = v52 - v54, !(0.25f > f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55)))) {
                        v56 = !(v52 > v54);
                    } else {
                        v57 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v53, *(uint128_u *)v51), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v56 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 0.0f);
                    }
                    if (v56) {
                        v47 = v50;
                    }
                    v59 = ((char *)((void *)a1)) + v47 * 48;
                    v60 = *(v256_u *)v59;
                    v61 = ((char *)((void *)a1)) + v48 * 48;
                    *(v256_u *)(((char *)(v61)) + 16) = *(v256_u *)(((char *)(v59)) + 16);
                    *(v256_u *)v61 = v60;
                    v48 = v47;
                } while (v48 < v46);
            }
            if (((uint8_t)v44 & 1) == 0 && v47 == v46) {
                v62 = ((char *)((void *)a1)) + v45 * 48;
                v63 = *(v256_u *)v62;
                v64 = ((char *)((void *)a1)) + v46 * 48;
                *(v256_u *)(((char *)(v64)) + 16) = *(v256_u *)(((char *)(v62)) + 16);
                *(v256_u *)v64 = v63;
                v47 = v45;
            }
            if (v47 < 1) goto continue_b73;
            v65 = v_shuffle64x2(v41, v41, 1, 2);
            for (;;) {
                v66 = v47 - 1;
                v67 = v66 >> 1;
                v68 = ((char *)((void *)a1)) + ((v67 + (v66 & 0xfffffffffffffffe)) << 4);
                v69 = *(float_u *)(((char *)(v68)) + 8);
                if (*(uint8_t *)a4->f0x0_64 != 1 || (v70 = v69 - as_f32((uint32_t)v65), !(0.25f > f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70)))) {
                    if (!(v69 > as_f32((uint32_t)v65))) break;
                } else {
                    v71 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v41, *(uint128_u *)v68), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.0f)) break;
                }
                v73 = *(v256_u *)v68;
                v74 = ((char *)((void *)a1)) + v47 * 48;
                *(v256_u *)(((char *)(v74)) + 16) = *(v256_u *)(((char *)(v68)) + 16);
                *(v256_u *)v74 = v73;
                if (v66 <= 1) {
                    v47 = 0;
                    break;
                }
                v47 = v67;
            }
        continue_b73:
            v75 = ((char *)((void *)a1)) + v47 * 48;
            *(uint128_t *)v75 = v41;
            *(v256_u *)(((char *)(v75)) + 16) = *(v256_u *)local_c8;
            if (v43 <= 48) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v76 = ((struct s_14169a210_0 *)(((char *)((void *)a1)) + 48));
    if (v76 == a2) {
        return;
    }
    v77 = a1;
    do {
        v78 = *(uint128_t *)(((char *)((void *)v77)) + 48);
        v79 = v77->f0x38_f32;
        *(v256_u *)local_c8 = *(v256_u *)(((char *)((void *)v77)) + 64);
        v80 = a1->f0x8_f32;
        v81 = *(uint8_t *)a4->f0x0_64;
        if (v81 != 1 || (v82 = v79 - v80, !(0.25f > f32_max_x86(as_f32(as_u32(v82) ^ 0x80000000), v82)))) {
            v83 = !(v79 > v80);
        } else {
            v84 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v78), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v83 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > 0.0f);
        }
        if (v83) {
            v86 = v76;
            v1 = (v1 & 0xffffffffffffff00) | v81;
            for (;;) {
                v87 = *(float_u *)(((char *)((void *)v86)) - 40);
                v88 = ((struct s_14169a210_0 *)(((char *)((void *)v86)) - 48));
                if (((uint8_t)v1 & 1) == 0 || (v89 = v79 - v87, !(0.25f > f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89)))) {
                    if (!(v79 > v87)) break;
                } else {
                    v1 = a4->f0x10_64;
                    v90 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v88, v78), *(uint128_u *)v1), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > 0.0f)) break;
                }
                v92 = *(v256_u *)v88;
                *(v256_u *)(((char *)((void *)v86)) + 16) = *(v256_u *)(((char *)((void *)v86)) - 32);
                *(v256_u *)v86 = v92;
                v86 = v88;
                v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)a4->f0x0_64;
            }
        } else {
            sub_140301860(a1, v76, ((char *)((void *)v77)) + 96);
            v86 = a1;
            v1 = __clobbered_rcx;
        }
        *(uint128_t *)v86 = v78;
        *(v256_u *)(((char *)((void *)v86)) + 16) = *(v256_u *)local_c8;
        v93 = ((struct s_14169a210_0 *)(((char *)((void *)v76)) + 48));
        v77 = v76;
        v76 = v93;
    } while (v76 != a2);
    return;
}
