#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452340d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400685d0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14013d190.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140301860.h"
#include "unsorted/1403a7840.h"
#include "unsorted/1403a7890.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404e0560.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/14119c8f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2e850.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144efc6d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"

void class_146376da0::vf2(void *a2, struct s_1452340d0_2 *a3)
{
    uint16_t v1, v22, v30, v31, v33;
    uint64_t v2, v7, v8, v13, v26, v28, v35, v39, v41;
    struct s_1407e7cc0_0 *v3;
    struct s_145234720_2 *v4;
    uint128_t v5;
    int32_t v6;
    uint32_t v9, v10, v12, v14, v15, v17, v18, v21, v24, v27, v38, v43;
    struct s_145234720_1 *v11;
    struct s_1452340d0_32 *v16;
    void *v19, *v20, *v29, *v32, *v36, *v42;
    struct s_1452340d0_33 *v23, *v25, *v34, *v37, *v40;
    uint8_t local_508[104];
    uint32_t local_4a0;
    uint32_t local_49c;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_460[8];
    uint8_t local_458[512];
    uint8_t local_258[512];

    *(uint64_u *)local_460 = 64;
    v1 = a3->f0x32_16;
    *(uint64_u *)&local_508[88] = a3->f0x28_64;
    v2 = a3->f0x30_16;
    a3->f0x20_8 = 1;
    a3->f0x28_64 = 0;
    a3->f0x30_32 = 0;
    *(uint16_u *)&local_508[78] = v1;
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    *(uint64_u *)&local_508[96] = v2;
    v4 = ((struct s_14119cb90_34 *)(*(ptr_u *)a2));
    local_49c = 132;
    local_4a0 = 4;
    v5 = this->f0x3c_32;
    local_478 = *(uint128_t *)(((char *)((void *)v4)) + 0x29f50);
    v6 = (uint32_t)sub_1453e2820(v3, &local_478, v5, ((uint64_t)(local_258)), 64, ((uint64_t)(&local_49c)), ((uint64_t)(&local_4a0)), 0);
    if (v6 < 1) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        v10 = 64;
        for (;;) {
            v11 = (struct s_145234720_1 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_508 + (v8 << 3) + 688) - 1780));
            if (v11 != NULL) {
                sub_1452346a0(this, ((struct s_140005030_32 *)(local_460)), v11, ((struct s_14119cb90_34 *)(*(uint64_u *)a2)));
                v9 = *(uint32_u *)&local_460[4];
                v10 = *(uint32_u *)local_460;
            }
            if (v9 == v10) break;
            if ((uint64_t)(uint32_t)v6 - 1 != v8) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v7 = v9;
    }
    sub_145235160(((struct s_145235160_0 *)(local_458)), ((struct s_145235160_0 *)(local_508 + (v7 << 3) + 176)), v7);
    v12 = *(uint32_u *)&local_460[4];
    if (v12 != 0) {
        v13 = 1;
        v14 = v12;
        for (;;) {
            v15 = *(uint32_u *)(local_508 + (v13 << 3) + 168);
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) == 0) {
                    if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                        v19 = (void *)v16->f0x0_64;
                        if (v19 != NULL) {
                            v20 = ((char *)(v19)) + v17 * v16->f0x8_32;
                            v21 = *(uint32_u *)(((char *)(v20)) + 156);
                            a3->f0x20_8 = 0;
                            v22 = a3->f0x30_16;
                            v23 = (struct s_1452340d0_33 *)a3->f0x28_64;
                            if (v22 == a3->f0x32_16) {
                                *(uint32_u *)&local_508[84] = v21;
                                v24 = (uint32_t)v22 + 16;
                                *(uint32_u *)&local_508[80] = v24;
                                v25 = (struct s_1452340d0_33 *)sub_144d9c140(16, v24 << 6);
                                if (v22 != 0) {
                                    memcpy(v25, v23, (uint32_t)v22 << 6);
                                }
                                v26 = ((uint32_t)v22 << 6) + (uint64_t)v25;
                                if (v25 != NULL) {
                                    *(uint128_t *)(v26 + 16) = 0;
                                    *(uint64_u *)(v26 + 32) = 0x412000000001ffff;
                                    *(uint128_u *)(v26 + 40) = 0;
                                    *(uint64_u *)(v26 + 56) = 0;
                                }
                                *(uint128_t *)(v26 + 80) = 0;
                                *(uint64_u *)(v26 + 96) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 104) = 0;
                                *(uint64_u *)(v26 + 120) = 0;
                                *(uint128_t *)(v26 + 144) = 0;
                                *(uint64_u *)(v26 + 160) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 168) = 0;
                                *(uint64_u *)(v26 + 184) = 0;
                                *(uint128_t *)(v26 + 208) = 0;
                                *(uint64_u *)(v26 + 224) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 232) = 0;
                                *(uint64_u *)(v26 + 248) = 0;
                                *(uint128_t *)(v26 + 272) = 0;
                                *(uint64_u *)(v26 + 288) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 296) = 0;
                                *(uint64_u *)(v26 + 312) = 0;
                                *(uint128_t *)(v26 + 336) = 0;
                                *(uint64_u *)(v26 + 352) = 0x412000000001ffff;
                                *(uint64_u *)(v26 + 376) = 0;
                                *(uint128_u *)(v26 + 360) = 0;
                                *(uint128_t *)(v26 + 400) = 0;
                                *(uint64_u *)(v26 + 416) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 424) = 0;
                                *(uint64_u *)(v26 + 440) = 0;
                                *(uint128_t *)(v26 + 464) = 0;
                                *(uint64_u *)(v26 + 480) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 488) = 0;
                                *(uint64_u *)(v26 + 504) = 0;
                                *(uint128_t *)(v26 + 528) = 0;
                                *(uint64_u *)(v26 + 544) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 552) = 0;
                                *(uint64_u *)(v26 + 568) = 0;
                                *(uint128_t *)(v26 + 592) = 0;
                                *(uint64_u *)(v26 + 608) = 0x412000000001ffff;
                                *(uint128_u *)(v26 + 616) = 0;
                                *(uint64_u *)(v26 + 632) = 0;
                                *(uint128_t *)(v26 + 656) = 0;
                                *(uint64_u *)(v26 + 672) = 0x412000000001ffff;
                                *(uint64_u *)(v26 + 696) = 0;
                                *(uint128_u *)(v26 + 680) = 0;
                                *(uint128_t *)(v26 + 720) = 0;
                                *(uint64_u *)(v26 + 736) = 0x412000000001ffff;
                                *(uint64_u *)(v26 + 760) = 0;
                                *(uint128_u *)(v26 + 744) = 0;
                                *(uint128_t *)(v26 + 784) = 0;
                                *(uint64_u *)(v26 + 800) = 0x412000000001ffff;
                                *(uint64_u *)(v26 + 824) = 0;
                                *(uint128_u *)(v26 + 808) = 0;
                                *(uint128_t *)(v26 + 848) = 0;
                                *(uint64_u *)(v26 + 864) = 0x412000000001ffff;
                                *(uint64_u *)(v26 + 888) = 0;
                                *(uint128_u *)(v26 + 872) = 0;
                                *(uint128_t *)(v26 + 912) = 0;
                                *(uint64_u *)(v26 + 928) = 0x412000000001ffff;
                                *(uint64_u *)(v26 + 952) = 0;
                                *(uint128_u *)(v26 + 936) = 0;
                                *(uint128_t *)(v26 + 976) = 0;
                                *(uint64_u *)(v26 + 992) = 0x412000000001ffff;
                                *(uint64_u *)(v26 + 1016) = 0;
                                *(uint128_u *)(v26 + 1000) = 0;
                                if (v23 != NULL) {
                                    sub_144d9c130(((uint64_t)(v23)));
                                }
                                v27 = *(uint32_u *)&local_508[84];
                                a3->f0x32_16 = *(uint32_u *)&local_508[80];
                                a3->f0x28_64 = (uint64_t)v25;
                                v28 = a3->f0x30_16;
                                v23 = v25;
                            } else {
                                v28 = v22;
                                v27 = v21;
                            }
                            a3->f0x30_16 = v28 + 1;
                            v29 = ((char *)((void *)v23)) + ((uint32_t)(uint16_t)v28 << 6);
                            *(uint32_u *)v29 = v27;
                            local_498 = *(uint128_t *)(((char *)(v20)) + 112);
                            sub_144dc3790(&local_498, &local_488);
                            *(uint128_t *)(((char *)(v29)) + 16) = local_488;
                            sub_145234690(((char *)(v29)) + 40);
                            *(uint32_u *)(((char *)(v29)) + 52) = 0;
                            v14 = *(uint32_u *)&local_460[4];
                        }
                    }
                }
            }
            if (v13 - 1 > 30) break;
            if (v13 >= v14) break;
            v13 = v13 + 1;
        }
    }
    v30 = a3->f0x30_16;
    if (a3->f0x20_8 != 0) {
        v31 = v30;
        v32 = *(ptr_u *)&local_508[88];
        v33 = *(uint16_u *)&local_508[78];
    } else {
        v33 = *(uint16_u *)&local_508[78];
        v32 = *(ptr_u *)&local_508[88];
        if (v30 == 0) {
            v31 = 0;
        } else {
            v34 = (struct s_1452340d0_33 *)a3->f0x28_64;
            sub_145234d50(v34, ((char *)((void *)v34)) + ((uint32_t)v30 << 6), v30);
            v31 = a3->f0x30_16;
        }
        a3->f0x20_8 = 1;
    }
    if (((v31 == 0) | (*(uint64_u *)&local_508[96] == 0)) == 0) {
        v35 = ((uint32_t)*(uint64_u *)&local_508[96] << 6) + (uint64_t)v32;
        v36 = v32;
        for (;;) {
            if (v31 != 0) {
                v37 = (struct s_1452340d0_33 *)a3->f0x28_64;
                v38 = *(uint32_u *)v36;
                v39 = v31;
                v40 = v37;
                do {
                    v41 = v39 >> 1;
                    v42 = ((char *)((void *)v40)) + (v41 << 6);
                    v43 = *(uint32_u *)v42;
                    v39 = v43 >= v38 ? v41 : ~v41 + v39;
                    v40 = (struct s_1452340d0_33 *)(v43 < v38 ? (uint64_t)v42 + 64 : (uint64_t)v40);
                } while ((int64_t)v39 > 0);
                if ((uint64_t)v40 != (uint64_t)v37 + ((uint32_t)v31 << 6) && v40->f0x0_32 == v38) {
                    v40->f0x28_32 = *(uint32_u *)(((char *)(v36)) + 40);
                }
            }
            v36 = ((char *)(v36)) + 64;
            if ((uint64_t)v36 == v35) break;
            v31 = a3->f0x30_16;
        }
    }
    if (v33 != 0 && v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    return;
}

