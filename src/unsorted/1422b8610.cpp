#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b8610.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140054df0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400fba90.h"
#include "unsorted/140151c40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/140591410.h"
#include "unsorted/14059d840.h"
#include "unsorted/14059d8f0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140938880.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/140b1fd20.h"
#include "unsorted/140b1fe60.h"
#include "unsorted/140b44980.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140cdce60.h"
#include "unsorted/140cdceb0.h"
#include "unsorted/14100bc90.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141561b30.h"
#include "unsorted/141727b20.h"
#include "unsorted/141a326f0.h"
#include "unsorted/141b96570.h"
#include "unsorted/141b96760.h"
#include "unsorted/141be3bb0.h"
#include "unsorted/141cc8300.h"
#include "unsorted/141cd3620.h"
#include "unsorted/14221f670.h"
#include "unsorted/1422b73c0.h"
#include "unsorted/1422b73e0.h"
#include "unsorted/1423040e0.h"
#include "unsorted/142316fd0.h"
#include "unsorted/142a21960.h"
#include "unsorted/142a529d0.h"
#include "unsorted/1443d5910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14503d800.h"
#include "unsorted/14530d380.h"
#include "unsorted/1455aabc0.h"
#include "unsorted/145647140.h"
#include "unsorted/1458bd8c0.h"
#include "unsorted/145943db0.h"
#include "unsorted/145c9b690.h"
#include "unsorted/145ea8a20.h"

int8_t class_1461a2c90__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141cd3620)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a2c90__vf4(uint64_t a1, void *a2)
{
    sub_141cd3620(a2);
    return a2;
}

int32_t sub_1422b8670(void)
{
    return 488;
}

int32_t class_1461a2c90::vf43(void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1422b8680_32 *v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;
    uint16_t v5;
    uint8_t local_1828[6];
    uint8_t local_1820[6];
    uint8_t local_1818[6];
    uint8_t local_1810[6];
    uint8_t local_1808;

    __chkstk();
    if (*(uint32_u *)a2 != 0x6844ca32) {
        return 2;
    }
    v1 = (struct s_1422b8680_32 *)a6;
    local_1808 = 0;
    v2 = (void *)a7;
    v3 = a5;
    v4 = v1->f0x0_32;
    if (v2 == NULL) {
        *(uint32_u *)local_1820 = v4;
        *(uint8_t *)&local_1820[4] = v1->f0x4_8;
        *(uint8_t *)&local_1820[5] = v1->f0x5_8;
        *(uint32_u *)local_1828 = 0;
        *(uint16_u *)&local_1828[4] = 0xff01;
        sub_140592930(((struct s_14127ac00_0 *)(&local_1808)), 6144, (a3 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_1828)), a3, a4, v3, ((uint64_t)(local_1820)));
    } else {
        v5 = v1->f0x4_16;
        *(uint32_u *)local_1810 = v4;
        *(uint16_u *)&local_1810[4] = v5;
        *(uint32_u *)local_1818 = 0;
        *(uint16_u *)&local_1818[4] = 0xff01;
        VCALL(v2, 3)(v2, &local_1808, 6144, 11, local_1818, a3, a4, v3, local_1810);
    }
    if (local_1808 == 0) {
        sub_140b85160(this, 0);
    } else {
        sub_140b84d20(((struct s_14050c330_0 *)(this)), &local_1808);
        sub_140b851e0(((struct s_14050c330_0 *)(this)));
    }
    return 2;
}

void class_1461a2c90::vf44(void *a2)
{
    int32_t v1;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 > 732879043) {
        if (v1 > 1427913442) {
            if (v1 == 1427913443 || v1 == 1833639373 || v1 == 1468265036) {
                sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
            }
        } else if (v1 == 732879044 || v1 == 822993367 || v1 == 1118529601) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
        }
    } else if (v1 > -249748416) {
        if (v1 == -249748415 || v1 == 33155513 || v1 == 708786941) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
        }
    } else {
        if (v1 == -1944622286) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
        }
        if (v1 == -1278582366) {
            sub_140b851e0(((struct s_14050c330_0 *)(this)));
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
        }
        if (v1 == -553757202) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
        }
    }
    local_c = v1;
    sub_142a224f0(((struct class_14630f060 *)(this)), &local_c);
    return;
}

