#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413753e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/140014250.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140392ef0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8030.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140b08e50.h"
#include "unsorted/140b37f20.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/14113acf0.h"
#include "unsorted/142001f20.h"
#include "unsorted/1431ad220.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f212e0.h"
#include "unsorted/144f66340.h"
#include "unsorted/144f97b70.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145402560.h"
#include "unsorted/14549f490.h"

void class_146706dd0::vf42(uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1413754a0_1 *v4;
    uint64_t local_20;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = ((char *)((void *)this)) + 184;
    v3 = local_20 + 1080;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v2))) != 0) {
        sub_140993770(((struct class_1463b6720 *)(v2)));
        sub_140993800(v2);
    }
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 376)));
    v4 = (struct s_1413754a0_1 *)sub_140bbcd70(this);
    if (v4 != NULL) {
        this->sub_1413754a0(v4, __noarg);
    }
    sub_141375480(((struct class_14633ab10 *)(((char *)((void *)this)) + 248)));
    this->f0x194_8 = this->f0x194_8 & 0x80;
    return;
}

void sub_141375480(struct s_141375480_0 *a1)
{
    struct s_1400199d0_0 *v1;

    v1 = (struct s_1400199d0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1400199d0(v1, a1); return;
    }
    return;
}

void class_146706dd0::sub_1413754a0(struct s_140001440_32 *a2, uint64_t a3)
{
    struct s_141375790_0 *v1;
    struct s_1413754a0_32 *v2;
    struct s_1413754a0_33 *v3, *v8;
    uint128_t v4, v5, v6, v7, v10, v11, v21, v25;
    float v9;
    struct s_1413754a0_34 *v12;
    int32_t v13, v14, v30, v31;
    uint32_t v15, v18, v19, v22, v23, v26, v27, v28, v29;
    uint64_t v16;
    struct s_1413754a0_35 *v17;
    void *v20, *v24, *v32;
    struct s_1400199d0_0 *v33;
    uint8_t local_88[44];

    v1 = (struct s_141375790_0 *)sub_144f664d0(a2->f0x9c_32);
    if (v1 != NULL) {
        this->f0x1c5_8 = (uint8_t)sub_141375790(v1);
        v2 = (struct s_1413754a0_32 *)sub_140bbcc00(((struct class_146707380 *)(this)), 0);
        if (v2 == NULL) {
            a3 = __clobbered_r8;
        } else {
            v3 = (struct s_1413754a0_33 *)this->f0x8_64;
            v4 = sub_140b38040(v3->f0x58_32, v3->f0x5c_32, 0.0f);
            v5 = VCALL(v2, 4)(v2, __noarg, 0.0);
            v6 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v7);
            v8 = (struct s_1413754a0_33 *)this->f0x8_64;
            v9 = as_f32((uint32_t)v6) - as_f32((uint32_t)v7);
            v10 = sub_140b38040(v8->f0x58_32, v8->f0x5c_32, v9);
            v11 = v_shuffle32x4(v5, VCALL(v2, 4)(v2, __noarg, insert128(v6, as_u32(v9), 0, 32)), 0, 4, 2, 3);
            *(uint64_u *)local_88 = v2->f0x40_64;
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = v_fmin_x86_32x4(v_fcmp_olt32x4(0, v11) & v_fdiv32x4(v_shuffle32x4(v4, v10, 0, 4, 2, 3), v11), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint32_u *)&local_88[40] = 0x7ea9dfc4;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
            v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
            v13 = *(uint32_u *)&local_88[8];
            v14 = v12->f0x1c_32 & 0x7fffffff;
            if (((v13 >= v14) | (v13 < *(int32_u *)&local_88[16])) == 0) {
                v15 = v13;
                a3 = (uint32_t)v14;
                for (;;) {
                    v16 = v12->f0x20_64;
                    if (v16 == 1 || v16 == 0xffffffffffffffe0 - (uint64_t)v12) break;
                    v17 = (struct s_1413754a0_35 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(((char *)((void *)v12)) + 32 + v16 + (uint64_t)(uint32_t)((int32_t)(v15 + *(uint32_u *)&local_88[12]) % (int32_t)a3) * 80)), 0x7ea9dfc4);
                    if (v17 != NULL && v17->f0x4_8 == 12) {
                        v18 = *(uint32_u *)&g_14ab73ba8;
                        if (v18 != 0) {
                            v19 = v17->f0x8_32;
                            v20 = *(ptr_u *)&g_14ab73bb0;
                            v21 = (uint8_t)v19 & 0x7f;
                            v22 = v19 >> 7;
                            for (;;) {
                                v23 = v22 & (v18 - 1);
                                v24 = ((char *)(v20)) + (uint64_t)v23 * 80;
                                v25 = *(uint128_t *)v24;
                                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v26 != 0) {
                                    v27 = (uint16_t)v26;
                                    for (;;) {
                                        v28 = ctz32(v27);
                                        if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 2) + 16) == v19) {
                                            if ((v28 | (v23 << 4)) == -1) goto break_1413756de;
                                            sub_141375a80(((struct s_1403c8030_0 *)(v1)), v19);
                                            goto break_1413756de;
                                        }
                                        v29 = (v27 - 1) & v27;
                                        if (v29 == 0) break;
                                        v27 = v29;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                                v22 = v23 + 1;
                            }
                        }
                    }
                break_1413756de:
                    sub_14549f490(((struct s_14549f490_0 *)(local_88)));
                    v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                    v30 = *(uint32_u *)&local_88[8];
                    v31 = v12->f0x1c_32 & 0x7fffffff;
                    if (((v30 >= *(int32_u *)&local_88[16]) & (v30 < v31)) == 0) {
                        a3 = (uint32_t)v31;
                        break;
                    }
                    v15 = v30;
                    a3 = (uint32_t)v31;
                }
            } else {
                a3 = (uint32_t)v14;
            }
        }
    }
    if ((this->f0x194_8 & 0x20) != 0) {
        sub_1413758b0(this, a2, a3);
    }
    if (this->f0x108_64 != 0) {
        v32 = (void *)sub_144d9fa40(a2->f0x9c_32);
        if (v32 != NULL) {
            v33 = (struct s_1400199d0_0 *)sub_144f124c0(v32, 0);
            if (v33 != NULL) {
                sub_1400199d0(v33, ((struct class_14633ab10 *)(((char *)((void *)this)) + 248)));
            }
        }
    }
    return;
}