void sub_145234690(void *a1)
{
    *(uint32_u *)a1 = 0x80007fff;
    return;
}

void sub_1452346a0(struct class_146376da0 *a1, struct s_1452346a0_1 *a2, struct s_145234720_1 *a3, struct s_145234720_2 *a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_1452346a0_32 *v2;
    void *v6;
    uint32_t local_14;

    if ((uint32_t)((struct class_146376da0 *)(a1))->sub_145234720(a3, a4, &local_14) == 5) {
        v1 = a2->f0x4_32;
        if (v1 != a2->f0x0_32) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = local_14;
            v4 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
            a2->f0x4_32 = v1 + 1;
            v6 = ((char *)((void *)a2)) + ((uint64_t)v1 << 3);
            *(uint32_u *)(((char *)(v6)) + 8) = v5 | v4;
            *(uint32_u *)(((char *)(v6)) + 12) = v3;
        }
    }
    return;
}

int32_t class_146376da0::sub_145234720(struct s_1400016d0_33 *a2, struct s_14119cb90_34 *a3, void *a4)
{
    uint32_t v1, v2, v3, v6;
    float v4;
    struct s_145234720_32 *v5;
    struct s_145234720_33 *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint32_u *)a4 = 0x4cbebc20;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144efc6d0(v1) == 0) {
        v2 = 1;
    } else if ((uint8_t)sub_1452348f0(a2->f0x30_8, v1) == 0) {
        v2 = 2;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        local_68 = local_48;
        v3 = (uint32_t)sub_145234840(((struct s_140068600_0 *)(((char *)((void *)a3)) + 0x29ed0)), &local_68);
        if (v3 == -1) {
            return 4;
        }
        v4 = *(float_u *)(a3->f0x29f18_64 + (uint64_t)v3 * 40 + 24);
        *(float_u *)a4 = v4;
        if (v4 > this->f0x3c_f32) {
            return 4;
        }
        v5 = (struct s_145234720_32 *)sub_145234970(a2, 1, 0);
        if (v5 == NULL) {
            return 5;
        }
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v6) == 0) {
            v7 = (struct s_145234720_33 *)sub_144fa1860(v6);
            if (v7 != NULL && (v7->f0xe59_8 & 0x10) == 0) {
                return 3;
            }
        }
        v2 = 5;
    }
    return v2;
}