void class_1461a2c90::vf45(void *a2)
{
    int32_t v1;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 > 1749338673) {
        if (v1 == 1749338674) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
        }
        if (v1 != 2043828947) goto L_1422b8886;
        this->sub_14066aee0();
        a2 = (void *)__clobbered_rdx;
    } else {
        if (v1 != -1247294137) {
            if (v1 != 1333248648) goto L_1422b8886;
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
        }
        if (this->f0x19c_32 == 0) {
            sub_1409b31f0(((char *)((void *)this)) + 416);
        }
    }
    if (this->f0x1dc_8 == 0) {
        sub_140b85160(this, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    }
    sub_140b851e0(((struct s_14050c330_0 *)(this)));
    sub_14076c100(((struct s_14050c330_0 *)(this)), 1536); return;
L_1422b8886:
    local_c = v1;
    sub_142a22570(((struct class_14630f060 *)(this)), &local_c);
    return;
}

struct s_14052fd40_0 *sub_1422b88f0(struct class_1461a2c90 *a1)
{
    struct s_14052fd40_0 *v1;
    struct class_146209ce0 *v2;
    struct s_140b1fe60_0 *v3;
    uint8_t local_60;

    if ((uint8_t)sub_1410db420(a1) == 0) {
        return ((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113()));
    }
    v1 = ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 384));
    if ((uint8_t)sub_14530d6f0(v1) != 0) {
        return v1;
    }
    v2 = (struct class_146209ce0 *)sub_14059d8f0(((struct s_14050c330_0 *)(a1->f0x70_64)));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140b1fe60_0 *)((struct class_146209ce0 *)(v2))->vf113();
    }
    local_60 = 0;
    sub_140b1fd20(&local_60, ((void *)("%p_StrikethroughObject")), a1);
    sub_140b1fe60(v3, v1, ((uint64_t)(&local_60)), 2);
    return v1;
}

void class_1461a2c90::sub_1422b8990(struct s_1410dbaa0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4, v12, v13, v14, v15;
    float v5, v6, v7, v8, v9;
    uint128_t v10, v11;

    v1 = this->f0x1a8_32;
    a2->f0x4_32 = v1 != 0 ? v1 : 0xa971d5e;
    v2 = this->f0x1e0_32;
    a2->f0x8_f32 = (float)(int32_t)(uint32_t)(uint16_t)((uint16_t)v2 != 0xffff ? v2 : 36);
    v3 = this->f0x1cc_32;
    a2->f0x20_32 = ((uint8_t)v3 == 4 ? 0 : v3) & 0xff;
    v4 = this->f0x1cd_8;
    a2->f0x24_32 = v4 == 3 ? 0 : (uint32_t)v4;
    v5 = this->f0x160_f32;
    v6 = v5 + -3.4028235e38f;
    if ((int32_t)(as_u32(v5) & 0x7fffffff) < 2139095040) {
        v7 = v5;
    } else {
        v7 = 0.0f;
    }
    a2->f0xc_32 = (uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) <= f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), 3.4028235e38f) * 1e-6f) & as_u32(v7);
    v8 = this->f0x164_f32;
    v9 = v8 + -3.4028235e38f;
    v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((int32_t)(as_u32(v8) & 0x7fffffff) < 2139095040) {
        v11 = (uint128_t)as_u32(v8);
    } else {
        v11 = 0;
    }
    a2->f0x10_32 = ~insert128(v10, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v10), v9) <= f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), 3.4028235e38f) * 1e-6f), 0, 32) & v11;
    v12 = this->f0x1ce_8;
    if (v12 == 0) {
        return;
    }
    if (v12 != 255) {
        a2->f0x2f_8 = v12 == 2;
        if (v12 == 2) {
            a2->f0x30_8 = 0;
            return;
        }
    } else {
        a2->f0x2f_8 = 0;
    }
    v13 = (uint8_t)sub_1410dbc80(this);
    a2->f0x30_8 = v13;
    if (v13 != 0) {
        v14 = this->f0x1dd_8;
        a2->f0x2c_8 = v14 == 255 ? 0 : (uint32_t)v14;
        v15 = this->f0x1e6_8;
        a2->f0x2d_8 = v15 == 255 ? 0 : (uint32_t)v15;
    }
    return;
}

