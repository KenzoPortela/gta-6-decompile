#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ffff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/140430870.h"
#include "unsorted/1404f4210.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140803e20.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140901c60.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1410a4240.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142239c30.h"
#include "unsorted/1422db770.h"
#include "unsorted/143097360.h"
#include "unsorted/14343ae30.h"
#include "unsorted/1436a5480.h"
#include "unsorted/1436a54f0.h"
#include "unsorted/1436ffd70.h"
#include "unsorted/14383b2d0.h"
#include "unsorted/1446ec5b0.h"
#include "unsorted/1446f3d60.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbd2b0.h"
#include "unsorted/145069f10.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/145072460.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/145338810.h"
#include "unsorted/14541a710.h"
#include "unsorted/145ca3af0.h"

void class_1464d67f0__vf58(uint64_t a1, void *a2)
{
    sub_143700a90(a2); return;
}

void class_1464d67f0__vf59(uint64_t a1, void *a2)
{
    sub_143700a60(*(uint32_u *)(*(uint64_u *)a2 + 156)); return;
}

void class_1464d67f0__vf61(void)
{
    struct s_143700010_32 *v1;
    struct s_143700010_33 *v2;
    struct s_143700010_34 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_143700010_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143700010_34 *)v2->f0x1098_64;
            if (v3 != NULL) {
                v3->f0x426_8 = 1;
            }
        }
    }
    return;
}

void class_1464d67f0::vf62(struct s_140001440_32 *a2)
{
    uint32_t v1, v16, v17, v18;
    struct s_143700050_32 *v2;
    struct s_143700050_33 *v3;
    void *v4, *v12, *v13;
    struct s_143700050_34 *v5;
    struct s_143700050_35 *v6;
    uint64_t v7, v8, v9, v11, v19, v20, v21;
    bool v10, v22;
    struct class_146216120 *v14;
    struct s_143700050_36 *v15;
    struct s_143700050_37 *v23;
    uint8_t local_68[64];

    if (this->f0x78_32 != 1) {
        this->vt->vf61(this, this->f0x1f0_64); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_143700050_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143700050_33 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)v3)) + 320;
    if ((uint8_t)sub_140563400(((struct s_140563400_0 *)(v4))) == 0) {
        return;
    }
    v5 = (struct s_143700050_34 *)sub_144dd7540(v1);
    if (v5 != NULL && (v5->f0x3a_8 & 4) == 0) {
        v3->f0x426_8 = 0;
        if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v7 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) break;
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = v6->f0x20_64;
                v10 = v7 == v9;
                v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                if (v7 == v9) {
                    v6->f0x10_32 = v6->f0x10_32 + 1;
                    v11 = v6->f0x28_64 + v8;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                    v12 = (void *)v6->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
                    if (v6->f0x18_64 != 0) {
                        sub_14004c030(v6, v13);
                    }
                    ((struct class_1466699e0 *)((struct class_1466699e0 *)v13))->ctor(((struct s_140563400_0 *)(v4)));
                    v14 = (struct class_146216120 *)sub_140871a00();
                    if (v14 != NULL) {
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_68)));
                        ((struct class_146216120 *)(v14))->ctor(3, ((struct s_1400016d0_33 *)(v13)), 0, 405, ((uint64_t)(local_68)), 0, 0, 0);
                        sub_140871790(a2->f0x9c_32, v14);
                        goto L_b20;
                    }
                    sub_1446f3d60(((struct class_1466699e0 *)(v13)));
                    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v16 = ((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32;
                    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                    v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                    v19 = v15->f0x20_64;
                    v15->f0x10_32 = v15->f0x10_32 - 1;
                    v20 = v18 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v18 & 0xfffe0000);
                        v21 = v15->f0x20_64;
                        v22 = v19 == v21;
                        v15->f0x20_64 = v22 ? (v19 & 0xffffffff00000000) + v20 + 0x100000000 : v21;
                        if (v19 != v21) {
                            v19 = v22 ? v19 : v21;
                        } else {
                            break;
                        }
                    }
                    if (v15->f0x18_64 == 0) goto L_b20;
                    sub_140189080(v15, v13);
                    goto L_b20;
                }
                v7 = v10 ? v7 : v9;
            }
            __trap("bp");
        }
    }
L_b20:
    v23 = (struct s_143700050_37 *)this->f0x1f0_64;
    if (v23 != NULL) {
        sub_1422dc2b0(((struct s_14042d0f0_0 *)(v23->f0xc40_64)), this->f0x7a0_32);
        sub_1422dc2f0(((struct s_14042d0f0_0 *)(*(uint64_u *)(this->f0x1f0_64 + 3136))), this->f0x7a4_32);
    }
    return;
}

void class_1464d67f0__vf63(uint64_t a1, struct s_143700300_1 *a2)
{
    struct s_143700300_32 *v1;
    struct s_143700300_33 *v2;

    v1 = (struct s_143700300_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143700300_33 *)v1->f0x1098_64;
        if (v2 != NULL) {
            v2->f0x424_8 = 1;
        }
    }
    return;
}