int32_t sub_145234840(struct s_145234840_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = *(uint128_t *)a2;
    local_c = 0xffffffff;
    if ((a1->f0xa0_32 & 3) != 1) {
        v2 = 0xffffffff;
    } else {
        sub_145234880(((struct s_145234880_0 *)(a1)), &local_c, v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        v2 = local_c;
    }
    return v2;
}

float sub_145234880(struct s_145234880_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    int32_t v1, v4, v6, v8, v9;
    float v2, v7;
    uint32_t v3, v5;

    v1 = a1->f0xc_32;
    v2 = f32_round_floor(as_f32((uint32_t)a3) * a1->f0x34_f32);
    v3 = as_u32(v2);
    v4 = f32_to_i32_trunc(v2);
    if (v4 < v1) {
        v5 = 0xffffffff;
        *(uint32_u *)a2 = v5;
        return as_f32(v3);
    }
    v6 = a1->f0x10_32;
    if (v6 < v4) {
        v5 = 0xffffffff;
    } else {
        v7 = f32_round_floor(as_f32((uint32_t)a4) * a1->f0x38_f32);
        v3 = as_u32(v7);
        v8 = f32_to_i32_trunc(v7);
        v9 = a1->f0x14_32;
        if (v8 < v9 || (int32_t)a1->f0x18_32 < v8) {
            v5 = 0xffffffff;
        } else {
            v5 = v4 - v1 + (v8 - v9) * (v6 - v1 + 1);
        }
    }
    *(uint32_u *)a2 = v5;
    return as_f32(v3);
}

int8_t sub_1452348f0(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint32_t local_14;

    if ((uint8_t)sub_144e67180(a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dd12a0(a1, a2, &local_14);
        if ((uint8_t)v2 == 0) {
            v3 = 0;
        } else {
            v2 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)a1 << 3)) + 8);
            v3 = *(uint128_t *)(v2 + ((uint64_t)local_14 << 4));
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v1;
}