int8_t sub_141375790(struct s_141375790_0 *a1)
{
    struct s_144d9e2f0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, ((void *)(a1->f0x158_64)), 0);
    if (v1 != NULL) {
        v1 = (struct s_144d9e2f0_0 *)sub_141375880(v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 1;
        }
    }
    if ((a1->f0x18_8 & 8) == 0) {
        return 1;
    }
    ((int8_t (*)(FD_ANYARGS))sub_144f97b70)(sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)), &local_9,   &v1);
    if (local_9 > 1) {
        return 1;
    }
    return 0;
}

void *sub_141375800(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144d9e2f0_0 *v2;
    uint32_t v3;
    uint32_t local_3c;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = ((struct s_1400525e0_35 *)(*(ptr_u *)(((char *)(a2)) + v1)));
            if (v2 != NULL) {
                sub_1403b5a30(v2, &local_3c);
                v3 = local_3c;
                if (v3 == *(uint32_u *)(g_1463d0460 + ((uint64_t)a3 << 2))) break;
                if (v3 == 0x45835226) break;
            }
            v1 = v1 + 16;
            if ((uint64_t)a1 << 4 == v1) {
                v2 = NULL;
                break;
            }
        }
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}

int32_t sub_141375880(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x1cec7720))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

void sub_1413758b0(void *a1, struct s_1413758b0_1 *a2, uint64_t a3)
{
    uint128_t xmm2;
    struct s_1413758b0_32 *v1;
    struct s_141375920_0 *v2;
    void *v3;
    struct s_1413758b0_33 *v4;

    v1 = (struct s_1413758b0_32 *)sub_144f12500(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141375920_0 *)sub_144f124c0(((void *)(v1->f0x30_64)), 0);
        sub_141375920(v2, xmm2, (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 453));
    }
    v3 = ((char *)(a1)) + 404;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
    v4 = (struct s_1413758b0_33 *)sub_144f664d0(a2->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x18_8 = v4->f0x18_8 & 0xdf;
    }
    return;
}