void sub_1422b8b30(struct s_1422b8b30_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v3, *v5, *v10, *v13, *v15, *v16, *v17, *v20;
    uint32_t v2, v4, v8, v25;
    uint64_t v6, v7, v9, v14, v21, v22, v23, v27, v28, v31;
    struct s_14503e5b0_0 *v11;
    struct s_14503e5c0_0 *v12, *v19;
    struct s_14503e5b0_0 *v18;
    struct s_14503e5c0_0 *v24;
    uint128_t v26, v30, v34, v36;
    v256_t v29, v32, v33, v35;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        v3 = v1;
        v4 = 0;
        v5 = v1;
    } else {
        v6 = (uint64_t)v2 << 3;
        v7 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v7;
            if (*(uint64_u *)v3 == 0) break;
            v7 = v7 + 8;
            if (v6 == v7) {
                v8 = v2;
                goto L_b32;
            }
        }
        if (v6 - 8 == v7) {
            v4 = v2;
            v5 = v1;
        } else {
            v9 = v7 + 8;
            do {
                v10 = ((char *)(v1)) + v9;
                v11 = ((struct class_146568df0 *)(*(ptr_u *)v10));
                if (v11 == NULL) goto continue_b12;
                sub_14503e5b0(v11);
                v12 = ((struct class_146568df0 *)(*(ptr_u *)v3));
                if (v12 != NULL) {
                    sub_14503e5c0(v12);
                    a4 = __clobbered_xmm3;
                }
                *(uint64_u *)v3 = *(uint64_u *)v10;
                v3 = ((char *)(v3)) + 8;
            continue_b12:
                v9 = v9 + 8;
            } while (v6 != v9);
            v4 = a1->f0x1c_32;
            v5 = (void *)a1->f0x20_64;
        }
    }
    v13 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    if (v3 != v13) {
        v14 = v4;
        v15 = ((char *)(v5)) + (v14 << 3);
        if (v15 != v13) {
            v16 = v13;
            v17 = v3;
            do {
                v18 = ((struct class_146568df0 *)(*(ptr_u *)v16));
                if (v18 != NULL) {
                    sub_14503e5b0(v18);
                }
                v19 = ((struct class_146568df0 *)(*(ptr_u *)v17));
                if (v19 != NULL) {
                    sub_14503e5c0(v19);
                    a4 = __clobbered_xmm3;
                }
                v20 = ((char *)(v16)) + 8;
                *(uint64_u *)v17 = *(uint64_u *)v16;
                v16 = v20;
                v17 = ((char *)(v17)) + 8;
            } while (v16 != v15);
            v14 = a1->f0x1c_32;
            v5 = (void *)a1->f0x20_64;
            v4 = v14;
        }
        v21 = (uint64_t)v13 - (uint64_t)v3;
        v22 = (v21 >> 3) & 0xffffffff;
        if (v22 != 0) {
            v23 = -(v22 << 3);
            do {
                v24 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v5)) + (v14 << 3) + v23)));
                if (v24 != NULL) {
                    sub_14503e5c0(v24);
                    a4 = __clobbered_xmm3;
                }
                v23 = v23 + 8;
            } while (v23 != 0);
            v4 = a1->f0x1c_32;
            v5 = (void *)a1->f0x20_64;
        }
        v25 = v4 - (uint32_t)(v21 >> 3);
        a1->f0x1c_32 = v25;
        v4 = v25;
    }
    v8 = v4;
    v1 = v5;
L_b32:
    if (v8 == 0) {
        return;
    }
    v26 = v_eq32x4(a4, a4);
    v27 = (uint64_t)v8 + 0x1fffffffffffffff;
    v28 = v27 & 0x1fffffffffffffff;
    v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
    v30 = trunc128_256(v29) | u128(0x8000000000000000, 0x8000000000000000);
    v31 = 0;
    do {
        v32 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v30) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + (v31 << 3)) + 120) = 0;
        }
        v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
        v34 = v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v30);
        if (((uint8_t)((v_shuffle32x4(v34, v34, 2, 2, 2, 2) ^ v26) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + (v31 << 3) + 8) + 120) = 0;
        }
        v35 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v36 = extract64_256(v35, 128);
        if (((uint8_t)((v_shuffle64x2(v36, v36, 0, 0) ^ v26) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + (v31 << 3) + 16) + 120) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v35, 128), extract128_256(v35, 128), 2, 2, 2, 2) ^ v26) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + (v31 << 3) + 24) + 120) = 0;
        }
        v31 = v31 + 4;
    } while (v28 - ((uint32_t)v27 & 3) + 4 != v31);
    return;
}