void *sub_145234970(struct s_145234970_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_145234970_32 *v1;
    uint32_t v2;
    struct s_145234970_0 *v3;
    uint8_t v4;
    struct s_145234970_34 *v5;
    struct s_145234970_35 *v6;
    struct s_145234970_36 *v7;
    struct s_145234970_37 *v8;
    struct s_145234970_33 *v9;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_145234970_32 *)sub_145234a80(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145234970_0 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        v4 = a1->f0x30_8 != 3;
        if (((a2 ^ 1) | v4) == 0) {
            v5 = (struct s_145234970_34 *)sub_144eb3780(v2);
            v6 = (struct s_145234970_35 *)sub_144dd7540(a1->f0x9c_32);
            if (v5 != NULL && v6 != NULL && v6->f0x5fc_32 == (uint32_t)(int8_t)v5->f0x40_8) {
                v3 = a1;
                goto L_b8;
            }
        }
        if (((a3 ^ 1) | v4) != 0) {
            return NULL;
        }
        v7 = (struct s_145234970_36 *)sub_144eb3780(v2);
        v8 = (struct s_145234970_37 *)sub_144dd7540(a1->f0x9c_32);
        if (v7 == NULL || v8 == NULL) {
            return NULL;
        }
        v3 = v8->f0x604_32 != (uint32_t)(int8_t)v7->f0x40_8 ? NULL : a1;
    }
L_b8:
    if (v3 != NULL) {
        if (a3 == 0) {
            v9 = (struct s_145234970_33 *)sub_144dd7540(v3->f0x9c_32);
            if (v9 != NULL) {
                return (v9->f0x12_8 & 0x20) == 0 ? (void *)v3 : NULL;
            }
        }
    }
    return (void *)v3;
}

void *sub_145234a80(struct s_145234a80_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_145234a80_32 *v3;
    bool v4;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 == 2) {
            return (void *)a1;
        }
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_145234a80_32 *)sub_144dd7540(v2);
        if (v3 == NULL) {
            a1 = NULL;
            return (void *)a1;
        }
        if ((v3->f0x10_8 & 0x20) == 0) {
            a1 = NULL;
        } else {
            a1 = (struct s_145234a80_0 *)v3->f0x898_64;
        }
        if (((a2 ^ 1) | (a1 != NULL)) == 0) {
            a1 = (struct s_145234a80_0 *)sub_145234b10(v3);
        }
        v4 = a1 != NULL;
        if (((a3 ^ 1) | v4) == 0) {
            a1 = (struct s_145234a80_0 *)sub_1403a7840(v2, 0);
            if (a1 != NULL && a1->f0x30_8 == 2) {
                return (void *)a1;
            }
        } else if (v4) {
            return (void *)a1;
        }
    }
    a1 = NULL;
    return (void *)a1;
}

void *sub_145234b10(struct s_145234b10_0 *a1)
{
    struct s_145234b10_32 *v1;
    uint32_t v2, v4, v10, v13, v14;
    int32_t v3, v8, v9;
    void *v5, *v6, *v15, *v16;
    uint64_t v7, v11;
    struct s_145234b10_33 *v12;

    if ((uint8_t)sub_145234ca0(a1, 1) == 0) {
        return NULL;
    }
    v1 = (struct s_145234b10_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 157);
    if (v2 == -1) {
        return NULL;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return NULL;
    }
    v4 = v2 & 0xffff0000;
    v5 = ((char *)((void *)v1)) + 428;
    v6 = v5;
    v7 = 0;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v6)) - 4) ^ v4) >= 256) goto continue_145234b8d;
        v8 = *(uint32_u *)v6;
        if (((uint32_t)v8 & 0x7fffffff) == 0x4210d548) {
            if (v8 >= 0) break;
            return NULL;
        }
    continue_145234b8d:
        v7 = v7 + 1;
        if ((uint64_t)v3 == v7) {
            v7 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v5)) - 4) ^ v4) > 255) goto continue_145234c7a;
                v9 = *(uint32_u *)v5;
                if (((uint32_t)v9 & 0x7fffffff) == 0x6f175677) break;
            continue_145234c7a:
                v7 = v7 + 1;
                if ((uint64_t)v3 == v7) {
                    return NULL;
                }
                v5 = ((char *)(v5)) + 16;
            }
            if (v9 > -1) break;
            return NULL;
        }
        v6 = ((char *)(v6)) + 16;
    }
    v10 = *(uint32_u *)(((char *)((void *)v1)) + 424 + (v7 << 4) + 8);
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return NULL;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return NULL;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        return NULL;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) == v14) {
        v15 = (void *)v12->f0x0_64;
        if (v15 != NULL) {
            v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
            if (*(uint8_t *)(((char *)(v16)) + 48) == 2) {
                return v16;
            }
        }
    }
    return NULL;
}

int32_t sub_145234ca0(struct s_145234ca0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return 0;
    }
    return sub_145234cf0(a1->f0x38_32, a1->f0x4e4_32, ((struct s_1404e0980_0 *)(v1 + 288)), a2);
}