void sub_141375920(struct s_141375920_0 *a1, uint128_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141375920_34 *v2;
    uint32_t local_2c;

    v1 = a1->f0x308_32;
    if ((int16_t)v1 < 0) {
        return;
    }
    if (((f32_lessgreater(as_f32((uint32_t)a2), 0.0f) | f32_unordered(as_f32((uint32_t)a2), 0.0f)) & (uint8_t)((v1 >> 14) & 1)) != 0) {
        return;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xcb073f10, a2);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x866549bc, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x8db015db, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x7af4ccbd, 1);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x4216f90e);
    v2 = (struct s_141375920_34 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x1d0_64 + 8) + 156));
    if (v2 != NULL) {
        sub_14113acf0(((void *)(v2->f0x30_64)));
    }
    if ((!(as_f32((uint32_t)a2) > 0.0f) | (uint8_t)a3) != 0 || (a1->f0x309_8 & 0x30) == 0) {
        sub_142001f20(a1);
    } else {
        sub_1431b0a30(((struct s_1400525e0_33 *)(a1)), &local_2c);
        sub_1431b0a70(a1, local_2c);
    }
    a1->f0x308_32 = (a1->f0x308_32 & 0xffff0fff) | 0x4000;
    return;
}

void sub_141375a80(struct s_141375a80_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v33;
    void *v2, *v6, *v18, *v27;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31;

    v1 = a1->f0x180_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x188_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != a2) goto continue_141375aef;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 144;
                    v18 = ((char *)(v2)) + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = 0;
                        for (;;) {
                            v23 = (uint64_t)v18 + (v22 << 3) + 16;
                            v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                            if ((v13 < v24 ? (uint32_t)v15 : 0) + (v13 - v24) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                            v22 = v22 + 1;
                            if (v21 == v22) {
                                v25 = v21;
                                goto L_b21;
                            }
                        }
                        v26 = v14;
                        v27 = ((char *)(v2)) + (uint64_t)v13 * 144;
                        *(uint8_t *)(((char *)(v27)) + v26) = *(uint8_t *)(((char *)(v18)) + v22);
                        *(uint64_u *)(((char *)(v27)) + (v26 << 3) + 16) = *(uint64_u *)v23;
                        v2 = (void *)a1->f0x188_64;
                        v18 = ((char *)(v2)) + v17;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 == 0 ? 16 : ctz32(v29);
                    } else {
                        v25 = v21;
                        v22 = v14;
                    }
                    v30 = v25 - 1;
                    if (v30 != (uint32_t)v22) {
                        v31 = (uint32_t)v22;
                        *(uint8_t *)(((char *)(v18)) + v31) = *(uint8_t *)(((char *)(v18)) + v30);
                        *(uint64_u *)(((char *)(v18)) + (v31 << 3) + 16) = *(uint64_u *)(((char *)(v18)) + ((uint64_t)v30 << 3) + 16);
                        v2 = (void *)a1->f0x188_64;
                        v13 = v16;
                        v14 = v30;
                    } else {
                        v13 = v16;
                        v14 = v22;
                    }
                L_b21:
                    if ((uint32_t)v25 != 16) break;
                    v32 = a1->f0x180_32;
                    v12 = (v12 + 1) & (v32 - 1);
                    v15 = v32;
                }
                *(uint8_t *)(((char *)(v2)) + (uint64_t)v13 * 144 + v14) = 128;
                a1->f0x184_32 = a1->f0x184_32 - 1;
                return;
            continue_141375aef:
                v33 = (v9 - 1) & v9;
                v9 = v33;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