void class_1464d67f0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_143700330_33 *v1;
    struct s_143700330_34 *v2;
    uint32_t v3, v7, v8, v9, v12, v16, v17;
    uint64_t v4, v11, v13;
    struct s_140970080_1 *v5;
    struct s_143700330_35 *v6;
    uint128_t v10, v18, v19, v20;
    struct s_14096b6e0_1 *v14;
    struct s_143700330_36 *v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if ((uint8_t)this->vt->vf43(this)   == 0) {
        return;
    }
    v1 = (struct s_143700330_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143700330_34 *)v1->f0x1098_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140563400(((struct s_140563400_0 *)(((char *)((void *)v2)) + 320))) == 0) {
        return;
    }
    v3 = v2->f0x180_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140970080_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = v2->f0x1f8_32;
    if (v9 == -1) {
        local_c8 = u128(0x3f80000000000000, 0x0);
        local_88 = 0;
        sub_14383b2d0(v5, &local_88, &local_c8, v2->f0x1e0_32);
        v10 = local_88;
        local_a8 = local_c8;
        local_98 = v10;
        sub_140970570(&local_78, v5, ((struct s_140005a50_0 *)(&local_98)), ((struct s_140006c10_32 *)(&local_a8)));
        v11 = (uint64_t)&local_78;
    } else {
        sub_14096f920(&local_78, v5, v9);
        v11 = (uint64_t)&local_78;
    }
    local_d8 = *(uint128_t *)(v11 + 48);
    v12 = this->f0x58_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (struct s_14096b6e0_1 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
        }
    }
    sub_14096b6e0(((struct s_1400ff690_0 *)(a2)), v14, &local_d8, 1);
    a2->f0xaf_8 = (uint8_t)sub_1437008c0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)));
    sub_144fa06b0(((struct s_1401013c0_1 *)(a2)), ((uint64_t)(&local_78)));
    local_b8 = *(uint128_t *)(*(uint64_u *)a3 + 112);
    sub_144dc3790(&local_b8, &local_c8);
    v18 = v_fsub32x4(local_c8, local_78);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    this->f0x988_32 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    return;
}

int32_t class_1464d67f0::vf74(void *a2)
{
    struct s_1437005b0_33 *v1;
    float v2;
    struct s_1437005b0_34 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1437005b0_35 *v6;
    void *v9, *v10;

    if (this->f0x981_8 != 1) {
        return 1;
    }
    v1 = (struct s_1437005b0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v3 = (struct s_1437005b0_34 *)v1->f0x1098_64;
    if (v3 == NULL) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v4 = v3->f0x180_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        v2 = 100.0f;
    } else {
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            v2 = 100.0f;
        } else {
            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
            if (*(uint8_t *)(((char *)(v10)) + 48) != 2) {
                v2 = 100.0f;
            } else {
                v2 = *(float_u *)(g_146172f00 + ((uint64_t)((uint8_t)(*(uint8_t *)(((char *)(v10)) + 250) - 9) < 3) << 2));
            }
        }
    }
    return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
}

float class_1464d67f0::vf96()
{
    if (this->f0x981_8 != 0 || this->f0x982_8 == 1) {
        return -1.0f;
    }
    return 10.0f;
}

float class_1464d67f0::vf97()
{
    if (this->f0x981_8 != 0 || this->f0x982_8 == 1) {
        return -1.0f;
    }
    return 4.0f;
}

int8_t class_1464d67f0::vf146(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143700700_32 *v1;
    uint8_t v2, v11;
    struct s_143700700_33 *v3;
    uint32_t v4, v7, v8, v13, v15, v16, v17;
    uint64_t v5;
    struct s_143700700_34 *v6;
    void *v9;
    struct s_144fbd2b0_0 *v10;
    uint128_t v12;
    struct s_143700700_36 *v14;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_143700700_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143700700_33 *)v1->f0x1098_64;
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_140563400(((struct s_140563400_0 *)(((char *)((void *)v3)) + 320))) == 0) {
            v2 = 0;
        } else {
            v4 = v3->f0x1c8_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    v2 = 0;
                } else {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                        return 0;
                    }
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        return 0;
                    }
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        return 0;
                    }
                    if (*(uint8_t *)(((char *)(v9)) + v6->f0x8_32 * (uint32_t)v5 + 48) != 2) {
                        v2 = 0;
                    } else {
                        v10 = (struct s_144fbd2b0_0 *)this->f0x1f0_64;
                        v11 = *(uint8_t *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 250) - 5;
                        if (v10 == NULL) {
                            v12 = 0;
                        } else {
                            v12 = *(uint32_u *)(((char *)(sub_144fbd2b0(v10))) + 20);
                        }
                        v13 = v3->f0x180_32;
                        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        v15 = v13 & 0x1ffff;
                        v16 = v14->f0x30_32;
                        v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                        sub_14096c770(local_88, ((struct s_1400016d0_33 *)((((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) != 0 ? 0 : v15 * v14->f0x8_32 + v14->f0x0_64)), v3->f0x1e0_32, 0, 0);
                        local_98 = *(uint128_t *)&local_88[48];
                        sub_1436a55a0(a2, &local_98, v11 < 2, v12, a3, a4);
                        v2 = 1;
                    }
                }
            } else {
                v2 = 0;
            }
        }
    }
    return v2;
}