void sub_1422b8d90(struct s_1422b8d90_0 *a1, uint64_t a2, uint32_t a3, struct s_141be3da0_1 *a4, uint64_t a5)
{
    struct s_1422b8d90_32 *v1;
    struct s_1422b8e20_0 *v2;

    v1 = (struct s_1422b8d90_32 *)a5;
    v2 = (struct s_1422b8e20_0 *)a1->f0x0_64;
    v1->f0x60_32 = 0;
    sub_1422b8e20(v2, a2, a3, a4, a1->f0x8_32, ((uint64_t)(v1)));
    return;
}

void sub_1422b8dd0(struct s_1422b8dd0_0 *a1, uint32_t a2)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v3;
    struct s_14503e5c0_0 *v4;

    sub_144ec8b40();
    v1 = (struct s_140004b40_0 *)sub_1423040e0();
    v2 = (uint64_t)a2 << 3;
    sub_142a529d0(v1, ((struct s_140007210_32 *)(*(uint64_u *)(a1->f0x20_64 + v2) + 48)));
    v3 = a1->f0x20_64 + v2;
    v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    *(uint64_u *)v3 = 0;
    return;
}

void sub_1422b8e20(struct s_1422b8e20_0 *a1, uint64_t a2, uint32_t a3, struct s_141be3da0_1 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1422b8e20_32 *v1;
    struct s_141be3da0_0 *v2;
    struct s_1422b8e20_33 *v3;
    float v4, v26, v27;
    int32_t v5, v10, v14, v21, v22, v28;
    uint64_t v6, v8, v12, v13, v15, v16, v17, v19, v20, v24;
    struct s_14066b190_0 *v7;
    uint8_t v9;
    uint32_t v11, v18;
    void *v23;
    struct s_1422b8e20_34 *v25;
    uint8_t local_135[1];
    uint32_t local_134;
    uint8_t local_130[12];
    uint8_t local_120[16];
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint8_t local_b8[20];
    uint64_t local_a0;
    uint8_t local_98[44];

    v1 = (struct s_1422b8e20_32 *)a6;
    sub_144ec8b40();
    v2 = (struct s_141be3da0_0 *)sub_141561e10();
    v3 = (struct s_1422b8e20_33 *)sub_145c9b690(((struct class_1461a2c90 *)(a1)));
    v1->f0x60_32 = 0;
    if (v3 == NULL) {
        return;
    }
    v4 = as_f32(a5);
    sub_145ea8a20(v3, a3, &local_10c, &local_134);
    v5 = local_10c;
    if (v5 < 0) {
        sub_14055fef0(((struct s_14002aae0_0 *)(local_130)));
        *(uint32_u *)&local_98[40] = 0;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_108))->ctor();
        local_108 = (uint64_t)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_f8))->ctor();
        local_f8 = (uint64_t)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_e8))->ctor();
        local_e8 = (uint64_t)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_d8))->ctor();
        local_d8 = (uint64_t)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_c8))->ctor();
        local_c8 = (uint64_t)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b8))->ctor();
        *(ptr_u *)local_b8 = (void *)&g_14658ff50;
        *(uint32_u *)&local_b8[16] = 0;
        v6 = ((uint64_t)(sub_14059d840(((struct class_1461a2c90 *)(a1)))));
        v7 = (struct s_14066b190_0 *)a1->f0x88_64;
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1de_8;
        *(uint64_u *)&local_120[8] = v6;
        v9 = (uint8_t)sub_1458bd8c0(v7, v8);
        sub_141be3da0(v2, a4, ((void *)(*(uint64_u *)&local_120[8])), ((struct s_140007de0_32 *)(&local_108)), ((uint64_t)(local_135)), ((uint64_t)(local_130)), v9, 0, ((uint64_t)(&local_a0)));
        v10 = *(uint32_u *)&local_b8[16];
        if (v10 >= 1 && *(uint32_u *)&local_98[40] == (uint32_t)v10) {
            v11 = v3->f0x1c_32;
            if (*(uint32_u *)&local_130[8] == 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v12);
                *(uint32_u *)&local_130[8] = v12;
                sub_140c1b970(local_130, ((void *)(&g_14678d1bb)));
            }
            *(uint64_u *)local_120 = local_a0;
            v13 = sub_145943db0(v3, a2, a3, ((struct s_14001b020_1 *)(local_130)), ((uint64_t)(&local_108)), ((uint64_t)(local_120)), v4);
            v14 = v1->f0x60_32;
            v1->f0x60_32 = v14 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v14 << 2)) = v13;
            if (v10 != 1) {
                v15 = (v11 + 1) / 10 + a2 + 3;
                v16 = (uint64_t)local_98;
                v17 = (uint64_t)&local_f8;
                v18 = v11 + 2;
                v19 = ((int64_t)v10 << 4) - 16;
                do {
                    *(uint64_u *)local_120 = *(uint64_u *)v16;
                    v20 = sub_145943db0(v3, v15, a3, ((struct s_14001b020_1 *)(local_130)), v17, ((uint64_t)(local_120)), v4);
                    v21 = v1->f0x60_32;
                    v1->f0x60_32 = v21 + 1;
                    *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v21 << 2)) = v20;
                    v15 = v18 / 10 + v15 + 3;
                    v16 = v16 + 8;
                    v17 = v17 + 16;
                    v18 = v18 + 1;
                    v19 = v19 - 16;
                } while (v19 != 0);
            }
        }
        class_1461ac380__dtor((struct class_1461ac380 *)local_b8);
        class_1461ac380__dtor((struct class_1461ac380 *)&local_c8);
        class_1461ac380__dtor((struct class_1461ac380 *)&local_d8);
        class_1461ac380__dtor((struct class_1461ac380 *)&local_e8);
        class_1461ac380__dtor((struct class_1461ac380 *)&local_f8);
        class_1461ac380__dtor((struct class_1461ac380 *)&local_108);
        sub_140c1b950(local_130);
    } else {
        v22 = local_134;
        if (v5 > v22) {
            return;
        }
        v23 = (void *)(((uint64_t)(uint32_t)v5 << 3) + v3->f0x20_64);
        v24 = (uint32_t)v5;
        for (;;) {
            v25 = ((struct s_1422b8e20_34 *)(*(ptr_u *)v23));
            v26 = v25->f0x74_f32;
            v27 = v26 - v4;
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27))) {
                v25->f0x74_f32 = v4;
            }
            v25->f0x68_64 = a2;
            v28 = v1->f0x60_32;
            v1->f0x60_32 = v28 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v28 << 2)) = v24;
            if (v22 > (int32_t)v24) {
                v23 = ((char *)(v23)) + 8;
                v24 = (uint32_t)(v24 + 1);
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1422b9220(struct s_1422b9220_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v8, v10;
    struct s_140004b40_0 *v5;
    struct s_14503e5c0_0 *v7;
    void *v9;
    struct s_14503e5c0_0 *v11;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        if (*(uint64_u *)(a1->f0x20_64 + v4) == 0) goto continue_b6;
        sub_144ec8b40();
        v5 = (struct s_140004b40_0 *)sub_1423040e0();
        sub_142a529d0(v5, ((struct s_140007210_32 *)(*(uint64_u *)(a1->f0x20_64 + v4) + 48)));
        v6 = a1->f0x20_64 + v4;
        v7 = ((struct class_146568df0 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            sub_14503e5c0(v7);
        }
        *(uint64_u *)v6 = 0;
        v3 = a1->f0x1c_32;
    continue_b6:
        v2 = v2 + 1;
        v8 = v3;
    } while (v2 < v8);
    if (v3 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = 0;
    do {
        v11 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v9)) + v10)));
        if (v11 != NULL) {
            sub_14503e5c0(v11);
        }
        v10 = v10 + 8;
    } while (v8 << 3 != v10);
    a1->f0x1c_32 = 0;
    return;
}