int32_t sub_145234cf0(uint32_t a1, uint32_t a2, struct s_144e92640_0 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1;
    if ((uint32_t)sub_144e92640(a3, 157) != -1) {
        if (a4 == 0) {
            return sub_144e2e850(a2);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if (a4 == 0) {
        v2 = (a1 >> 8) & 1;
    } else {
        v2 = (v1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 7);
    }
    return v2;
}

void sub_145234d50(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v10, v15, v16, v36, v44;
    void *v2, *v3, *v4, *v11, *v17, *v19, *v22, *v24, *v25, *v27, *v28, *v38, *v40, *v41, *v43, *v46,
        *v48, *v49, *v51, *v52, *v55, *v56, *v59;
    int64_t v6, v9, v13, v14, v21, v31, v32, v33, v34, v35, v37, v45;
    uint32_t v12, v29, v54;
    v256_t v18, v20, v23, v26, v30, v39, v42, v47, v50, v53, v57, v58;
    uint8_t local_88[60];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1403a7890(((struct s_140095400_0 *)(local_88)), a1, a2);
                v3 = *(ptr_u *)local_88;
                v4 = *(ptr_u *)&local_88[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_145234d50(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_145234d50(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) - 1;
        v6 = v5 >> 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v8 = (v6 << 6) + (uint64_t)a1;
        v9 = v1 >> 7;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)(a1)) + (v10 << 6);
            v12 = *(uint32_u *)v11;
            *(v256_u *)&local_88[28] = *(v256_u *)(((char *)(v11)) + 32);
            *(v256_u *)local_88 = *(v256_u *)(((char *)(v11)) + 4);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v16 << 6)) >= *(uint32_u *)(((char *)(a1)) + (v13 << 6))) {
                        v13 = v16;
                    }
                    v17 = ((char *)(a1)) + (v13 << 6);
                    v18 = *(v256_u *)v17;
                    v19 = ((char *)(a1)) + (v14 << 6);
                    *(v256_u *)(((char *)(v19)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
                    *(v256_u *)v19 = v18;
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v13 == v6) {
                v20 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v20;
                v13 = v5;
            }
            if (v13 >= v9) {
                for (;;) {
                    v21 = (v13 - 1) >> 1;
                    v22 = ((char *)(a1)) + (v21 << 6);
                    if (*(uint32_u *)v22 >= v12) break;
                    v23 = *(v256_u *)v22;
                    v24 = ((char *)(a1)) + (v13 << 6);
                    *(v256_u *)(((char *)(v24)) + 32) = *(v256_u *)(((char *)(v22)) + 32);
                    *(v256_u *)v24 = v23;
                    if (v21 < v9) {
                        v13 = v21;
                        goto continue_b29;
                    }
                    v13 = v21;
                }
            }
        continue_b29:
            v25 = ((char *)(a1)) + (v13 << 6);
            *(uint32_u *)v25 = v12;
            v26 = *(v256_u *)&local_88[28];
            *(v256_u *)(((char *)(v25)) + 4) = *(v256_u *)local_88;
            *(v256_u *)(((char *)(v25)) + 32) = v26;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
            return;
        }
        do {
            v27 = ((char *)(a2)) - 32;
            v28 = ((char *)(a2)) - 64;
            v29 = *(uint32_u *)v28;
            *(v256_u *)&local_88[28] = *(v256_u *)v27;
            *(v256_u *)local_88 = *(v256_u *)(((char *)(a2)) - 60);
            v30 = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v28 = *(v256_u *)a1;
            *(v256_u *)v27 = v30;
            v31 = (uint64_t)v28 - (uint64_t)a1;
            v32 = (v31 >> 6) - 1;
            v33 = v32 >> 1;
            if (v33 < 1) {
                v34 = 0;
            } else {
                v35 = 0;
                do {
                    v36 = v35 << 1;
                    v37 = v36 + 2;
                    v34 = v36 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v37 << 6)) >= *(uint32_u *)(((char *)(a1)) + (v34 << 6))) {
                        v34 = v37;
                    }
                    v38 = ((char *)(a1)) + (v34 << 6);
                    v39 = *(v256_u *)v38;
                    v40 = ((char *)(a1)) + (v35 << 6);
                    *(v256_u *)(((char *)(v40)) + 32) = *(v256_u *)(((char *)(v38)) + 32);
                    *(v256_u *)v40 = v39;
                    v35 = v34;
                } while (v35 < v33);
            }
            if (((uint8_t)v31 & 0x40) == 0 && v34 == v33) {
                v41 = ((char *)(a1)) + (v32 << 6);
                v42 = *(v256_u *)v41;
                v43 = ((char *)(a1)) + (v33 << 6);
                *(v256_u *)(((char *)(v43)) + 32) = *(v256_u *)(((char *)(v41)) + 32);
                *(v256_u *)v43 = v42;
                v34 = v32;
            }
            if (v34 < 1) goto continue_b46;
            for (;;) {
                v44 = v34 - 1;
                v45 = v44 >> 1;
                v46 = ((char *)(a1)) + (v45 << 6);
                if (*(uint32_u *)v46 >= v29) break;
                v47 = *(v256_u *)v46;
                v48 = ((char *)(a1)) + (v34 << 6);
                *(v256_u *)(((char *)(v48)) + 32) = *(v256_u *)(((char *)(v46)) + 32);
                *(v256_u *)v48 = v47;
                if (v44 <= 1) {
                    v34 = 0;
                    break;
                }
                v34 = v45;
            }
        continue_b46:
            v49 = ((char *)(a1)) + (v34 << 6);
            *(uint32_u *)v49 = v29;
            v50 = *(v256_u *)&local_88[28];
            *(v256_u *)(((char *)(v49)) + 4) = *(v256_u *)local_88;
            *(v256_u *)(((char *)(v49)) + 32) = v50;
            a2 = v28;
        } while (v31 > 64);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v51 = ((char *)(a1)) + 64;
    if (v51 == a2) {
        return;
    }
    v52 = a1;
    do {
        v53 = *(v256_u *)(((char *)(v51)) + 4);
        v54 = *(uint32_u *)(((char *)(v52)) + 64);
        *(v256_u *)&local_88[28] = *(v256_u *)(((char *)(v51)) + 32);
        *(v256_u *)local_88 = v53;
        if (v54 < *(uint32_u *)a1) {
            sub_140301860(a1, v51, ((char *)(v52)) + 128);
            v55 = a1;
        } else {
            if (v54 >= *(uint32_u *)(((char *)(v51)) - 64)) {
                v55 = v51;
                goto continue_b8;
            }
            v56 = v51;
            for (;;) {
                v55 = ((char *)(v56)) - 64;
                v57 = *(v256_u *)v55;
                *(v256_u *)(((char *)(v56)) + 32) = *(v256_u *)(((char *)(v56)) - 32);
                *(v256_u *)v56 = v57;
                if (v54 < *(uint32_u *)(((char *)(v56)) - 128)) {
                    v56 = v55;
                } else {
                    break;
                }
            }
        }
    continue_b8:
        *(uint32_u *)v55 = v54;
        v58 = *(v256_u *)&local_88[28];
        *(v256_u *)(((char *)(v55)) + 4) = *(v256_u *)local_88;
        *(v256_u *)(((char *)(v55)) + 32) = v58;
        v59 = ((char *)(v51)) + 64;
        v52 = v51;
        v51 = v59;
    } while (v51 != a2);
    return;
}