int8_t sub_1437008c0(struct s_1437008c0_0 *a1)
{
    uint32_t v1, v7, v10, v11, v12, v14, v16, v17, v18;
    struct s_1437008c0_32 *v2;
    uint8_t v3;
    struct s_1437008c0_33 *v4;
    struct s_1437008c0_34 *v5;
    struct s_1437008c0_35 *v6;
    uint64_t v8, v13, v19, v20;
    struct s_1437008c0_36 *v9;
    struct s_1437008c0_37 *v15;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1437008c0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1437008c0_33 *)v2->f0x1098_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1437008c0_34 *)sub_144dd7540(v1);
            if (v5 != NULL) {
                if ((v5->f0x3a_8 & 4) != 0) {
                    return 1;
                }
            }
            v6 = (struct s_1437008c0_35 *)sub_140563400(((struct s_140563400_0 *)(((char *)((void *)v4)) + 320)));
            if ((uint8_t)(uint64_t)v6 != 0) {
                if (v4->f0x1f8_32 == -1) {
                    return 1;
                }
                v7 = v4->f0x180_32;
                v8 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
                v10 = v7 & 0x1ffff;
                v11 = v7 >> 22;
                v12 = v9->f0x30_32;
                v13 = (uint64_t)v10 << 2;
                v14 = *(uint32_u *)(v9->f0x28_64 + v13);
                if (*(uint8_t *)((((v11 ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v12) ^ v12)) != 0 ? 0 : v9->f0x8_32 * v10 + v9->f0x0_64) + 48) != 2) {
                    return 0;
                }
                if (v10 == 0x1ffff) {
                    v6 = NULL;
                } else {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
                    if (v15 == NULL) {
                        v6 = NULL;
                    } else {
                        v16 = v15->f0x30_32;
                        v17 = *(uint32_u *)(v15->f0x28_64 + v13);
                        v6 = (struct s_1437008c0_35 *)(((v11 ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v10 * v15->f0x8_32 + v15->f0x0_64 : 0);
                    }
                }
                if ((v6->f0xfa_8 & 0xfe) == 12) {
                    return 1;
                }
                v18 = v6->f0x9c_32;
                v6 = (struct s_1437008c0_35 *)sub_14506c670(((struct s_14006bfa0_0 *)(v6->f0x20_64)), v18);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    return 1;
                }
                v6 = (struct s_1437008c0_35 *)sub_144eb3780(v18);
                if (v6 == NULL) {
                    return 0;
                }
                if ((int8_t)v6->f0x12_8 < 0) {
                    return 1;
                }
                v19 = ((uint64_t)(sub_144eb37f0(((char *)((void *)v6)) + 64)));
                if (v19 == 0) {
                    return 0;
                }
                v20 = sub_1450a0e20(a1, ((void *)(v19)));
                if ((uint8_t)v20 != 0) {
                    return 1;
                }
                return 0;
            }
            v3 = 0;
        }
    }
    return v3;
}

void sub_143700a60(uint32_t a1)
{
    sub_14541a710(a1, ((void *)(*(uint64_u *)(((char *)(sub_144da6540(a1))) + 4200) + 256)), 0); return;
}

void sub_143700a90(void *a1)
{
    struct s_143700a90_33 *v1;
    struct s_143700a90_34 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_143700a90_35 *v5;
    void *v8, *v14;
    struct s_143700a90_36 *v9;
    struct s_143700a90_37 *v10;
    uint128_t v11, v12, v13, v15, v16, v17;
    struct s_143700a90_32 *v18;
    uint128_t local_448;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[216];

    v1 = (struct s_143700a90_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143700a90_34 *)v1->f0x1098_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x180_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_143700a90_36 *)sub_144eb3780(*(uint32_u *)(((char *)(v8)) + v5->f0x8_32 * (uint32_t)v4 + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_143700a90_37 *)sub_1410a4240(v9->f0x8_64, v9->f0xf40_32, v2->f0x1e0_32);
    if (v10 != NULL) {
        if (*(uint8_t *)(((char *)(v8)) + v5->f0x8_32 * (uint32_t)v4 + 48) != 2) {
            v11 = 0;
        } else {
            v12 = v10->f0x20_32;
            v13 = v10->f0x28_32;
            v14 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
            v15 = *(uint128_t *)(((char *)(v14)) + 112);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v10->f0x24_32;
            v11 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 80), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 64), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15))));
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
        *(uint32_u *)&local_438[144] = 0x687b2bd4;
        local_448 = v11;
        sub_145338810(((struct s_1401013c0_1 *)(local_438)), &local_448);
        sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 75, 300, ((uint64_t)(local_438)), 1, 1);
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        sub_1452a2530(v18, ((void *)(*(uint64_u *)(((char *)(sub_144da6540(v18->f0x9c_32))) + 4200) + 256)), ((struct s_1401013c0_1 *)(local_298)), 1);
        sub_1452a2430(local_110);
        sub_1452a2430(local_2b0);
    }
    return;
}