void sub_1422b92c0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 344;
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422b9300(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422b9340(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422b9380(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422b93c0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422b9400(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461a38e0 *class_1461a38e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461a38e0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422b9b20)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a2c90__vf3(((uint64_t)((struct class_1461a2c90 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a38e0__vf4(uint64_t a1, void *a2)
{
    sub_1422b9b20(a2);
    return a2;
}

void *class_1461a38e0::vf5(void *a2)
{
    class_1461a2c90__vf4(((uint64_t)((struct class_1461a2c90 *)__noarg)), a2);
    return a2;
}

int32_t class_1461a38e0__vf6(void)
{
    return 624;
}

void class_1461a38e0::vf25(uint128_t a2)
{
    float v1;

    if (this->f0x26e_8 != 1 || this->f0x155_8 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = this->f0x25c_f32;
        if (as_f32((uint32_t)a2) > v1) {
            this->sub_1422b9980(a2); return;
        }
        this->f0x25c_f32 = v1 - as_f32((uint32_t)a2);
    }
    return;
}

void class_1461a38e0::vf31(struct s_14052fd40_0 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_141b96760_0 *v2;
    uint8_t local_39;
    uint8_t local_38[24];

    v1 = this->f0x268_32;
    local_39 = 0;
    sub_1423176b0(a2, this->f0x264_32, ((char *)((void *)this)) + 616, &local_39);
    if (v1 != this->f0x268_32) {
        sub_140cdceb0(((struct s_14050c330_0 *)(this)));
    }
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)this))->vf31(a2, a3);
    if (local_39 == 1) {
        this->f0x148_8 = this->f0x148_8 & 0xf7;
        this->f0x26e_8 = 0;
        v2 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1474fc240));
        sub_141b96570(((struct s_141b96570_0 *)(local_38)), 0x64f0a2d2);
        sub_141b96760(v2, 0xd2470ccb, ((uint64_t)(local_38)));
    }
    return;
}

void class_1461a38e0::vf55(uint32_t a2)
{
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)this))->vf55(a2);
    if ((a2 & 0x600) != 0) {
        this->f0x26d_8 = 1;
    }
    return;
}