void sub_145235160(struct s_145235160_0 *a1, struct s_145235160_0 *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v10, v11, v12, v14, v16, v17, v20, v25, v26, v28, v32, v34, v36, v39, v45, v50,
        v51, v52, v54, v55, v56, v57, v60, v74, v80, v87;
    struct s_145235160_0 *v2, *v4, *v8, *v33, *v40, *v41, *v42, *v47, *v49, *v53, *v70, *v84, *v85, *v89,
        *v90;
    void *v3, *v13, *v18, *v19, *v21, *v22, *v23, *v27, *v29, *v61, *v66, *v68, *v69, *v79, *v82, *v83;
    int64_t v5, v58, v59, v64, v65, v67, v73, v75, v76, v77, v78, v81;
    float v9, v15, v24, v30, v31, v35, v37, v38, v43, v44, v46, v48, v63, v72, v86;
    uint32_t v62, v71, v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 8;
                v4 = ((struct s_145235160_0 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3)));
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 > 40) {
                    v6 = v5 + 1;
                    v7 = v6 & 0xfffffffffffffff8;
                    v8 = ((struct s_145235160_0 *)(((char *)((void *)a1)) + v7));
                    v9 = v8->f0x4_f32;
                    if (a1->f0x4_f32 > v9) {
                        v10 = v8->f0x0_64;
                        v8->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v10;
                        v9 = v8->f0x4_f32;
                    }
                    v11 = v6 >> 3;
                    v12 = v11 << 4;
                    v13 = ((char *)((void *)a1)) + v12;
                    if (v9 > *(float_u *)(((char *)(v13)) + 4)) {
                        v14 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v8->f0x0_64;
                        v8->f0x0_64 = v14;
                        if (a1->f0x4_f32 > as_f32((uint32_t)(v14 >> 32))) {
                            v8->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v14;
                        }
                    }
                    v15 = v4->f0x4_f32;
                    v16 = -v11;
                    if (*(float_u *)(((char *)((void *)v4)) - v7 + 4) > v15) {
                        v17 = v4->f0x0_64;
                        v18 = ((char *)((void *)v4)) + (v16 << 3);
                        v4->f0x0_64 = *(uint64_u *)v18;
                        *(uint64_u *)v18 = v17;
                        v15 = v4->f0x4_f32;
                    }
                    v19 = ((char *)((void *)v4)) + v7;
                    if (v15 > *(float_u *)(((char *)(v19)) + 4)) {
                        v20 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = v4->f0x0_64;
                        v4->f0x0_64 = v20;
                        v21 = ((char *)((void *)v4)) + (v16 << 3);
                        if (*(float_u *)(((char *)(v21)) + 4) > as_f32((uint32_t)(v20 >> 32))) {
                            v4->f0x0_64 = *(uint64_u *)v21;
                            *(uint64_u *)v21 = v20;
                        }
                    }
                    v22 = ((char *)(v3)) + (v16 << 3);
                    v23 = ((char *)(v22)) + 4;
                    v24 = *(float_u *)v23;
                    v25 = -(v11 << 1);
                    if (*(float_u *)(((char *)(v3)) - v12 + 4) > v24) {
                        v26 = *(uint64_u *)v22;
                        v27 = ((char *)(v3)) + (v25 << 3);
                        *(uint64_u *)v22 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v26;
                        v24 = *(float_u *)v23;
                    }
                    if (v24 > *(float_u *)(((char *)((void *)a2)) - 4)) {
                        v28 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v22;
                        *(uint64_u *)v22 = v28;
                        v29 = ((char *)(v3)) + (v25 << 3);
                        if (*(float_u *)(((char *)(v29)) + 4) > as_f32((uint32_t)(v28 >> 32))) {
                            *(uint64_u *)v22 = *(uint64_u *)v29;
                            *(uint64_u *)v29 = v28;
                        }
                    }
                    v30 = v4->f0x4_f32;
                    if (!(v8->f0x4_f32 > v30)) {
                        v31 = v30;
                    } else {
                        v32 = v4->f0x0_64;
                        v4->f0x0_64 = v8->f0x0_64;
                        v8->f0x0_64 = v32;
                        v31 = v4->f0x4_f32;
                    }
                    if (!(v31 > *(float_u *)v23)) {
                        v33 = v4;
                        goto L_b22;
                    }
                    v34 = *(uint64_u *)v22;
                    *(uint64_u *)v22 = v4->f0x0_64;
                    v4->f0x0_64 = v34;
                    v35 = v8->f0x4_f32;
                    v36 = v34;
                } else {
                    v37 = v4->f0x4_f32;
                    if (!(a1->f0x4_f32 > v37)) {
                        v38 = v37;
                    } else {
                        v39 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v39;
                        v38 = v4->f0x4_f32;
                    }
                    if (!(v38 > *(float_u *)(((char *)((void *)a2)) - 4))) {
                        v33 = v4;
                        goto L_b22;
                    }
                    v34 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v34;
                    v35 = a1->f0x4_f32;
                    v8 = a1;
                    v36 = v34;
                }
                if (!(v35 > as_f32((uint32_t)(v34 >> 32)))) {
                    v33 = v4;
                } else {
                    v4->f0x0_64 = v8->f0x0_64;
                    v8->f0x0_64 = v36;
                    v33 = v4;
                }
            L_b22:
                while ((uint64_t)v33 > (uint64_t)a1) {
                    if (f32_lessgreater(*(float_u *)(((char *)((void *)v33)) - 4), v33->f0x4_f32)) break;
                    v33 = ((struct s_145235160_0 *)(((char *)((void *)v33)) - 8));
                }
                v40 = ((struct s_145235160_0 *)(((char *)((void *)v4)) + 8));
                while ((uint64_t)v40 < (uint64_t)a2) {
                    if (f32_lessgreater(v40->f0x4_f32, v33->f0x4_f32)) break;
                    v40 = ((struct s_145235160_0 *)(((char *)((void *)v40)) + 8));
                }
                v41 = v40;
                v42 = v33;
                for (;;) {
                    if ((uint64_t)v40 < (uint64_t)a2) {
                        v43 = v33->f0x4_f32;
                        v44 = v40->f0x4_f32;
                        if (!(v44 > v43)) {
                            if (v43 > v44) goto L_b31;
                            if (v40 != v41) {
                                v45 = v41->f0x0_64;
                                v41->f0x0_64 = v40->f0x0_64;
                                v40->f0x0_64 = v45;
                            }
                            v41 = ((struct s_145235160_0 *)(((char *)((void *)v41)) + 8));
                        }
                        v40 = ((struct s_145235160_0 *)(((char *)((void *)v40)) + 8));
                        continue;
                    }
                L_b31:
                    if ((uint64_t)v42 > (uint64_t)a1) {
                        for (;;) {
                            v46 = v33->f0x4_f32;
                            v47 = ((struct s_145235160_0 *)(((char *)((void *)v42)) - 8));
                            v48 = *(float_u *)(((char *)((void *)v42)) - 4);
                            if (!(v46 > v48)) {
                                if (v48 > v46) break;
                                v49 = ((struct s_145235160_0 *)(((char *)((void *)v33)) - 8));
                                if (v42 == v33) {
                                    v33 = v49;
                                } else {
                                    v50 = v49->f0x0_64;
                                    v49->f0x0_64 = v47->f0x0_64;
                                    v47->f0x0_64 = v50;
                                    v33 = v49;
                                }
                            }
                            if ((uint64_t)v47 <= (uint64_t)a1) goto L_b40;
                            v42 = v47;
                        }
                    }
                    v47 = v42;
                L_b40:
                    if (v40 == a2 && v47 == a1) break;
                    if (v47 == a1) {
                        if (v41 != v40) {
                            v51 = v33->f0x0_64;
                            v33->f0x0_64 = v41->f0x0_64;
                            v41->f0x0_64 = v51;
                        }
                        v52 = v33->f0x0_64;
                        v33->f0x0_64 = v40->f0x0_64;
                        v40->f0x0_64 = v52;
                        v40 = ((struct s_145235160_0 *)(((char *)((void *)v40)) + 8));
                        v33 = ((struct s_145235160_0 *)(((char *)((void *)v33)) + 8));
                        v41 = ((struct s_145235160_0 *)(((char *)((void *)v41)) + 8));
                        v42 = a1;
                    } else {
                        v42 = ((struct s_145235160_0 *)(((char *)((void *)v47)) - 8));
                        if (v40 == a2) {
                            v53 = ((struct s_145235160_0 *)(((char *)((void *)v33)) - 8));
                            v54 = v53->f0x0_64;
                            if (v47 != v33) {
                                v55 = v42->f0x0_64;
                                v42->f0x0_64 = v54;
                                v53->f0x0_64 = v55;
                                v54 = v55;
                            }
                            v41 = ((struct s_145235160_0 *)(((char *)((void *)v41)) - 8));
                            v53->f0x0_64 = v41->f0x0_64;
                            v41->f0x0_64 = v54;
                            v33 = v53;
                        } else {
                            v56 = v40->f0x0_64;
                            v40->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v56;
                            v40 = ((struct s_145235160_0 *)(((char *)((void *)v40)) + 8));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v33 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v41)) {
                    sub_145235160(a1, v33, a3);
                    v2 = a2;
                    a1 = v41;
                } else {
                    sub_145235160(v41, a2, a3);
                    v2 = v33;
                    a2 = v33;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v57 = (v1 >> 3) - 1;
        v58 = v57 >> 1;
        v59 = v1 >> 4;
        for (;;) {
            v60 = v59 - 1;
            v61 = ((char *)((void *)a1)) + (v59 << 3);
            v62 = *(uint32_u *)(((char *)(v61)) - 8);
            v63 = *(float_u *)(((char *)(v61)) - 4);
            if (v59 > v58) {
                v64 = v60;
            } else {
                v65 = v60;
                do {
                    v66 = ((char *)((void *)a1)) + (v65 << 4);
                    if (*(float_u *)(((char *)(v66)) + 12) > *(float_u *)(((char *)(v66)) + 20)) {
                        v64 = (v65 << 1) + 1;
                    } else {
                        v64 = (v65 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v65 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v64 << 3));
                    v65 = v64;
                } while (v65 < v58);
            }
            if (((uint8_t)v1 & 8) == 0 && v64 == v58) {
                *(uint64_u *)(((char *)((void *)a1)) + (v58 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v64 = v57;
            }
            if (v64 >= v59) {
                for (;;) {
                    v67 = (v64 - 1) >> 1;
                    v68 = ((char *)((void *)a1)) + (v67 << 3);
                    if (!(v63 > *(float_u *)(((char *)(v68)) + 4))) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v64 << 3)) = *(uint64_u *)v68;
                    if (v67 < v59) {
                        v64 = v67;
                        goto continue_b89;
                    }
                    v64 = v67;
                }
            }
        continue_b89:
            v69 = ((char *)((void *)a1)) + (v64 << 3);
            *(uint32_u *)v69 = v62;
            *(float_u *)(((char *)(v69)) + 4) = v63;
            if (v59 > 1) {
                v59 = v60;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            v70 = ((struct s_145235160_0 *)(((char *)((void *)a2)) - 8));
            v71 = v70->f0x0_32;
            v72 = *(float_u *)(((char *)((void *)a2)) - 4);
            v70->f0x0_64 = a1->f0x0_64;
            v73 = (uint64_t)v70 - (uint64_t)a1;
            v74 = v73 >> 3;
            v75 = v74 - 1;
            v76 = v75 >> 1;
            if (v76 < 1) {
                v77 = 0;
            } else {
                v78 = 0;
                do {
                    v79 = ((char *)((void *)a1)) + (v78 << 4);
                    if (*(float_u *)(((char *)(v79)) + 12) > *(float_u *)(((char *)(v79)) + 20)) {
                        v77 = (v78 << 1) + 1;
                    } else {
                        v77 = (v78 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v78 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v77 << 3));
                    v78 = v77;
                } while (v78 < v76);
            }
            if (((uint8_t)v73 & 8) == 0 && v77 == v76) {
                *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v74 << 3) - 8);
                v77 = v75;
            }
            if (v77 < 1) goto continue_b109;
            for (;;) {
                v80 = v77 - 1;
                v81 = v80 >> 1;
                v82 = ((char *)((void *)a1)) + (v81 << 3);
                if (!(v72 > *(float_u *)(((char *)(v82)) + 4))) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v77 << 3)) = *(uint64_u *)v82;
                if (v80 <= 1) {
                    v77 = 0;
                    break;
                }
                v77 = v81;
            }
        continue_b109:
            v83 = ((char *)((void *)a1)) + (v77 << 3);
            *(uint32_u *)v83 = v71;
            *(float_u *)(((char *)(v83)) + 4) = v72;
            a2 = v70;
        } while (v73 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v84 = ((struct s_145235160_0 *)(((char *)((void *)a1)) + 8));
    v85 = a1;
    for (;;) {
        v86 = v84->f0x4_f32;
        v87 = v85->f0x8_64;
        v88 = v85->f0x8_32;
        if (a1->f0x4_f32 > as_f32((uint32_t)(v87 >> 32))) {
            sub_140301860(a1, v84, ((char *)((void *)v85)) + 16);
            a1->f0x0_32 = v88;
            a1->f0x4_f32 = v86;
        } else {
            if (!(*(float_u *)(((char *)((void *)v84)) - 4) > as_f32((uint32_t)(v87 >> 32)))) {
                v89 = v84;
            } else {
                v90 = v84;
                for (;;) {
                    v89 = ((struct s_145235160_0 *)(((char *)((void *)v90)) - 8));
                    v90->f0x0_64 = v89->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v90)) - 12) > v86) {
                        v90 = v89;
                    } else {
                        break;
                    }
                }
                v87 = ((uint64_t)as_u32(v86) << 32) | v88;
            }
            v89->f0x0_64 = v87;
        }
        if ((void *)&v84->f0x8_32 != a2) {
            v85 = v84;
            v84 = ((struct s_145235160_0 *)(((char *)((void *)v84)) + 8));
        } else {
            break;
        }
    }
    return;
}