void class_1461a38e0::vf61(void *a2, uint8_t a3)
{
    if (this->f0x26d_8 != 1) {
        return;
    }
    if ((int8_t)this->f0x148_8 >= 0 && a3 == 0) {
        this->sub_1422b96a0();
        this->sub_1422b9750();
        this->sub_1422b9800(a2);
    }
    this->f0x26d_8 = 0;
    return;
}

void class_1461a38e0::sub_1422b96a0()
{
    struct s_1455aabc0_0 *v1;

    if (this->f0x26c_8 == 0) {
        sub_144ec8b40();
        v1 = (struct s_1455aabc0_0 *)sub_141cc8300();
        this->f0x258_f32 = 1.0f / *(float_u *)sub_141a326f0(v1, this->f0x240_32);
        this->f0x254_f32 = 1.0f / *(float_u *)sub_141a326f0(v1, this->f0x244_32);
        this->f0x24c_32 = *(uint32_u *)sub_141a326f0(v1, this->f0x238_32);
        this->f0x250_32 = *(uint32_u *)sub_141a326f0(v1, this->f0x23c_32);
        this->f0x26c_8 = 1;
    }
    return;
}

void class_1461a38e0::sub_1422b9750()
{
    struct s_1422b9750_32 *v1;
    uint8_t local_19;

    this->f0x25c_64 = 0;
    this->f0x264_64 = 0x100000000;
    local_19 = 0;
    sub_1423176b0(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())), 0, ((char *)((void *)this)) + 616, &local_19);
    this->f0x26e_8 = local_19 ^ 1;
    sub_14076c100(((struct s_14050c330_0 *)(this)), 32);
    if (this->f0x26e_8 == 1) {
        this->f0x148_32 = this->f0x148_32 | 8;
        v1 = (struct s_1422b9750_32 *)sub_14076bf80(((struct s_14050c330_0 *)(this)));
        if (v1 != NULL) {
            sub_14076bfc0(v1->f0x12e4_32, ((void *)(v1->f0x12f8_64)), this->f0x130_32, 3); return;
        }
    }
    return;
}

uint64_t class_1461a38e0::sub_1422b9800(void *a2)
{
    uint64_t v1, v3, v8;
    struct class_1461a38e0 *v2;
    float v4;
    uint8_t v5, v14;
    uint32_t v6, v7, v9, v10, v11, v17;
    int32_t v12, v13, v16;
    struct class_1461a38e0 *v15;
    uint32_t local_78;
    uint8_t local_74[12];

    *(ptr_u *)&local_74[4] = this;
    this->f0x230_32 = 0;
    this->f0x228_64 = 0;
    v1 = sub_14100beb0(a2);
    *(uint32_u *)local_74 = 0;
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = ((struct class_1461a38e0 *)(*(ptr_u *)&local_74[4]));
    v3 = *(uint64_u *)&g_146df5b88;
    local_78 = 0;
    v4 = v2->f0x234_f32;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = sub_14221f7d0(a2, local_74);
        v9 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((int32_t)v8 > 65280) {
            v10 = (uint32_t)v8 - 0xff01;
            if (v10 > 30) {
                v8 = v10;
            } else {
                if (((uint32_t)0x46000801 >> (v10 & 0x1f)) & 1) {
                    v8 = v10;
                    goto continue_b12;
                }
                v8 = v10;
            }
        } else if ((int32_t)v8 > 12288) {
            v11 = (uint32_t)v8 - 0x3001;
            if (v11 <= 1) {
                v8 = v11;
                goto continue_b12;
            }
            v8 = v11;
        } else if ((uint32_t)v8 == 32 || (uint32_t)v8 == 8203 || (uint32_t)v8 == 8230) goto continue_b12;
        if ((v5 & 1) == 0) {
            v9 = 0;
        } else {
            v12 = local_78;
            v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            v13 = (uint32_t)v3 & 0x7fff;
            v14 = v4 >= (float)v13 * 3.051851e-5f;
            if (((v12 < 16) & v14) != 1) {
                v9 = 0;
                v8 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | v14;
            } else {
                v15 = ((struct class_1461a38e0 *)(*(ptr_u *)&local_74[4]));
                v16 = v6 == 15 ? 0 : v6 + 1;
                v17 = v12 + 1;
                local_78 = v17;
                *(uint32_u *)(((char *)((void *)v15)) + ((int64_t)v16 << 2) + 488) = v7;
                v15->f0x228_32 = v16;
                v15->f0x230_32 = v17;
                v9 = 0;
                v6 = v16;
                v8 = v16;
            }
        }
    continue_b12:
        v5 = v9;
        v7 = v7 + 1;
    } while (*(int32_u *)local_74 < (int32_t)v1);
    return v8;
}

uint128_t class_1461a38e0::sub_1422b9980(uint128_t a2)
{
    float v1, v5, v6, v7, v8, v10, v12, v13, v14;
    uint32_t v2, v4, v11, v17, v18;
    uint64_t v3, v9, v15;
    int32_t v16;

    v1 = as_f32((uint32_t)a2) - this->f0x25c_f32;
    this->f0x25c_32 = 0;
    v2 = this->f0x230_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = this->f0x22c_32;
        v3 = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)(v4 != 15 ? v4 + 1 : 0) << 2) + 488);
    }
    v5 = this->f0x260_f32;
    if (!(v1 > v5)) {
        v6 = v5 - v1;
        this->f0x260_f32 = v6;
        return (uint128_t)as_u32(v6);
    }
    v7 = this->f0x258_f32;
    v8 = (this->f0x254_f32 - v7) * 3.051851e-5f;
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = v1;
    v11 = this->f0x264_32;
    for (;;) {
        v12 = v10 - v5;
        v9 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v5 = f32_fma(v8, (float)(int32_t)((uint32_t)v9 & 0x7fff), v7);
        if ((uint32_t)(v3 - 1) == v11) {
            this->f0x264_32 = v3;
            v13 = this->f0x24c_f32;
            v14 = this->f0x250_f32;
            v15 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v15;
            v16 = (uint32_t)v15 & 0x7fff;
            this->f0x25c_f32 = f32_fma((float)v16 * 3.051851e-5f, v14 - v13, v13);
            this->f0x230_32 = v2 - 1;
            v17 = this->f0x22c_32;
            this->f0x22c_32 = v17 != 15 ? v17 + 1 : 0;
            v9 = (uint32_t)v16;
            break;
        }
        v18 = v11 + 1;
        if (!(v12 > v5)) {
            this->f0x264_32 = v18;
            *(uint64_u *)&g_146df5b88 = v9;
            break;
        }
        v10 = v12;
        v11 = v18;
    }
    this->f0x260_f32 = v5 - v12;
    if (this->f0x248_8 == 1) {
        sub_1443dd870(0x8869c087, ((void *)("Phone_SoundSet_Default")), (v9 & 0xffffffffffffff00) | 1);
    }
    return sub_14076c100(((struct s_14050c330_0 *)(this)), 32);
}

void sub_1422b9b20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146855cc8;
    return;
}
