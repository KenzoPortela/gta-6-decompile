#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142945600.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004220.h"
#include "unsorted/140004380.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003b570.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14006a390.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f1680.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400f8c10.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14013f4b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140164480.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402af490.h"
#include "unsorted/14037bd30.h"
#include "unsorted/140386b20.h"
#include "unsorted/1403930b0.h"
#include "unsorted/140440660.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407e4b60.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140936a60.h"
#include "unsorted/140bbed00.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140cf2420.h"
#include "unsorted/140cf2560.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140d8c280.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140e14270.h"
#include "unsorted/140e5f1b0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/14104efe0.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/14116e280.h"
#include "unsorted/1411dda40.h"
#include "unsorted/141244e40.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1416b0e20.h"
#include "unsorted/141702a90.h"
#include "unsorted/14178a960.h"
#include "unsorted/141922710.h"
#include "unsorted/141a49660.h"
#include "unsorted/141b15580.h"
#include "unsorted/141b156e0.h"
#include "unsorted/14226d600.h"
#include "unsorted/142945070.h"
#include "unsorted/142945470.h"
#include "unsorted/142a58930.h"
#include "unsorted/142a777e0.h"
#include "unsorted/142f65de0.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144d96640.h"
#include "unsorted/144d96650.h"
#include "unsorted/144d96660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e91b90.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145024b40.h"
#include "unsorted/14509a740.h"
#include "unsorted/14513b9d0.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/14530aaa0.h"
#include "unsorted/145389130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145758240.h"
#include "unsorted/14583fec0.h"
#include "unsorted/1459f6ef0.h"

struct class_146302db0 *class_146302db0::deleting_dtor(uint32_t a2)
{
    struct class_146302db0 *self = this;
    struct s_142945600_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142945600_33 *v5;
    struct s_142945600_34 *v6;
    struct s_142945600_35 *v7, *v8;
    struct s_142945600_36 *v9, *v10;
    struct s_142945600_37 *v11;

    self->vt = ((struct class_146302db0_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_142945600_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142945600_32 *)self->f0x38_64;
        v3 = v1 == v2;
        self->f0x38_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_142945600_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142945600_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142945600_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142945600_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_142945600_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142945600_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_142945600_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142945600_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

void class_146302db0::vf1()
{
    struct s_142945700_34 *v1;
    uint8_t v2, v6, v15;
    struct s_142945700_35 *v3;
    int8_t v4;
    uint64_t v5, v8;
    void *v7, *v9;
    uint128_t v10, v11, v12;
    float v13, v14;
    int64_t v16, v17;
    uint128_t local_38;

    v1 = ((struct s_142945700_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 8)));
    this->f0x48_64 = (uint64_t)v1;
    this->f0x50_64 = (uint64_t)v1 + 0x17cd0;
    v2 = v1->f0x2f9c0_32;
    sub_144ec8b40();
    v3 = (struct s_142945700_35 *)sub_14178a960();
    v4 = v3->f0x412_8;
    v5 = (uint64_t)v1 + ((uint32_t)v4 >> 3) + 0x2f988;
    *(uint8_t *)v5 = *(uint8_t *)v5 | (1 << (v4 & 7));
    if ((v2 & 6) != 0) {
        if (v1->f0x2f9f4_32 == 0) {
            v6 = 1;
        } else {
            v7 = (void *)sub_142a5d320();
            sub_144ec8b40();
            v8 = ((uint64_t)(sub_145389130()));
            VCALL(v7, 2)(v7, &local_38, v8);
            v9 = (void *)v1->f0x2f9f8_64;
            v10 = v_fsub32x4(local_38, *(uint128_u *)(((char *)(v9)) + 16));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v6 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) > 10.0f);
        }
        v15 = ((v2 & 2) == 0) | v6;
        if ((v2 & 4) != 0) {
            this->f0x40_8 = 0;
            if (v15 != 0) {
                v16 = 0;
                v17 = 1;
                sub_142945ce0(((struct s_142945b30_0 *)(this)), v16, v17);
                return;
            }
        } else {
            this->f0x40_8 = 1;
            if (v15 != 0) {
                sub_142945b30(((struct s_142945b30_0 *)(this)));
                sub_142945c70(((struct s_142945b30_0 *)(this)));
                return;
            }
        }
        v16 = 0xffffffff;
        v17 = 0;
        sub_142945ce0(((struct s_142945b30_0 *)(this)), v16, v17);
        return;
    }
    if ((v2 & 1) != 0) {
        sub_142945880(((struct s_142945700_34 *)(this->f0x48_64)));
    }
    sub_142945b30(((struct s_142945b30_0 *)(this)));
    sub_142945c70(((struct s_142945b30_0 *)(this)));
    this->f0x40_8 = 1;
    return;
}

void sub_142945880(struct s_142945880_0 *a1)
{
    uint32_t v1, v29, v30, v31, v32;
    void *v2, *v10, *v28, *v33;
    uint128_t v3, v4, v5, v6, v9, v16, v17, v18, v19, v20, v21, v25, v26;
    float v7, v8, v11, v22, v23, v24;
    uint64_t v12, v13, v14, v15, v27, v34;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x2f9f4_32;
    if (v1 == 0) {
        return;
    }
    local_b8 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if ((int32_t)v1 < 2) {
        return;
    }
    if (v1 == 2) {
        return;
    }
    v2 = (void *)a1->f0x2f9f8_64;
    v3 = local_c8;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 16), v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = *(uint128_t *)(((char *)(v2)) + 48);
    v10 = ((char *)(v2)) + 80;
    v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7));
    v12 = 1;
    v13 = 0x100000000;
    v14 = 2;
    v15 = 0;
    do {
        v16 = *(uint128_t *)v10;
        v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v9), v_fsub32x4(v16, v3)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fsub32x4(v9, v3);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) goto continue_b10;
        v24 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22));
        if (!(v11 > v24)) goto continue_b10;
        if (v12 >= v1 - 2) {
            v15 = (uint32_t)v12;
        } else {
            v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, *(uint128_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v13 << 5) + 16)), v_fsub32x4(v16, v9)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v15 = !(0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) ? (uint32_t)v12 : (uint32_t)v14;
        }
        v11 = v24;
    continue_b10:
        v12 = v12 + 1;
        v9 = v16;
        v10 = ((char *)(v10)) + 32;
        v13 = v13 + 1;
        v14 = v14 + 1;
    } while (v1 - 1 != v12);
    if ((uint32_t)v15 == 0) {
        return;
    }
    if (v1 <= (uint32_t)v15) {
        a1->f0x2f9f4_32 = 0;
    } else {
        v27 = (uint32_t)v15;
        v28 = ((char *)(v2)) + ((uint64_t)(uint32_t)(v15 - 1) << 5);
        v29 = *(uint32_u *)v28;
        v30 = *(uint32_u *)(((char *)(v28)) + 4);
        memmove(v2, ((char *)(v2)) + (v27 << 5), (v1 - v27) << 5);
        v31 = a1->f0x2f9f4_32;
        v32 = v31 - (uint32_t)v15;
        a1->f0x2f9f4_32 = v32;
        if (v31 != (uint32_t)v15) {
            v33 = (void *)a1->f0x2f9f8_64;
            v34 = v32;
            do {
                *(uint32_u *)v33 = *(uint32_u *)v33 - (v30 + v29);
                v33 = ((char *)(v33)) + 32;
                v34 = v34 - 1;
            } while (v34 != 0);
        }
    }
    return;
}

void sub_142945b30(struct s_142945b30_0 *a1)
{
    struct s_142945b30_32 *v1;
    int32_t v2;
    int64_t v3, v5;
    struct s_142945b30_33 *v4, *v7, *v11;
    uint64_t v6, v14, v18;
    void *v8, *v10, *v15, *v19;
    uint32_t v9, v13, v16, v17;
    uint128_t v12;

    v1 = (struct s_142945b30_32 *)a1->f0x48_64;
    v2 = v1->f0x2f9f4_32;
    if (v2 < 1) {
        v3 = (uint32_t)v2;
        v4 = (struct s_142945b30_33 *)a1->f0x50_64;
        v4->f0x0_32 = v4->f0x0_32 + (uint32_t)v3;
        return;
    }
    v5 = 0;
    v6 = 16;
    do {
        v7 = (struct s_142945b30_33 *)a1->f0x50_64;
        v8 = (void *)v1->f0x2f9f8_64;
        v9 = v7->f0x0_32 + (uint64_t)v5;
        *(uint32_u *)(((char *)((void *)v7)) + ((uint64_t)v9 << 2) + 0xa0a0) = 0xffffffff;
        v10 = ((char *)(v8)) + v6;
        *(uint128_t *)(a1->f0x50_64 + ((uint64_t)v9 << 4) + 144) = *(uint128_t *)v10;
        *(uint8_t *)(a1->f0x50_64 + v9 + 0x172b4) = 0;
        v11 = (struct s_142945b30_33 *)a1->f0x50_64;
        v12 = *(uint128_t *)v10;
        v13 = v11->f0x64_32;
        if (v13 != v11->f0x60_32) {
            v14 = v13;
            v15 = (void *)v11->f0x68_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(16, (uint64_t)v16 << 5);
            v17 = v11->f0x64_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(v11->f0x68_64)), (uint64_t)v17 << 5);
            }
            v18 = v11->f0x68_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v11->f0x68_64 = (uint64_t)v15;
            v11->f0x60_32 = v16;
            v14 = v11->f0x64_32;
        }
        v5 = v5 + 1;
        v11->f0x64_32 = v14 + 1;
        v19 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 5);
        *(uint32_u *)v19 = v9;
        *(uint32_u *)(((char *)(v19)) + 4) = 1;
        *(uint128_t *)(((char *)(v19)) + 16) = v12;
        v3 = (int32_t)v1->f0x2f9f4_32;
        v6 = v6 + 32;
    } while (v5 < v3);
    v4 = (struct s_142945b30_33 *)a1->f0x50_64;
    v4->f0x0_32 = v4->f0x0_32 + (uint32_t)v3;
    return;
}

void sub_142945c70(struct s_142945c70_0 *a1)
{
    struct s_142945c70_32 *v1;

    v1 = (struct s_142945c70_32 *)sub_14294c690(((struct s_1429450a0_0 *)(a1->f0x8_64)));
    v1->f0x40_64 = a1->f0x50_64;
    *(uint64_u *)(((char *)((void *)v1)) + 80) = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)v1)) + 88) = 0x477a0000477a0000;
    if (a1->f0x40_8 == 0 && (*(uint8_t *)(a1->f0x50_64 + 0x17cb8) & 2) == 0) {
        v1->f0x60_32 = (uint32_t)sub_142a79280(((char *)(sub_1409370d0())) + 408);
    }
    sub_142a7bfa0(a1, ((struct s_140059e60_1 *)(v1))); return;
}

struct s_142945ce0_0 *sub_142945ce0(struct s_142945ce0_0 *a1, int32_t a2, int32_t a3)
{
    struct s_142945ce0_32 *v1;
    int32_t v2;
    struct s_142945ce0_33 *v3;
    void *v4, *v6, *v15, *v19;
    uint32_t v5, v9, v10, v13, v16, v17;
    uint64_t v7, v14, v18;
    struct s_142945ce0_34 *v8, *v11;
    uint128_t v12;
    uint128_t local_68;

    if (((a3 < -1) | (a2 < -1)) != 0) {
        return ((struct s_142945b30_0 *)(sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0)));
    }
    v1 = (struct s_142945ce0_32 *)a1->f0x48_64;
    v2 = v1->f0x2f9f4_32;
    if (((v2 > a2) & (v2 > a3)) == 0) {
        return ((struct s_142945b30_0 *)(sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0)));
    }
    v3 = (struct s_142945ce0_33 *)sub_142945ee0(((struct s_1429450a0_0 *)(a1->f0x8_64)));
    v4 = ((char *)((void *)v3)) + 64;
    v3->f0x70_64 = a1->f0x50_64;
    v3->f0x20_64 = 0;
    sub_142946160(a1, ((char *)((void *)v3)) + 32);
    v3->f0x18_64 = (uint64_t)a1;
    v5 = *(uint32_u *)a1->f0x50_64;
    if (a2 == -1) {
        v6 = (void *)sub_142a5d320();
        sub_144ec8b40();
        v7 = ((uint64_t)(sub_145389130()));
        VCALL(v6, 2)(v6, &local_68, v7);
        *(uint128_t *)v4 = local_68;
        *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)(v1->f0x2f9f8_64 + ((uint64_t)(uint32_t)a3 << 5) + 16);
    } else {
        *(uint128_t *)v4 = *(uint128_t *)(v1->f0x2f9f8_64 + ((uint64_t)(uint32_t)a2 << 5) + 16);
        *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)(v1->f0x2f9f8_64 + ((uint64_t)(uint32_t)a3 << 5) + 16);
        v8 = (struct s_142945ce0_34 *)a1->f0x50_64;
        v9 = v8->f0x0_32;
        if (v9 != 0) {
            v10 = v9 - 1;
            v8->f0x0_32 = v10;
            v3->f0x60_32 = *(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)v10 << 2) + 0xa0a0);
        }
    }
    v11 = (struct s_142945ce0_34 *)a1->f0x50_64;
    v12 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v13 = v11->f0x64_32;
    if (v13 != v11->f0x60_32) {
        v14 = v13;
        v15 = (void *)v11->f0x68_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(16, (uint64_t)v16 << 5);
        v17 = v11->f0x64_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(v11->f0x68_64)), (uint64_t)v17 << 5);
        }
        v18 = v11->f0x68_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v11->f0x68_64 = (uint64_t)v15;
        v11->f0x60_32 = v16;
        v14 = v11->f0x64_32;
    }
    v11->f0x64_32 = v14 + 1;
    v19 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 5);
    *(uint32_u *)v19 = v5;
    *(uint32_u *)(((char *)(v19)) + 4) = 1;
    *(uint128_t *)(((char *)(v19)) + 16) = v12;
    a1->f0x44_32 = a3;
    return a1;
}

struct class_146302df0 *sub_142945ee0(struct s_142945ee0_0 *a1)
{
    struct class_146302df0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_146302df0 *)sub_144f97130(128);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146302df0_vtbl *)((void *)&g_146302df0));
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        v1->f0x60_64 = 0xffffffffffffffff;
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v4 = a1->f0x10_32;
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (v3 != NULL) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

void sub_1429460d0(struct s_1429460d0_0 *a1, struct s_1429460d0_1 *a2)
{
    struct s_1429460d0_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    struct s_1429460d0_33 *v5;
    int32_t v6;

    if ((uint8_t)sub_1408a62e0(a2->f0x10_32) == 0) {
        sub_142945c70(a1); return;
    }
    v1 = (struct s_1429460d0_32 *)a1->f0x50_64;
    v2 = v1->f0x64_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x68_64;
        if (v3 != NULL) {
            v4 = ((char *)(v3)) + ((uint64_t)(v2 - 1) << 5);
            if (*(uint32_u *)(((char *)(v4)) + 4) != 0) {
                sub_1407e5920(((struct s_1407e5600_0 *)(v4)), v1->f0x0_32 - *(uint32_u *)v4);
            }
        }
    }
    v5 = (struct s_1429460d0_33 *)a1->f0x48_64;
    if ((v5->f0x2f9c0_8 & 4) != 0) {
        v6 = a1->f0x44_32;
        if (v6 < (int32_t)(v5->f0x2f9f4_32 - 1)) {
            sub_142945ce0(a1, (uint32_t)v6, (uint32_t)(v6 + 1)); return;
        }
    } else {
        sub_142945b30(a1);
    }
    sub_142945c70(a1); return;
}

void *sub_142946160(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1429460d0;
    return a1;
}

struct class_146302d60 *sub_142946170(struct class_146302d60 *a1, uint32_t a2)
{
    struct s_142946170_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142946170_33 *v5;
    struct s_142946170_34 *v6;
    struct s_142946170_35 *v7, *v8;
    struct s_142946170_36 *v9, *v10;
    struct s_142946170_37 *v11;

    a1->vt = ((struct class_146302d60_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_142946170_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142946170_32 *)a1->f0x38_64;
        v3 = v1 == v2;
        a1->f0x38_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 24;
            v5 = (struct s_142946170_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142946170_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142946170_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142946170_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x28_64 = 0;
                v8 = (struct s_142946170_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142946170_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0x30_64 = 0;
                    v10 = (struct s_142946170_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142946170_37 *)a1->f0x28_64;
                    *(ptr_u *)(a1->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x30_64;
                    *(uint128_u *)&a1->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_146302df0::vf1()
{
    struct s_142946270_33 *v1;
    struct s_142946270_35 *v2;
    struct s_142946270_36 *v3;
    int8_t v4;
    uint64_t v5, v6, v10;
    uint8_t v7;
    void *v8, *v11, *v12;
    struct s_142946270_37 *v9;
    uint128_t local_48;

    v1 = (struct s_142946270_33 *)this->f0x70_64;
    v2 = ((struct s_142946270_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 8)));
    sub_144ec8b40();
    v3 = (struct s_142946270_36 *)sub_14178a960();
    v4 = v3->f0x412_8;
    v5 = (uint32_t)v4 >> 3;
    if (((uint32_t)*(uint8_t *)(((char *)((void *)v3)) + v5 + 1043) >> ((uint32_t)(uint8_t)v4 & 7)) & 1) {
        v6 = (uint64_t)v1 + v5 + 0x17cb8;
        *(uint8_t *)v6 = *(uint8_t *)v6 | (1 << (v4 & 7));
    }
    v7 = v1->f0x17cb8_8;
    v8 = ((char *)((void *)this)) + 64;
    if ((v7 & 1) != 0) {
        v9 = (struct s_142946270_37 *)sub_142946460(((struct s_1429450a0_0 *)(this->f0x8_64)));
        *(uint128_t *)(((char *)((void *)v9)) + 64) = *(uint128_t *)v8;
        *(uint128_t *)(((char *)((void *)v9)) + 80) = *(uint128_t *)(((char *)((void *)this)) + 80);
        v9->f0x60_32 = this->f0x60_32;
        v9->f0x64_32 = this->f0x64_32;
        v9->f0x94_32 = v2->f0x2f99c_32;
        v9->f0x98_32 = v2->f0x2fad0_32;
        sub_144ec8b40();
        v10 = ((uint64_t)(sub_145389130()));
        if (v10 != 0) {
            v11 = (void *)sub_142a5d320();
            VCALL(v11, 3)(v11, &local_48, v10);
            *(uint128_t *)(((char *)((void *)v9)) + 112) = local_48;
        }
        v9->f0x9c_32 = v2->f0x2f9c4_32;
        v9->f0xa0_64 = v2->f0x2f9c8_64;
        v9->f0xa8_32 = v2->f0x2f9d0_32;
        v9->f0xac_64 = v2->f0x2f9d4_64;
        v9->f0xb4_32 = v2->f0x2f9dc_32;
        v9->f0xb8_64 = v2->f0x2f9e0_64;
        v9->f0xc0_32 = v2->f0x2f9e8_32;
        v9->f0xc4_32 = v2->f0x2f9ec_32;
        v9->f0x90_8 = (v2->f0x2f9bc_8 >> 3) & 1;
        v12 = ((char *)((void *)v9)) + 208;
    } else {
        if ((v7 & 2) == 0) {
            sub_142a7bf90(((struct class_146302dd0 *)(this)), 0); return;
        }
        v9 = (struct s_142946270_37 *)sub_142946630(((struct s_1429450a0_0 *)(this->f0x8_64)));
        *(uint128_t *)(((char *)((void *)v9)) + 64) = *(uint128_t *)v8;
        *(uint128_t *)(((char *)((void *)v9)) + 80) = *(uint128_t *)(((char *)((void *)this)) + 80);
        v12 = ((char *)((void *)v9)) + 96;
    }
    *(ptr_u *)v12 = v1;
    sub_142a7bfa0(this, ((struct s_140059e60_1 *)(v9)));
    return;
}

struct class_1463023a0 *sub_142946460(struct s_142946460_0 *a1)
{
    struct class_1463023a0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_1463023a0 *)sub_144f97130(944);
    if (v1 != NULL) {
        ((struct class_1463023a0 *)(v1))->ctor();
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v4 = a1->f0x10_32;
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (v3 != NULL) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

struct class_146302dd0 *sub_142946630(struct s_142946630_0 *a1)
{
    struct class_146302dd0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_146302dd0 *)sub_144f97130(0x1e090);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146302dd0_vtbl *)((void *)&g_146302dd0));
        v1->f0x1e080_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v4 = a1->f0x10_32;
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (v3 != NULL) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

struct class_146302dd0 *class_146302dd0::deleting_dtor(uint32_t a2)
{
    struct class_146302dd0 *self = this;
    struct s_142946820_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142946820_33 *v5;
    struct s_142946820_34 *v6;
    struct s_142946820_35 *v7, *v8;
    struct s_142946820_36 *v9, *v10;
    struct s_142946820_37 *v11;

    self->vt = ((struct class_146302dd0_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_142946820_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142946820_32 *)self->f0x38_64;
        v3 = v1 == v2;
        self->f0x38_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_142946820_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142946820_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142946820_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142946820_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_142946820_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142946820_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_142946820_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142946820_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

void class_146302dd0::vf1()
{
    this->f0x70_32 = (uint32_t)sub_142947720(((char *)((void *)this)) + 64, ((char *)((void *)this)) + 80);
    return;
}

void class_146302dd0::vf2()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x70_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_140255b50(v1);
    if (v2 == 2) {
        sub_142a7bf90(this, 0); return;
    }
    if (v2 != 1) {
        return;
    }
    v3 = (uint32_t)sub_142946be0(this);
    if (v3 != 2) {
        if (v3 != 1) {
            sub_142946db0(this);
            sub_142a7bf90(this, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
        this->f0x70_32 = (uint32_t)sub_142947720(((char *)((void *)this)) + (int64_t)(int32_t)this->f0x1e080_32 * 48 + 80, ((char *)((void *)this)) + 80);
        return;
    }
    sub_142a7bf90(this, 0); return;
}

void class_146302dd0::vf3()
{
    struct s_1429469c0_32 *v1;
    int32_t v2, v4;
    uint32_t v3, v22, v24, v25, v27, v28;
    int64_t v5, v7;
    void *v6, *v21, *v26, *v30;
    uint64_t v8, v23, v29;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16;
    float v17, v18, v19, v20;

    if ((uint8_t)sub_1408a62e0(this->f0x10_32) == 0) {
        return;
    }
    v1 = (struct s_1429469c0_32 *)this->f0x60_64;
    v2 = this->f0x1e080_32;
    v3 = v1->f0x0_32;
    v4 = 2560 - v3;
    if (v2 <= v4) {
        v5 = (uint32_t)v2;
    } else {
        this->f0x1e080_32 = v4;
        v5 = (uint32_t)v4;
    }
    if ((int32_t)v5 >= 1) {
        v6 = ((char *)((void *)this)) + 128;
        v7 = 0;
        do {
            v8 = (uint32_t)(v3 + (uint64_t)v7);
            v7 = v7 + 1;
            *(uint128_t *)(((char *)((void *)v1)) + 144 + (v8 << 4)) = *(uint128_t *)v6;
            *(uint8_t *)(((char *)((void *)v1)) + v8 + 0x172b4) = 0;
            v9 = *(uint128_t *)v6;
            v10 = *(uint128_t *)(((char *)(v6)) + 16);
            v11 = v_fsub32x4(v9, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fsub32x4(v9, v_fadd32x4(v10, *(uint128_u *)(((char *)(v6)) + 32)));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = ((char *)((void *)v1)) + (v8 << 3);
            *(uint32_u *)(((char *)(v21)) + 0x122b0) = (uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17);
            *(uint32_u *)(((char *)(v21)) + 0x122b4) = (uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19);
            v5 = (int32_t)this->f0x1e080_32;
            v6 = ((char *)(v6)) + 48;
        } while (v7 < v5);
    }
    v22 = v1->f0x54_32;
    if (v22 != v1->f0x50_32) {
        v23 = v22;
        v24 = v3;
        v25 = v5;
        v26 = (void *)v1->f0x58_64;
    } else {
        v27 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        v26 = (void *)sub_144d9c140(4, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3));
        v28 = v1->f0x54_32;
        if (v28 != 0) {
            memcpy(v26, ((void *)(v1->f0x58_64)), ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3));
        }
        v29 = v1->f0x58_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        v1->f0x58_64 = (uint64_t)v26;
        v1->f0x50_32 = v27;
        v23 = v1->f0x54_32;
        v24 = v1->f0x0_32;
        v25 = this->f0x1e080_32;
    }
    v1->f0x54_32 = v23 + 1;
    v30 = ((char *)(v26)) + (uint64_t)(uint32_t)v23 * 12;
    *(uint32_u *)v30 = v3;
    *(uint32_u *)(((char *)(v30)) + 4) = v5;
    *(uint8_t *)(((char *)(v30)) + 8) = 0;
    v1->f0x0_32 = v24 + v25;
    return;
}

int32_t sub_142946be0(struct class_146302dd0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v6, v8;
    void *v2, *v26;
    uint128_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23;
    v256_t v4, v5;
    int32_t v7, v24;
    uint64_t v17, v18, v19;
    float v25;
    uint8_t local_f48[44];
    uint32_t local_f1c;
    uint8_t local_f18[32];
    uint8_t local_b00[520];
    uint8_t local_8f8[2244];

    v1 = a1->f0x1e080_32;
    v2 = ((char *)((void *)a1)) + 128;
    if (v1 == 0) {
        v3 = u128(0x477a0000477a0000, 0x477a0000477a0000);
    } else {
        v3 = *(uint128_t *)(((char *)(v2)) + (uint64_t)(v1 - 1) * 48);
    }
    v4 = concat256_128(ymm0h, xmm0);
    v5 = v_eq32x8(v4, v4);
    local_f1c = 0;
    *(v256_u *)&local_8f8[100] = v5;
    *(v256_u *)&local_8f8[68] = v5;
    *(v256_u *)&local_8f8[36] = v5;
    *(v256_u *)&local_8f8[4] = v5;
    *(uint32_u *)local_8f8 = 1;
    *(uint32_u *)&local_8f8[132] = 0;
    *(uint32_u *)&local_8f8[2240] = 0;
    sub_1411dda40(a1->f0x70_32, &local_f1c, local_f18, local_b00, ((uint64_t)(local_8f8)));
    v6 = a1->f0x1e080_32;
    if ((int32_t)(v6 - 2561) > -2) {
        return 0;
    }
    v7 = local_f1c;
    if (v7 != 2) {
        if (v7 < 2) {
            if (v7 == 1) {
                v8 = 2;
                goto L_b11;
            }
            return 2;
        }
    } else {
        v9 = v_fsub32x4(*(uint128_t *)local_f18, *(uint128_u *)&local_f18[16]);
        v10 = v_fmul32x4(v9, v9);
        if (4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v11 = *(uint128_t *)(local_f48 + ((uint64_t)(uint32_t)(v7 - 1) << 4) + 48);
    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v11);
    v13 = v_fsub32x4(v3, v11);
    v14 = v_fmul32x4(v12, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v8 = !(4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    if (4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
        a1->f0x1e080_32 = v6 - 1;
    }
L_b11:
    v17 = 0;
    v18 = (uint32_t)v7;
    do {
        v19 = (uint64_t)local_f48 + (v17 << 1);
        v20 = *(uint32_u *)(v19 + 1776);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint128_t *)(v19 + 1760);
        v23 = *(uint128_t *)(local_f48 + v17 + 48);
        v24 = a1->f0x1e080_32;
        v25 = as_f32((uint32_t)v21) + *(float_u *)(v19 + 1780);
        a1->f0x1e080_32 = v24 + 1;
        v26 = ((char *)(v2)) + (int64_t)v24 * 48;
        *(uint128_t *)v26 = v23;
        *(uint128_t *)(((char *)(v26)) + 16) = v_fmuladd32x4(v_fneg32x4(v22), v21, v23);
        *(uint128_t *)(((char *)(v26)) + 32) = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v22);
        v17 = v17 + 16;
        v18 = v18 - 1;
    } while (v18 != 0);
    return v8;
}

void sub_142946db0(struct class_146302dd0 *a1)
{
    int32_t v1, v14, v25, v44, v45, v108, v110, v118;
    void *v2, *v3, *v5, *v13, *v16, *v18, *v26, *v32, *v66, *v111, *v113, *v114, *v116, *v119, *v122,
        *v123, *v125;
    uint64_t v4, v6, v19, v20, v21, v22, v23, v24, v42, v62, v109;
    int64_t v7, v130;
    uint128_t v8, v9, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v65, v67, v68, v69, v70, v71,
        v72, v73, v74, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v126, v127, v128, v129, v131, v132, v133, v134,
        v135, v136, v139, v140, v141, v144, v145, v146, v147, v148, v150, v151, v152, v153, v156, v157,
        v158;
    float v10, v11, v41, v63, v64, v75, v79, v80, v90, v94, v95, v106, v107, v137, v138, v142, v143, v149,
        v154, v155;
    v256_t v12, v17, v112, v115, v120, v124;
    uint32_t v15, v43, v117, v121;
    uint8_t local_12c[68];

    v1 = a1->f0x1e080_32;
    if (v1 < 3) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 128;
    v3 = ((char *)((void *)a1)) + 176;
    v4 = 0;
    v5 = v3;
    v6 = (uint32_t)v1;
    v7 = 1;
    do {
        v8 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + (uint64_t)(uint32_t)v4 * 48), *(uint128_u *)v5);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10)) > 1.0f) {
            v12 = *(v256_u *)v5;
            v4 = (uint32_t)v4 + 1;
            v13 = ((char *)(v2)) + v4 * 48;
            *(v256_u *)(((char *)(v13)) + 16) = *(v256_u *)(((char *)(v5)) + 16);
            *(v256_u *)v13 = v12;
            v6 = a1->f0x1e080_32;
        }
        v14 = v6 - 1;
        v7 = v7 + 1;
        v5 = ((char *)(v5)) + 48;
    } while (v7 < v14);
    v15 = v4 + 2;
    v16 = ((char *)(v2)) + (uint64_t)(uint32_t)v14 * 48;
    v17 = *(v256_u *)v16;
    v18 = ((char *)(v2)) + (uint64_t)(uint32_t)(v4 + 1) * 48;
    *(v256_u *)(((char *)(v18)) + 16) = *(v256_u *)(((char *)(v16)) + 16);
    *(v256_u *)v18 = v17;
    a1->f0x1e080_32 = v15;
    if ((int32_t)v4 < 3) {
        v19 = v15;
    } else {
        v20 = 2;
        v21 = 0;
        v22 = 0;
        do {
            v23 = (uint32_t)(v20 + 1);
            v24 = (uint32_t)v20;
            v25 = v21 + 1;
            v26 = ((char *)(v2)) + v24 * 48;
            v27 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + v23 * 48), *(uint128_u *)v26);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = ((char *)(v2)) + (uint64_t)(uint32_t)v21 * 48;
            v33 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + (uint64_t)(uint32_t)v25 * 48), *(uint128_u *)v32);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
            v39 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v33, v27), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
            if (!(0.999f > v41)) {
                *(uint64_u *)&local_12c[20] = v23;
                *(uint64_u *)&local_12c[4] = v24;
                *(float_u *)local_12c = v41;
                v42 = _fdtest(local_12c, 0.999f, v33, v38);
                v23 = *(uint64_u *)&local_12c[20];
                if ((uint16_t)v42 != 2) {
                    v43 = v23;
                    goto continue_b17;
                }
                v24 = *(uint64_u *)&local_12c[4];
            }
            if (v25 >= (int32_t)(v20 - 1)) {
                v44 = 0xffffffff;
                v45 = 0xffffffff;
            } else {
                v46 = *(uint128_t *)(((char *)(v32)) + 16);
                v47 = *(uint128_t *)(((char *)(v26)) + 16);
                v48 = v_fsub32x4(v47, v46);
                *(uint128_t *)&local_12c[20] = v46;
                v49 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), 0x3f800000));
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v54 = v_fadd32x4(v47, *(uint128_u *)(((char *)(v26)) + 32));
                *(uint128_t *)&local_12c[4] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
                v55 = v_fadd32x4(v46, *(uint128_u *)(((char *)(v32)) + 32));
                v56 = v_fsub32x4(v54, v55);
                *(uint128_t *)&local_12c[52] = v55;
                v57 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), 0x3f800000));
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = rsqrtps(v60);
                *(uint128_t *)&local_12c[36] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000))), v61, v_fneg32x4(v61)), v57);
                v62 = (uint32_t)v25;
                v63 = 0.0f;
                v44 = 0xffffffff;
                v64 = 0.0f;
                v45 = 0xffffffff;
                for (;;) {
                    v65 = *(uint128_t *)&local_12c[4];
                    v66 = ((char *)(v2)) + (uint64_t)(uint32_t)v62 * 48;
                    v67 = *(uint128_t *)(((char *)(v66)) + 32);
                    v68 = *(uint128_t *)v66;
                    v69 = *(uint128_t *)(((char *)(v66)) + 16);
                    v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v_fmul32x4(v67, rsqrtps(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))));
                    v73 = v_shuffle32x4(v_fmul32x4(v72, v65), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                    v76 = v_fsub32x4(v68, v69);
                    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                    v80 = as_f32(rsqrtss(as_u32(v79)));
                    v81 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v75) ^ 0x80000000), v75) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79)));
                    v82 = v_fadd32x4(v68, v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_12c[20])));
                    v83 = *(uint128_t *)&local_12c[36];
                    v84 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = v_shuffle32x4(v_fmul32x4(v72, v83), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v89 = rsqrtps(v86);
                    v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                    v91 = v_fsub32x4(v68, v_fadd32x4(v67, v69));
                    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                    v95 = as_f32(rsqrtss(as_u32(v94)));
                    v96 = (uint128_t)as_u32(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v95 * v95 * v94, 0.5f), v95, v95) * v94) & (uint32_t)-(int32_t)(1.1754944e-38f <= v94)) * f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90));
                    v97 = v_fadd32x4(v68, v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_12c[52])));
                    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = rsqrtps(v100);
                    v102 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v_fmul32x4(v65, v82)), 0, 0, 1, 2, 7);
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v_fmul32x4(v83, v97)), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                    v44 = v106 > v63 ? (uint32_t)v62 : (uint32_t)v44;
                    v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                    v45 = v107 > v64 ? (uint32_t)v62 : (uint32_t)v45;
                    if ((uint32_t)(2 - (uint32_t)v20 + v62 + 1) != 1) {
                        v62 = (uint32_t)v62 + 1;
                        v63 = f32_max_x86(v106, v63);
                        v64 = f32_max_x86(v107, v64);
                    } else {
                        break;
                    }
                }
            }
            v108 = v44 < v45 ? v44 : v45;
            if (v108 != -1) {
                v109 = (uint32_t)v108;
            } else {
                v110 = v44 > v45 ? v44 : v45;
                if (v110 == -1) {
                    if ((uint32_t)v21 != (uint32_t)v20) goto L_b15;
                    v43 = v25;
                    goto continue_b17;
                }
                v109 = (uint32_t)v110;
            }
            v22 = (uint32_t)v22 + 1;
            v24 = (uint32_t)(v109 + 2);
            v111 = ((char *)(v2)) + (uint64_t)(uint32_t)v109 * 48;
            v112 = *(v256_u *)v111;
            v113 = ((char *)(v2)) + v22 * 48;
            *(v256_u *)(((char *)(v113)) + 16) = *(v256_u *)(((char *)(v111)) + 16);
            *(v256_u *)v113 = v112;
            v23 = (uint32_t)v109 + 3;
            v20 = v24;
        L_b15:
            v22 = (uint32_t)v22 + 1;
            v114 = ((char *)(v2)) + v24 * 48;
            v115 = *(v256_u *)v114;
            v116 = ((char *)(v2)) + v22 * 48;
            *(v256_u *)(((char *)(v116)) + 16) = *(v256_u *)(((char *)(v114)) + 16);
            *(v256_u *)v116 = v115;
            v43 = v23;
            v21 = (uint32_t)v20;
        continue_b17:
            v117 = a1->f0x1e080_32;
            v118 = v117 - 2;
            v20 = v43;
        } while ((int32_t)v43 < v118);
        v119 = ((char *)(v2)) + (uint64_t)(uint32_t)v118 * 48;
        v120 = *(v256_u *)v119;
        v121 = (uint32_t)v22 + 3;
        v122 = ((char *)(v2)) + (uint64_t)(uint32_t)(v22 + 1) * 48;
        *(v256_u *)(((char *)(v122)) + 16) = *(v256_u *)(((char *)(v119)) + 16);
        *(v256_u *)v122 = v120;
        v123 = ((char *)(v2)) + (uint64_t)(v117 - 1) * 48;
        v124 = *(v256_u *)v123;
        v125 = ((char *)(v2)) + (uint64_t)(uint32_t)(v22 + 2) * 48;
        *(v256_u *)(((char *)(v125)) + 16) = *(v256_u *)(((char *)(v123)) + 16);
        *(v256_u *)v125 = v124;
        a1->f0x1e080_32 = v121;
        v19 = v121;
    }
    if ((int32_t)v19 < 3) {
        return;
    }
    v126 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v127 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v126), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v126, v126);
    v128 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v129 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v130 = 1;
    do {
        v131 = *(uint128_t *)(((char *)(v3)) + 32);
        v132 = *(uint128_t *)(((char *)(v3)) + 16);
        v133 = v_fmuladd32x4(v127, v131, v132);
        v134 = v_fsub32x4(v_fmuladd32x4(v127, v128, v129), v133);
        v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)));
        v138 = as_f32(rsqrtss(as_u32(v137)));
        if (!(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v138 * v138 * v137, 0.5f), v138, v138) * v137) & (uint32_t)-(int32_t)(1.1754944e-38f <= v137)) > 10.0f) || (v139 = v_fmuladd32x4(v127, *(uint128_u *)(((char *)(v3)) + 80), v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 64), v133)), v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7), v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)), v142 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))), v143 = as_f32(rsqrtss(as_u32(v142))), !(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v142) & as_u32(f32_fma(f32_fma(-0.5f, v143 * v143 * v142, 0.5f), v143, v143) * v142)) > 10.0f))) goto continue_b30;
        v144 = v_fsub32x4(*(uint128_t *)v3, v132);
        v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = rsqrtps(v147);
        v149 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v147) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v147));
        v150 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = rsqrtps(v152);
        v154 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v152) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v152));
        v155 = v154 * 0.5f;
        if (!(5.0f > v149)) {
            if (!(5.0f > v154 - v149)) goto continue_b30;
            v156 = (uint128_t)as_u32(f32_min_x86(5.0f, v155));
            v157 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0)), v_fmul32x4(v153, v131), v_fadd32x4(v131, v132));
        } else {
            v158 = (uint128_t)as_u32(f32_min_x86(5.0f, v155));
            v157 = v_fmuladd32x4(v_fmul32x4(v153, v131), v_shuffle32x4(v158, v158, 0, 0, 0, 0), v132);
        }
        *(uint128_t *)v3 = v157;
        v19 = a1->f0x1e080_32;
    continue_b30:
        v130 = v130 + 1;
        v128 = v131;
        v3 = ((char *)(v3)) + 48;
        v129 = v132;
    } while (v130 < (int32_t)(v19 - 1));
    return;
}

int32_t sub_142947720(void *a1, void *a2)
{
    uint128_t xmm1;
    struct s_142947720_32 *v1;
    uint32_t v2;
    uint8_t local_5c98[7216];

    __chkstk();
    sub_140edc170(((struct s_140edc170_0 *)(local_5c98)), xmm1);
    v1 = ((struct s_140f91de0_33 *)(*(ptr_u *)&g_14a9e8898));
    v2 = *(uint32_u *)&g_146bf46f8;
    *(uint128_t *)&local_5c98[16] = *(uint128_t *)a1;
    *(uint128_t *)&local_5c98[32] = *(uint128_t *)a2;
    *(uint32_u *)&local_5c98[3312] = (uint32_t)sub_141244f50(v1->f0x10_32, ((void *)(v1->f0x88_64)), v2);
    *(uint8_t *)&local_5c98[193] = *(uint8_t *)&local_5c98[193] | 0x85;
    *(uint8_t *)&local_5c98[205] = *(uint8_t *)&local_5c98[205] | 0x80;
    *(uint8_t *)&local_5c98[198] = *(uint8_t *)&local_5c98[198] | 4;
    *(uint64_u *)&local_5c98[7200] = 0x42c8000042c80000;
    *(uint64_u *)&local_5c98[7208] = 0x42c8000042c80000;
    *(uint32_u *)&local_5c98[7188] = 0x459c4000;
    return sub_140edb980(((struct s_140edcaa0_0 *)(local_5c98)));
}

struct class_146302d60 *class_146302d60::deleting_dtor(uint32_t a2)
{
    struct class_146302d60 *self = this;
    struct s_1429477c0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1429477c0_33 *v5;
    struct s_1429477c0_34 *v6;
    struct s_1429477c0_35 *v7, *v8;
    struct s_1429477c0_36 *v9, *v10;
    struct s_1429477c0_37 *v11;

    self->vt = ((struct class_146302d60_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_1429477c0_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_1429477c0_32 *)self->f0x38_64;
        v3 = v1 == v2;
        self->f0x38_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_1429477c0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1429477c0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1429477c0_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1429477c0_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_1429477c0_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1429477c0_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_1429477c0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1429477c0_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

struct class_1463023a0 *class_1463023a0::ctor()
{
    struct class_1463023a0 *self = this;
    void *v1;
    struct s_1429478c0_32 *v2;
    struct s_1429478c0_33 *v3;
    struct s_1429478c0_34 *v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    *(v256_u *)(((char *)((void *)self)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1463023a0_vtbl *)((void *)&g_1463023a0));
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    self->f0x60_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    self->f0x90_8 = 1;
    self->f0x94_64 = 0x43480000;
    sub_1459f7f00(((struct s_141b15820_0 *)(((char *)((void *)self)) + 156)));
    self->f0xe0_8 = 0;
    sub_142947ab0(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 240)));
    sub_142947ab0(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 368)));
    self->f0x20f_8 = 0;
    v1 = ((char *)((void *)self)) + 504;
    *(uint128_t *)&self->f0x1f0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 508) = 0;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)self)) + 528)));
    self->f0x2bc_16 = 257;
    self->f0x2b8_32 = 0;
    self->f0x2b0_64 = (uint64_t)&g_1466c3510;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)self)) + 704)));
    sub_140cf2560(((struct s_140cf2580_0 *)(((char *)((void *)self)) + 688)));
    ((struct class_1466cdbc0 *)((struct class_1466cdbc0 *)((uint64_t)self + 864)))->ctor();
    local_3c = 0;
    v2 = (struct s_1429478c0_32 *)sub_141b15580(((struct s_1400f1680_0 *)(v1)), &local_3c);
    v2->f0x8_64 = 0;
    sub_140e14270(self, ((uint64_t)(sub_142947bc0)), ((char *)((void *)v2)) + 8);
    v2->f0x0_64 = (uint64_t)self;
    v2->f0x58_64 = 0;
    sub_140e14270(self, ((uint64_t)(sub_142947c60)), ((char *)((void *)v2)) + 88);
    v2->f0x50_64 = (uint64_t)self;
    local_38 = 1;
    v3 = (struct s_1429478c0_33 *)sub_141b15580(((struct s_1400f1680_0 *)(v1)), &local_38);
    v3->f0x8_64 = 0;
    sub_140e14270(self, ((uint64_t)(sub_142947f90)), ((char *)((void *)v3)) + 8);
    v3->f0x0_64 = (uint64_t)self;
    v3->f0x58_64 = 0;
    sub_144d96660(self, ((char *)((void *)v3)) + 88);
    v3->f0x50_64 = (uint64_t)self;
    local_34 = 2;
    v4 = (struct s_1429478c0_34 *)sub_141b15580(((struct s_1400f1680_0 *)(v1)), &local_34);
    v4->f0x8_64 = 0;
    sub_144d96650(self, ((char *)((void *)v4)) + 8);
    v4->f0x0_64 = (uint64_t)self;
    v4->f0x58_64 = 0;
    sub_144d96640(self, ((char *)((void *)v4)) + 88);
    v4->f0x50_64 = (uint64_t)self;
    self->f0x1f0_64 = 0xffffffffffffffff;
    sub_142a78a20(((struct s_1400f9e50_32 *)(((char *)((void *)self)) + 496)), 0, 0);
    return self;
}

struct s_142947ab0_0 *sub_142947ab0(struct s_142947ab0_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x30_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x38_32 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 1;
    a1->f0x74_16 = 261;
    a1->f0x70_32 = 0;
    a1->f0x68_64 = (uint64_t)&g_146302d80;
    a1->f0x78_64 = 0;
    sub_142949330(a1);
    return a1;
}

struct class_1466cdbc0 *class_1466cdbc0::ctor()
{
    this->f0xc_8 = 4;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1466cdbc0_vtbl *)((void *)&g_1466cdbc0));
    sub_140cf2300(((struct s_140cf2300_0 *)(((char *)((void *)this)) + 16)));
    this->f0x40_64 = 0xffffffffffffffff;
    this->f0xd_8 = 0;
    return this;
}

void sub_142947bc0(struct s_142947bc0_0 *a1)
{
    uint128_t v1;

    if (a1->f0x60_16 == 0xffff) {
        sub_142949330(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 240)));
        a1->f0xf0_8 = 0;
        a1->f0xf8_32 = 0;
        a1->f0xf4_32 = a1->f0x94_32;
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)a1)) + 64);
        *(uint128_t *)(((char *)((void *)a1)) + 272) = v1;
        a1->f0x120_64 = a1->f0xac_64;
        a1->f0x128_32 = a1->f0xb4_32;
        if ((uint8_t)sub_1429493c0(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 240))) == 0) {
            sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
        }
    }
    return;
}

void sub_142947c60(struct s_142947c60_0 *a1)
{
    uint32_t v1, v2, v8, v10, v14, v24;
    void *v3, *v16, *v17, *v18, *v22;
    uint64_t v4, v11, v20;
    struct s_142947c60_33 *v5;
    struct s_142947c60_32 *v6;
    uint16_t v7, v13;
    bool v9, v15, v21;
    struct s_142947c60_34 *v12;
    uint128_t v19;
    float v23;
    uint128_t local_138;
    uint8_t local_128[116];
    uint8_t local_98[100];

    if ((uint8_t)sub_142948fe0(a1->f0x160_32) == 0) {
        return;
    }
    v1 = a1->f0x134_32;
    if (v1 == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    sub_142948ff0(v1, ((struct s_142948ff0_1 *)(a1->f0x138_64)), ((struct s_142948ff0_2 *)(local_128)));
    v2 = *(uint32_u *)&local_128[20];
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (uint64_t)v2 & 0xffff;
    if (v4 == 0xffff) {
        v5 = NULL;
    } else if ((uint32_t)v4 > 4799) {
        v5 = NULL;
    } else {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3) + 3120)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x8_16;
            v8 = v2 >> 16;
            v9 = v6->f0x48_16 != 0;
            if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_142947c60_33 *)((uint64_t)v8 * 52 + v6->f0x0_64);
            }
        }
    }
    v10 = *(uint32_u *)&local_128[72];
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v11 << 3) + 3120)));
    if (v12 == NULL) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v12->f0x48_16 != 0;
    if (v14 >= v13 || ((v13 != 0) | v15) == 0 || v5 == NULL) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v16 = (void *)v12->f0x0_64;
    if (v16 == NULL) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v17 = ((char *)(v16)) + (uint64_t)v14 * 52;
    sub_142a78a20(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 496)), 1, 0);
    v18 = ((char *)((void *)a1)) + 528;
    a1->f0x230_32 = v5->f0x14_32;
    sub_1429492f0(((struct s_141277140_1 *)(v18)), v5);
    sub_14058af70(v5->f0x14_32, *(uint32_u *)(((char *)(v17)) + 20), ((struct s_14029c7e0_0 *)(v18)));
    if ((a1->f0x9c_8 & 8) != 0) {
        if (a1->f0xe0_8 != 1) {
            a1->f0x278_32 = 0xee6b2800;
            v19 = __clobbered_xmm3;
        } else {
            sub_14104f830(((struct s_14104f830_0 *)(local_98)));
            *(uint32_u *)local_98 = a1->f0x230_32;
            *(uint128_t *)&local_98[16] = *(uint128_t *)(a1->f0xd0_64 + 32);
            *(uint32_u *)&local_98[92] = a1->f0x26c_32;
            v20 = a1->f0x25c_64;
            *(uint64_u *)&local_98[68] = v20;
            v21 = ((v5->f0x30_32 & 2) | (v5->f0xc_32 & 0x1000)) == 0;
            *(uint32_u *)&local_98[60] = *(uint32_u *)&local_98[60] | 0x10;
            v22 = *(ptr_u *)&g_14a9e88c0;
            *(uint32_u *)&local_98[68] = ((uint32_t)v20 & 0x10) ^ (((uint32_t)v20 & 0xffffefff) | ((uint32_t)v21 << 12));
            *(uint32_u *)&local_98[80] = a1->f0x264_32;
            *(uint32_u *)&local_98[88] = (a1->f0x268_32 & 0xfffffffd) + ((uint64_t)v21 << 1);
            sub_14104fc30(v22, ((struct s_14104fc30_1 *)(local_98)));
            if (*(uint16_u *)&local_98[96] == 0xffff) {
                v19 = __clobbered_xmm3;
            } else {
                sub_14058af70(v5->f0x14_32, *(uint32_u *)&local_98[96], ((struct s_14029c7e0_0 *)(v18)));
                v19 = __clobbered_xmm3;
            }
        }
    } else {
        v23 = *(float_u *)&local_128[112];
        v24 = f32_to_i64_trunc(f32_fma(a1->f0x98_f32, 0.8f, as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23) * 5.0f))) * 300.0f);
        a1->f0x278_32 = v24 > 1 ? v24 : 1;
        a1->f0x274_8 = (uint8_t)sub_14058b320(v5, ((struct s_140439660_1 *)(v17)));
        v19 = 0;
    }
    if (((v5->f0x30_32 & 0x102) | (v5->f0xc_32 & 0x1000)) == 0) {
        local_138 = *(uint128_u *)v5;
        if ((uint8_t)sub_14294b3d0(((struct s_1401a1ca0_37 *)(&local_138)), __noarg, __noarg, v19) == 0) {
            return;
        }
    }
    a1->f0x3a4_32 = a1->f0x230_32;
    sub_14294b470(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 864)));
    return;
}

void sub_142947f90(struct s_142947f90_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_a8[48];

    if (a1->f0x64_16 != 0xffff) {
        return;
    }
    sub_142949330(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 368)));
    a1->f0x174_32 = a1->f0x94_32;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v1;
    a1->f0x1a0_64 = a1->f0xb8_64;
    a1->f0x1a8_32 = a1->f0xc0_32;
    v2 = a1->f0x134_32;
    if (v2 != 0) {
        sub_142948ff0(v2, ((struct s_142948ff0_1 *)(a1->f0x138_64)), ((struct s_142948ff0_2 *)(local_a8)));
        a1->f0x170_8 = *(uint8_t *)&local_a8[47];
    }
    if ((uint8_t)sub_1429493c0(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 368))) == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
    }
    return;
}

void sub_142948050(struct s_142948050_0 *a1)
{
    struct s_142948050_32 *v1;
    uint32_t v2;
    struct s_142948050_33 *v3;
    uint64_t v4;
    void *v5;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_a8[24];

    if ((uint8_t)sub_142948fe0(a1->f0x1e0_32) == 0) {
        return;
    }
    if (a1->f0x1b4_32 == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    sub_142a78a20(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 496)), 2, 0);
    sub_142948ff0(a1->f0x1b4_32, ((struct s_142948ff0_1 *)(a1->f0x1b8_64)), ((struct s_142948ff0_2 *)(local_a8)));
    a1->f0x234_32 = *(uint32_u *)&local_a8[20];
    sub_1429492f0(((struct s_141277140_1 *)(((char *)((void *)a1)) + 528)), ((struct s_14058b320_0 *)(local_a8)));
    sub_142948ff0(a1->f0x1b4_32, ((struct s_142948ff0_1 *)(a1->f0x1b8_64)), ((struct s_142948ff0_2 *)(&local_138)));
    v1 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14a9e88c0));
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_14013f4b0_32 *)(((char *)((void *)v1)) + 32));
    v4 = v2;
    while (v3->f0x18_8 != 1) {
        if (v4 == 1) {
            return;
        }
        v3 = ((struct s_14013f4b0_32 *)(((char *)((void *)v3)) + 32));
        v4 = v4 - 1;
    }
    v5 = (void *)v3->f0x8_64;
    if (v5 != NULL) {
        local_148 = local_138;
        if ((uint8_t)VCALL(v5, 22)(v5, &local_148)   == 0) {
            sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        }
    }
    return;
}

void sub_142948150(void *a1)
{
    sub_1416b11f0(((struct s_140cf2580_0 *)(((char *)(a1)) + 688)), ((struct s_141435b20_0 *)(((char *)(a1)) + 528)), 4); return;
}

void sub_142948170(struct s_142948170_0 *a1, uint64_t a2)
{
    struct s_142948170_32 *v1;
    int32_t v2;
    struct s_142948170_33 *v3;
    void *v4, *v14, *v17, *v21, *v23;
    uint32_t v5, v6, v8, v10, v12, v15, v18, v19;
    uint64_t v7, v13, v16, v20;
    struct s_142948170_34 *v9;
    uint8_t v11;
    struct s_142948460_0 *v22;
    uint8_t local_65[21];
    uint32_t local_50;

    if (a1->f0x2b8_32 == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    v1 = (struct s_142948170_32 *)sub_1416b1080(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 688)), (a2 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_8 != 1) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    v3 = (struct s_142948170_33 *)a1->f0xd0_64;
    v4 = (void *)v1->f0x0_64;
    *(ptr_u *)&local_65[13] = v1;
    *(ptr_u *)&local_65[5] = a1;
    if (v2 < 2) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)v4;
        v7 = 1;
        while (v6 != *(uint32_u *)(((char *)(v4)) + (v7 << 2))) {
            v7 = v7 + 1;
            if ((uint32_t)v2 == v7) {
                v5 = 0;
                goto L_b11;
            }
        }
        v5 = v7;
    }
L_b11:
    v8 = v3->f0x0_32;
    sub_1429483b0(((struct s_140003fc0_0 *)(&local_50)), v4, (uint32_t)v2, v5);
    v9 = (struct s_142948170_34 *)sub_1429483e0(((struct s_140003fc0_0 *)(&local_50)), 0);
    if (v9 != NULL) {
        *(uint32_u *)&local_65[1] = v5;
        do {
            v10 = local_50 - v5 + v8;
            *(uint128_t *)(((char *)((void *)v3)) + 144 + ((uint64_t)v10 << 4)) = *(uint128_u *)v9;
            *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)v10 << 2) + 0xa0a0) = v9->f0x14_32;
            sub_142a7d170(local_65, ((struct s_142a7d170_1 *)(v9)));
            v11 = *(uint8_t *)local_65;
            *(uint8_t *)(((char *)((void *)v3)) + v10 + 0x172b4) = v11;
            if ((v11 & 0x20) == 0) goto continue_b25;
            v12 = v3->f0x54_32;
            if (v12 != 0) {
                v13 = v3->f0x58_64 + (uint64_t)(v12 - 1) * 12;
                v14 = (void *)(v13 + 4);
                v15 = *(uint32_u *)v14;
                if (*(uint32_u *)v13 + v15 == v10) {
                    *(uint32_u *)v14 = v15 + 1;
                    goto continue_b25;
                }
            }
            if (v12 != v3->f0x50_32) {
                v16 = v12;
                v17 = (void *)v3->f0x58_64;
            } else {
                v18 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v17 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
                v19 = v3->f0x54_32;
                if (v19 != 0) {
                    memcpy(v17, ((void *)(v3->f0x58_64)), ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
                }
                v20 = v3->f0x58_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                v3->f0x58_64 = (uint64_t)v17;
                v3->f0x50_32 = v18;
                v16 = v3->f0x54_32;
                v5 = *(uint32_u *)&local_65[1];
            }
            v3->f0x54_32 = v16 + 1;
            v21 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 12;
            *(uint32_u *)v21 = v10;
            *(uint32_u *)(((char *)(v21)) + 4) = 1;
            *(uint8_t *)(((char *)(v21)) + 8) = 0;
        continue_b25:
            sub_142948ba0(((struct s_140005030_32 *)(&local_50)));
            v9 = (struct s_142948170_34 *)sub_1429483e0(((struct s_140003fc0_0 *)(&local_50)), 0);
        } while (v9 != NULL);
    }
    v22 = ((struct s_142948460_0 *)(*(ptr_u *)&local_65[5]));
    v3->f0x0_32 = v3->f0x0_32 + (*(uint32_u *)(*(uint64_u *)&local_65[13] + 12) - v5);
    sub_142948460(v22);
    v23 = (void *)sub_142a5d320();
    VCALL(v23, 14)(v23, v3);
    sub_142a7bf90(((struct class_146302dd0 *)(v22)), 1);
    return;
}

struct s_1429483b0_0 *sub_1429483b0(struct s_1429483b0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_32 = a4;
    a1->f0x4_32 = a3;
    a1->f0x8_64 = (uint64_t)a2;
    sub_142948fc0(a1, a4);
    return a1;
}

void *sub_1429483e0(struct s_1429483e0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint32_t v3, v7;
    uint64_t v4;
    struct s_1429483e0_32 *v5;
    uint16_t v6;
    bool v8;

    v1 = a2 + a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 <= v1) {
        return NULL;
    }
    if (v2 == 0 || v1 < 0) {
        return NULL;
    }
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v1 << 2));
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return NULL;
    }
    v5 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
    if (v5 != NULL) {
        v6 = v5->f0x8_16;
        v7 = v3 >> 16;
        v8 = v5->f0x48_16 != 0;
        if (v7 >= v6 || ((v6 != 0) | v8) == 0) {
            return NULL;
        }
        return (void *)((uint64_t)v7 * 52 + v5->f0x0_64);
    }
    return NULL;
}

void sub_142948460(struct s_142948460_0 *a1)
{
    struct s_142948460_32 *v1;
    int32_t v2, v27;
    void *v3, *v8, *v11, *v26, *v30, *v32, *v53, *v55, *v69, *v70, *v73, *v95, *v96;
    uint32_t v4, v5, v9, v16, v21, v22, v25, v31, v37, v39, v44, v47, v51, v54, v60, v63, v67, v74, v79,
        v81, v86, v89, v93;
    struct s_142948460_33 *v6;
    uint64_t v7, v10, v12, v17, v28, v33, v40, v48, v56, v62, v64, v71, v72, v75, v82, v88, v90, v97;
    struct s_144eb5460_1 *v13;
    struct s_142948460_34 *v14;
    uint16_t v15, v20, v24, v36, v43, v50, v59, v66, v78, v85, v92;
    struct s_144eb5460_2 *v18;
    struct s_142948460_35 *v19;
    struct s_142948460_36 *v23;
    int64_t v29, v103;
    struct s_14509a740_1 *v34;
    struct s_142948460_37 *v35;
    uint8_t v38, v45, v52, v61, v68, v80, v87, v94;
    struct s_14509a740_2 *v41;
    struct s_142948460_38 *v42;
    struct s_144eb5520_2 *v46;
    struct s_142948460_39 *v49;
    struct s_142948460_41 *v57;
    struct s_142948460_40 *v58;
    struct s_142948460_42 *v65;
    struct s_1451b4f30_2 *v76;
    struct s_142948460_43 *v77;
    struct s_142948460_45 *v83;
    struct s_142948460_44 *v84;
    struct s_142948460_46 *v91;
    uint128_t v98, v99, v100, v105, v106, v107;
    struct s_142948bb0_0 *v101, *v104;
    float v102, v108;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_142948460_32 *)a1->f0xd0_64;
    v2 = v1->f0x0_32;
    if (v2 < 2) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v2 - 2) << 2) + 0xa0a0);
    v5 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v2 - 1) << 2) + 0xa0a0);
    v6 = (struct s_142948460_33 *)sub_1451b69f0(v3, v4, v5);
    if (v2 == 2) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v2 - 3) << 2) + 0xa0a0);
    }
    v8 = ((char *)((void *)a1)) + 80;
    if (v6 == NULL) {
        v9 = 0xffffffff;
    } else {
        v9 = v6->f0x14_32;
    }
    local_88 = *(uint128_t *)v8;
    v10 = sub_140ec6200(v3, v7, v4, v5, v9, ((uint64_t)(&local_88)), 1, 0);
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = (uint64_t)v4 & 0xffff;
    if (v12 == 0xffff) {
        v13 = NULL;
    } else if ((uint32_t)v12 > 4799) {
        v13 = NULL;
    } else {
        v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) + 3120)));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x8_16;
            if (((v14->f0x48_16 != 0) | (v15 != 0)) != 1) {
                v13 = NULL;
            } else {
                v16 = v4 >> 16;
                if (v16 >= v15) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_144eb5460_1 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                }
            }
        }
    }
    v17 = (uint64_t)v5 & 0xffff;
    if (v17 == 0xffff) {
        v18 = NULL;
    } else if ((uint32_t)v17 > 4799) {
        v18 = NULL;
    } else {
        v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v17 << 3) + 3120)));
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v20 = v19->f0x8_16;
            if (((v19->f0x48_16 != 0) | (v20 != 0)) != 1) {
                v18 = NULL;
            } else {
                v21 = v5 >> 16;
                if (v21 >= v20) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_144eb5460_2 *)((uint64_t)v21 * 52 + v19->f0x0_64);
                }
            }
        }
    }
    v22 = v9 & 0xffff;
    if (v22 != 0xffff && v22 <= 4799) {
        v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v22 << 3) + 3120)));
        if (v23 != NULL) {
            v24 = v23->f0x8_16;
            if (((v23->f0x48_16 != 0) | (v24 != 0)) == 1) {
                v25 = v9 >> 16;
                if (v25 < v24 && v13 != NULL && v18 != NULL) {
                    v26 = (void *)v23->f0x0_64;
                    if (v26 != NULL) {
                        v10 = sub_144eb5460(v11, v13, v18, ((struct s_14006a390_1 *)(((char *)(v26)) + (uint64_t)v25 * 52)), (uint8_t)v10, 1);
                    }
                }
            }
        }
    }
    v27 = v1->f0x0_32;
    *(uint8_t *)(((char *)((void *)v1)) + (uint32_t)(v27 - 1) + 0xf0a8) = v10;
    if (v27 < 2) {
        v28 = (uint32_t)v27;
    } else {
        v29 = (uint32_t)(v27 - 2);
        for (;;) {
            v30 = ((char *)((void *)v1)) + (v29 << 2);
            v31 = *(uint32_u *)(((char *)(v30)) + 0xa0a0);
            v32 = *(ptr_u *)&g_14a9e88c0;
            v33 = (uint64_t)v31 & 0xffff;
            if (v33 == 0xffff) {
                v34 = NULL;
            } else if ((uint32_t)v33 > 4799) {
                v34 = NULL;
            } else {
                v35 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v32)) + (v33 << 3) + 3120)));
                if (v35 == NULL) {
                    v34 = NULL;
                } else {
                    v36 = v35->f0x8_16;
                    v37 = v31 >> 16;
                    v38 = v35->f0x48_16 != 0;
                    if (v37 >= v36) {
                        v34 = NULL;
                    } else if (((v36 != 0) | v38) == 0) {
                        v34 = NULL;
                    } else {
                        v34 = (struct s_14509a740_1 *)((uint64_t)v37 * 52 + v35->f0x0_64);
                    }
                }
            }
            v39 = *(uint32_u *)(((char *)(v30)) + 0xa0a4);
            v40 = (uint64_t)v39 & 0xffff;
            if (v40 == 0xffff) {
                v41 = NULL;
            } else if ((uint32_t)v40 > 4799) {
                v41 = NULL;
            } else {
                v42 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v32)) + (v40 << 3) + 3120)));
                if (v42 == NULL) {
                    v41 = NULL;
                } else {
                    v43 = v42->f0x8_16;
                    v44 = v39 >> 16;
                    v45 = v42->f0x48_16 != 0;
                    if (v44 >= v43) {
                        v41 = NULL;
                    } else if (((v43 != 0) | v45) == 0) {
                        v41 = NULL;
                    } else {
                        v41 = (struct s_14509a740_2 *)((uint64_t)v44 * 52 + v42->f0x0_64);
                    }
                }
            }
            v28 = (int32_t)v1->f0x0_32;
            if (v29 >= (int64_t)(v28 - 2)) {
                v46 = NULL;
            } else {
                v47 = *(uint32_u *)(((char *)(v30)) + 0xa0a8);
                v48 = (uint64_t)v47 & 0xffff;
                if (v48 == 0xffff) {
                    v46 = NULL;
                } else if ((uint32_t)v48 > 4799) {
                    v46 = NULL;
                } else {
                    v49 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v32)) + (v48 << 3) + 3120)));
                    if (v49 == NULL) {
                        v46 = NULL;
                    } else {
                        v50 = v49->f0x8_16;
                        v51 = v47 >> 16;
                        v52 = v49->f0x48_16 != 0;
                        if (v51 >= v50) {
                            v46 = NULL;
                        } else if (((v50 != 0) | v52) == 0) {
                            v46 = NULL;
                        } else {
                            v46 = (struct s_144eb5520_2 *)((uint64_t)v51 * 52 + v49->f0x0_64);
                        }
                    }
                }
            }
            if (v34 == NULL || v41 == NULL) break;
            v53 = ((char *)((void *)v1)) + v29;
            *(uint8_t *)(((char *)(v53)) + 0xf0a8) = (uint8_t)sub_14509a740(v32, v34, v41, v46, *(uint8_t *)(((char *)(v53)) + 0xf0a9), 1);
            if (v29 <= 0) {
                v28 = v1->f0x0_32;
                break;
            }
            v29 = v29 - 1;
        }
    }
    if ((int32_t)v28 < 1) {
        return;
    }
    v54 = v1->f0xa0a0_32;
    v55 = *(ptr_u *)&g_14a9e88c0;
    v56 = (uint64_t)v54 & 0xffff;
    if (v56 == 0xffff) {
        v57 = NULL;
    } else if ((uint32_t)v56 > 4799) {
        v57 = NULL;
    } else {
        v58 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v55)) + (v56 << 3) + 3120)));
        if (v58 == NULL) {
            v57 = NULL;
        } else {
            v59 = v58->f0x8_16;
            v60 = v54 >> 16;
            v61 = v58->f0x48_16 != 0;
            if (v60 >= v59 || ((v59 != 0) | v61) == 0) {
                v57 = NULL;
            } else {
                v57 = (struct s_142948460_41 *)((uint64_t)v60 * 52 + v58->f0x0_64);
            }
        }
    }
    if ((uint32_t)v28 == 1) {
        v62 = 0;
    } else {
        v63 = v1->f0xa0a4_32;
        v64 = (uint64_t)v63 & 0xffff;
        if (v64 == 0xffff) {
            v62 = 0;
        } else if ((uint32_t)v64 > 4799) {
            v62 = 0;
        } else {
            v65 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v55)) + (v64 << 3) + 3120)));
            if (v65 == NULL) {
                v62 = 0;
            } else {
                v66 = v65->f0x8_16;
                v67 = v63 >> 16;
                v68 = v65->f0x48_16 != 0;
                if (v67 >= v66 || ((v66 != 0) | v68) == 0) {
                    v62 = 0;
                } else {
                    v62 = (uint64_t)v67 * 52 + v65->f0x0_64;
                }
            }
        }
    }
    v69 = ((char *)((void *)v1)) + 144;
    if (v57 != NULL && v57->f0x2c_8 <= 2) {
        sub_1451b4f30(v55, ((struct s_140006c10_32 *)(&local_98)), 0, v57, v62, 0, (float)(int32_t)(int8_t)v1->f0xf0a8_8, 0x3f000000);
        *(uint128_t *)v69 = local_98;
        v28 = v1->f0x0_32;
    }
    if ((int32_t)v28 < 2) {
        return;
    }
    v70 = *(ptr_u *)&g_14a9e88c0;
    local_a0 = (uint64_t)v69;
    v71 = 0xa0a8;
    v72 = 0xf0a9;
    for (;;) {
        v73 = ((char *)((void *)v1)) + v71;
        v74 = *(uint32_u *)(((char *)(v73)) - 8);
        v75 = (uint64_t)v74 & 0xffff;
        if (v75 == 0xffff) {
            v76 = NULL;
        } else if ((uint32_t)v75 > 4799) {
            v76 = NULL;
        } else {
            v77 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v70)) + (v75 << 3) + 3120)));
            if (v77 == NULL) {
                v76 = NULL;
            } else {
                v78 = v77->f0x8_16;
                v79 = v74 >> 16;
                v80 = v77->f0x48_16 != 0;
                if (v79 >= v78) {
                    v76 = NULL;
                } else if (((v78 != 0) | v80) == 0) {
                    v76 = NULL;
                } else {
                    v76 = (struct s_1451b4f30_2 *)((uint64_t)v79 * 52 + v77->f0x0_64);
                }
            }
        }
        v81 = *(uint32_u *)(((char *)(v73)) - 4);
        v82 = (uint64_t)v81 & 0xffff;
        if (v82 == 0xffff) {
            v83 = NULL;
        } else if ((uint32_t)v82 > 4799) {
            v83 = NULL;
        } else {
            v84 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v70)) + (v82 << 3) + 3120)));
            if (v84 == NULL) {
                v83 = NULL;
            } else {
                v85 = v84->f0x8_16;
                v86 = v81 >> 16;
                v87 = v84->f0x48_16 != 0;
                if (v86 >= v85) {
                    v83 = NULL;
                } else if (((v85 != 0) | v87) == 0) {
                    v83 = NULL;
                } else {
                    v83 = (struct s_142948460_45 *)((uint64_t)v86 * 52 + v84->f0x0_64);
                }
            }
        }
        if ((int64_t)(v72 - 0xf0a8) >= (int32_t)(v28 - 1)) {
            v88 = 0;
        } else {
            v89 = *(uint32_u *)v73;
            v90 = (uint64_t)v89 & 0xffff;
            if (v90 == 0xffff) {
                v88 = 0;
            } else if ((uint32_t)v90 > 4799) {
                v88 = 0;
            } else {
                v91 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v70)) + (v90 << 3) + 3120)));
                if (v91 == NULL) {
                    v88 = 0;
                } else {
                    v92 = v91->f0x8_16;
                    v93 = v89 >> 16;
                    v94 = v91->f0x48_16 != 0;
                    if (v93 >= v92) {
                        v88 = 0;
                    } else if (((v92 != 0) | v94) == 0) {
                        v88 = 0;
                    } else {
                        v88 = (uint64_t)v93 * 52 + v91->f0x0_64;
                    }
                }
            }
        }
        if (v83 != NULL && v83->f0x2c_8 <= 2) {
            v95 = ((char *)((void *)v1)) + v72;
            sub_1451b4f30(v70, ((struct s_140006c10_32 *)(&local_98)), v76, v83, v88, *(uint8_t *)(((char *)(v95)) - 1), (float)(int32_t)*(int8_t *)v95, 0x3f000000);
            *(uint128_t *)((uint64_t)v1 + (v71 << 2) + 0xfffffffffffd7e00) = local_98;
            v28 = v1->f0x0_32;
            v70 = *(ptr_u *)&g_14a9e88c0;
        }
        if ((int64_t)(v72 - 0xf0a7) < (int32_t)v28) {
            v71 = v71 + 4;
            v72 = v72 + 1;
        } else {
            break;
        }
    }
    v96 = (void *)local_a0;
    if ((int32_t)v28 < 3) {
        return;
    }
    v97 = (uint32_t)(v28 - 2);
    v98 = v_fsub32x4(*(uint128_t *)(((char *)(v96)) + ((uint64_t)(uint32_t)(v28 - 1) << 4)), *(uint128_u *)v8);
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = ((struct s_1400044d0_32 *)(((char *)((void *)v1)) + (v97 << 4) + 160));
    v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
    v103 = v97 + 1;
    do {
        v104 = ((struct s_1400044d0_32 *)(((char *)((void *)v101)) - 16));
        if (!f32_lessgreater(as_f32((uint32_t)sub_142948bb0(v104, v101, ((struct s_1400044d0_32 *)(v8)))), 0.0f)) goto continue_b108;
        v105 = v_fsub32x4(*(uint128_t *)v101, *(uint128_u *)v8);
        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
        if (v102 > v108) {
            v1->f0x0_32 = v28;
            v102 = v108;
        }
    continue_b108:
        v103 = v103 - 1;
        v101 = v104;
        v28 = (uint32_t)v28 - 1;
    } while (v103 > 1);
    return;
}

int8_t sub_142948ba0(struct s_142948ba0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x0_32 + 1;
    a1->f0x0_32 = v1;
    return v1 < (int32_t)a1->f0x4_32;
}

float sub_142948bb0(struct s_142948bb0_0 *a1, struct s_142948bb0_1 *a2, struct s_142948bb0_2 *a3)
{
    float v1, v13, v14, v15;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12;
    uint64_t v7;
    bool v8;
    uint32_t v16;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a3->f0x8_f32;
    if (as_f32(as_u32(a1->f0x8_f32 - v1) & 0x7fffffff) > 2.5f) {
        if (as_f32(as_u32(a2->f0x8_f32 - v1) & 0x7fffffff) > 2.5f) {
            return 0.0f;
        }
    }
    local_98 = *(uint128_t *)a2;
    local_a8 = *(uint128_t *)a1;
    sub_142948dc0(local_88, &local_a8, &local_98);
    local_b8 = *(uint128_t *)a1;
    local_c8 = *(uint128_t *)a2;
    sub_142948dc0(local_68, &local_c8, &local_b8);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)local_88;
    local_e8 = *(uint128_t *)&local_88[16];
    local_d8 = v3;
    local_f8 = v2;
    v4 = sub_142948e00(&local_d8, &local_e8, &local_f8);
    v5 = *(uint128_t *)local_68;
    local_118 = *(uint128_t *)&local_68[16];
    local_108 = v5;
    local_128 = v2;
    v6 = sub_142948e00(&local_108, &local_118, &local_128);
    if (!(1.5707964f >= as_f32((uint32_t)v4 & 0x7fffffff))) {
        return 0.0f;
    }
    if (!(1.5707964f >= as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 0.0f;
    }
    v7 = *(uint64_u *)_fdsign;
    v8 = (uint32_t)((fn_t)v7)(&local_108, &local_118, &local_128)   != 0;
    if (v8 ^ ((uint32_t)((fn_t)v7)()   != 0)) {
        v9 = sinf(v4);
        v10 = *(uint128_t *)&local_88[16];
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
        v16 = as_u32(v15 * as_f32((uint32_t)v9));
    } else {
        v16 = 0;
    }
    return as_f32(v16);
}

void *sub_142948dc0(void *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_142948fa0(a1, &local_28, &local_18);
    return a1;
}

uint128_t sub_142948e00(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v2, v1);
    v9 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7))));
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v17));
    return v_select32x4(v_shuffle64x2(v9, v9, 1, 3), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
}

uint128_t sub_142948fa0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    *(uint128_t *)(((char *)(a1)) + 16) = v1;
    return v1;
}

void sub_142948fc0(struct s_142948fc0_0 *a1, int32_t a2)
{
    int32_t v1;

    v1 = a1->f0x4_32;
    if (v1 > a2) {
        if (a2 >= 0 && v1 != 0) {
            a1->f0x0_32 = a2;
        }
    }
    return;
}

int32_t sub_142948fe0(uint64_t a1)
{
    return sub_1435ef360(a1);
}

void sub_142948ff0(uint32_t a1, struct s_142948ff0_1 *a2, struct s_142948ff0_2 *a3)
{
    uint64_t v1, v2;
    uint128_t v3, v5, v7, v9, v11;
    struct s_142948ff0_39 *v4;
    uint8_t v6, v10;
    struct s_142948ff0_41 *v8;

    if (a1 == 0) {
        *(v256_u *)(((char *)((void *)a3)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x60_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x40_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v2 = *(uint64_u *)v1;
        if (v2 == 0) {
            a3->f0xc_64 = 0;
        }
        __unknown("unlifted vcvtps2ph",   0.0,   &v3);
        *(uint64_u *)(((char *)((void *)a3)) + 20) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)a3)) + 28) = 0xffffffff;
        a3->f0x24_16 = v3;
        a3->f0x26_32 = 0;
        a3->f0x2a_16 = 3329;
        a3->f0x2c_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            a3->f0x30_32 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            a3->f0x40_64 = 0;
        }
        *(uint64_u *)(((char *)((void *)a3)) + 72) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)a3)) + 80) = 0xffffffff;
        a3->f0x58_16 = v3;
        a3->f0x5a_32 = 0;
        a3->f0x5e_16 = 3329;
        a3->f0x60_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            a3->f0x64_32 = 0;
        }
        a3->f0x68_16 = 0;
        a3->f0x6c_64 = 0;
        *(uint128_t *)(((char *)((void *)a3)) + 128) = 0;
    } else {
        a3->f0x0_64 = a2->f0x10_64;
        a3->f0x8_32 = a2->f0x18_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a3->f0xc_64 = a2->f0x1c_64;
            v5 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            v6 = v4->f0x8_8;
            *(uint128_u *)(((char *)((void *)a3)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 36);
            *(uint128_u *)(((char *)((void *)a3)) + 32) = v5;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            a3->f0xc_64 = a2->f0x1c_64;
            v7 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a3)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 36);
            *(uint128_u *)(((char *)((void *)a3)) + 32) = v7;
        }
        a3->f0x30_32 = a2->f0x40_32;
        a3->f0x34_64 = a2->f0x44_64;
        a3->f0x3c_32 = a2->f0x4c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a3->f0x40_64 = a2->f0x50_64;
            v9 = *(uint128_u *)(((char *)((void *)a2)) + 100);
            v10 = v8->f0x8_8;
            *(uint128_u *)(((char *)((void *)a3)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a3)) + 84) = v9;
            if (v10 == 0) {
                sub_1455db994();
            }
        } else {
            a3->f0x40_64 = a2->f0x50_64;
            v11 = *(uint128_u *)(((char *)((void *)a2)) + 100);
            *(uint128_u *)(((char *)((void *)a3)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a3)) + 84) = v11;
        }
        a3->f0x64_32 = a2->f0x74_32;
        *(v256_u *)&a3->f0x68_16 = *(v256_u *)(((char *)((void *)a2)) + 120);
        a3->f0x88_64 = a2->f0x98_64;
    }
    return;
}

void sub_1429492f0(struct s_1429492f0_0 *a1, struct s_1429492f0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x2b_8;
    if (v1 == 8) {
        v2 = 256;
    } else {
        if (v1 != 7) {
            a1->f0x4c_32 = (a1->f0x4c_32 & 0xfffffffe) | ((a2->f0x30_32 >> 3) & 1);
            return;
        }
        v2 = 128;
    }
    a1->f0x5c_32 = a1->f0x5c_32 | v2;
    a1->f0x4c_32 = (a1->f0x4c_32 & 0xfffffffe) | ((a2->f0x30_32 >> 3) & 1);
    return;
}

void sub_142949330(struct s_142949330_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x43480000;
    a1->f0x44_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 28) = v256(0, 0, 0, 0);
    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    a1->f0x54_32 = 0;
    sub_14294b3b0(a1);
    a1->f0x78_64 = 0;
    return;
}

int8_t sub_1429493c0(struct s_1429493c0_0 *a1)
{
    struct class_146302e10 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v15, v18, v19;
    void *v4, *v8;
    struct s_1429493c0_32 *v9;
    struct s_1429493c0_33 *v10;
    float v11, v13;
    uint128_t v12, v14, v16, v17;
    uint128_t local_138;
    uint8_t local_128[116];
    uint8_t local_a8[116];

    a1->f0x60_32 = 10;
    v1 = (struct class_146302e10 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
        v1->f0xc_8 = 0;
        v1->vt = ((struct class_146302e10_vtbl *)((void *)&g_146302e10));
    }
    v2 = a1->f0x54_32;
    if (v2 != a1->f0x50_32) {
        v3 = v2;
        v4 = (void *)a1->f0x58_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x54_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x58_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x58_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x58_64 = (uint64_t)v4;
        a1->f0x50_32 = v5;
        v3 = a1->f0x54_32;
    }
    a1->f0x54_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v1->f0x10_64 = 0xbf80000043480000;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) != 0) {
        v8 = ((char *)((void *)a1)) + 64;
        v9 = (struct s_1429493c0_32 *)sub_142949600(((struct s_1400277e0_0 *)(v8)));
        v9->f0x8_8 = 0;
        v9->f0x14_64 = 0x7040c00000;
        v9->f0x20_32 = 0x3f800000;
        v10 = (struct s_1429493c0_33 *)sub_142949600(((struct s_1400277e0_0 *)(v8)));
        v10->f0x8_8 = 0;
        v11 = a1->f0x8_f32;
        v10->f0x14_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v11)), 0, 32));
        v10->f0x18_32 = 108;
        v10->f0x1c_64 = 0x3f800000bf800000;
    }
    v12 = a1->f0x10_64;
    a1->f0x10_64 = v_select32x4(v_fcmp_olt32x4(v12, u128(0xc605f800c61eb000, 0xc605f800c61eb000)), u128(0xc605f800c61eb000, 0xc605f800c61eb000), v_fmin_x86_32x4(0x4627d80045934000, v12));
    v13 = a1->f0x4_f32;
    a1->f0x7c_f32 = v13 * v13;
    a1->f0x78_32 = 0;
    sub_140bbed00(((struct s_140bbed00_0 *)(local_a8)));
    v14 = a1->f0x4_32;
    local_138 = *(uint128_t *)&a1->f0x10_64;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_128)), &local_138, v14);
    v15 = *(uint64_u *)&local_128[64];
    v16 = *(uint128_u *)&local_128[72];
    v17 = *(uint128_u *)&local_128[92];
    *(v256_u *)local_a8 = *(v256_u *)local_128;
    *(uint64_u *)&local_a8[64] = v15;
    v18 = *(uint64_u *)&local_128[108];
    *(uint128_u *)&local_a8[72] = v16;
    *(uint128_u *)&local_a8[92] = v17;
    *(uint64_u *)&local_a8[108] = v18;
    *(uint64_u *)&local_a8[56] = a1->f0x30_64;
    *(uint32_u *)&local_a8[88] = a1->f0x38_32;
    *(ptr_u *)&local_a8[48] = a1;
    *(ptr_u *)&local_a8[40] = (void *)sub_1429496e0;
    *(ptr_u *)&local_a8[24] = (void *)sub_14294abe0;
    *(ptr_u *)&local_a8[32] = (void *)sub_14294aed0;
    v19 = sub_1435ef050(((struct s_1435ef060_0 *)(local_a8)));
    a1->f0x70_32 = v19;
    return sub_14116e0b0((uint32_t)v19, a1->f0x74_8);
}

struct class_146302e20 *sub_142949600(struct s_142949600_0 *a1)
{
    struct class_146302e20 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct class_146302e20 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
        v1->f0xc_8 = 0;
        v1->f0x10_64 = 0x3f80000000000000;
        v1->vt = ((struct class_146302e20_vtbl *)((void *)&g_146302e20));
        v1->f0x18_32 = 0xffffffff;
        v1->f0x1c_64 = 0x43fa000000000000;
    }
    v2 = a1->f0x14_32;
    if (v2 != a1->f0x10_32) {
        v3 = v2;
        v4 = (void *)a1->f0x18_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x14_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = v5;
        v3 = a1->f0x14_32;
    }
    a1->f0x14_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return v1;
}

int32_t sub_1429496e0(struct s_1429496e0_0 *a1, struct s_1429496e0_1 *a2)
{
    uint128_t v1, v3, v4, v5, v27, v29, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58,
        v59, v60, v61, v62, v63, v67, v68, v69, v71, v75, v76, v79, v80, v81, v82, v83, v84, v85, v87,
        v88, v94, v95, v96, v103, v109, v110, v116, v119, v120, v122, v123, v131, v132, v137, v138, v141,
        v142, v145, v146, v160, v161, v166, v167, v173, v179, v182, v183;
    void *v2, *v24, *v42, *v43, *v65, *v72, *v74, *v99, *v127, *v149, *v150, *v152, *v155, *v157, *v164,
        *v169;
    uint32_t v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v31, v32, v33, v36,
        v40, v56, v77, v97, v106, v108, v118, v130, v140, v148, v154, v162, v176, v177, v184, v185;
    uint8_t v9, v30, v34, v41, v90, v91, v112, v113, v121, v134, v135, v143, v174, v180;
    uint64_t v14, v19, v25, v26, v28, v35, v37, v78, v100, v107, v114, v117, v124, v128, v129, v139, v144,
        v151, v153, v156, v158, v159, v163, v165, v168, v170, v171, v172, v175, v178, v181;
    struct s_1429496e0_39 *v38;
    uint16_t v39;
    struct s_1429496e0_0 *v46, *v73;
    float v64, v70, v86, v89, v92, v93, v98, v101, v104, v105;
    bool v66;
    struct s_1429496e0_40 *v102;
    struct s_1429496e0_43 *v111;
    struct s_1429496e0_44 *v115;
    v256_t v125, v147;
    struct s_14294aef0_0 *v126;
    struct s_1429496e0_46 *v133;
    struct s_1429496e0_47 *v136;
    uint64_t local_2a0;
    uint8_t local_298[20];
    uint8_t local_284[172];
    uint8_t local_1d8[36];
    uint8_t local_1b4[200];

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint128_u *)a1;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = v_fsub32x4(v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= a2->f0x7c_f32) {
        return 0;
    }
    v6 = a1->f0x30_32;
    if ((((((uint32_t)(v1 >> 96) & 0x80000010) == 16) | (uint8_t)v6) & 1) != 0) {
        return 0;
    }
    v7 = a1->f0x2b_8;
    if (!((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v7 >> 5) << 2) + 56) >> (v7 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint32_t)(v1 >> 96) == 0) {
        v8 = a1->f0x10_32;
        if (v8 == 0) {
            v9 = 1;
            goto L_b16;
        }
        v10 = v8;
        v9 = 1;
    } else {
        v11 = clz32((uint32_t)(v1 >> 96));
        v9 = 1;
        v12 = (uint32_t)(v1 >> 96);
        do {
            v13 = 31 - v11;
            v14 = (uint64_t)(v13 >> 5) << 2;
            if ((*(uint32_u *)(((char *)((void *)a1)) + v14 + 12) >> (v13 & 0x1f)) & 1) {
                v9 = v9 & ((*(uint32_u *)(((char *)((void *)a2)) + v14 + 48) & ((uint32_t)1 << ((uint8_t)v13 & 0x1f))) != 0);
            }
            v15 = ~((uint32_t)0x80000000 >> ((uint8_t)v11 & 0x1f)) & v12;
            v11 = clz32(v15);
            v12 = v15;
        } while (v12 != 0);
        v16 = a1->f0x10_32;
        if (v16 == 0) goto L_b16;
        v10 = v16;
    }
    v17 = clz32(v10);
    do {
        v18 = v17 ^ 0x3f;
        v19 = (uint64_t)(v18 >> 5) << 2;
        v20 = v18 & 0x1f;
        if (lshr32(*(uint32_u *)(((char *)((void *)a1)) + v19 + 12), v20) & 1) {
            v9 = v9 & ((*(uint32_u *)(((char *)((void *)a2)) + v19 + 48) & ((uint32_t)1 << ((uint8_t)v18 & 0x1f))) != 0);
        }
        v21 = v10 & ~shl32(1, v20);
        v17 = clz32(v21);
        v10 = v21;
    } while (v10 != 0);
L_b16:
    if ((v9 & 1) == 0) {
        return 0;
    }
    v22 = v6 & 2;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = (a2->f0x30_32 >> 12) & 1;
    }
    if (v23 != v22 >> 1) {
        return 0;
    }
    v24 = *(ptr_u *)&g_14a9e88c0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v26 = *(uint64_u *)v25;
    if (v26 == 0) {
        *(uint64_u *)&local_298[12] = 0;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v27);
    local_2a0 = v25;
    *(uint64_u *)local_284 = 0xffffffffffffffff;
    *(uint64_u *)&local_284[8] = 0xffffffff;
    *(uint16_u *)&local_284[16] = v27;
    *(uint32_u *)&local_284[18] = 0;
    *(uint16_u *)&local_284[22] = 3329;
    *(uint32_u *)&local_284[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(uint64_u *)local_2a0;
    }
    if (v26 == 0) {
        *(uint32_u *)&local_284[28] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(uint64_u *)local_2a0;
    }
    if (v26 == 0) {
        *(uint64_u *)&local_284[44] = 0;
    }
    *(uint64_u *)&local_284[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_284[60] = 0xffffffff;
    *(uint16_u *)&local_284[68] = v27;
    *(uint32_u *)&local_284[70] = 0;
    *(uint16_u *)&local_284[74] = 3329;
    *(uint32_u *)&local_284[76] = 0;
    v28 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(uint64_u *)local_2a0;
        v28 = __clobbered_rdx;
    }
    if (v26 == 0) {
        *(uint32_u *)&local_284[80] = 0;
    }
    *(uint16_u *)&local_284[84] = 0;
    *(uint64_u *)&local_284[88] = 0;
    *(uint128_t *)&local_284[108] = 0;
    *(uint64_u *)local_298 = a1->f0x0_64;
    *(uint32_u *)&local_298[8] = a1->f0x8_32;
    *(uint64_u *)&local_298[12] = a1->f0xc_64;
    v29 = *(uint128_u *)&a1->f0x14_16;
    *(uint128_u *)&local_284[12] = *(uint128_u *)(((char *)((void *)a1)) + 32);
    *(uint128_u *)local_284 = v29;
    *(uint32_u *)&local_284[28] = a1->f0x30_32;
    v30 = a1->f0x2c_8;
    if (v30 == 0) {
        return 0;
    }
    v31 = v6 & 0x800000;
    *(ptr_u *)&local_284[164] = ((char *)((void *)a1)) + 20;
    *(uint32_u *)&local_284[152] = v31;
    *(ptr_u *)&local_284[132] = ((char *)((void *)a2)) + 64;
    v32 = 0;
    v33 = v31;
    v34 = v30;
    do {
        v35 = *(uint64_u *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v32) << 5);
        v36 = *(uint32_u *)(v35 + 4);
        v37 = (uint64_t)v36 & 0xffff;
        if (v37 == 0xffff || (uint32_t)v37 > 4799) goto continue_b153;
        v38 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v24)) + (v37 << 3) + 3120)));
        if (v38 == NULL) goto continue_b153;
        v39 = v38->f0x8_16;
        v40 = v36 >> 16;
        v41 = v38->f0x48_16 != 0;
        if (v40 >= v39 || ((v39 != 0) | v41) == 0) goto continue_b153;
        v42 = (void *)v38->f0x0_64;
        if (v42 == NULL) goto continue_b153;
        v43 = (void *)(v35 + 27);
        if (*(uint8_t *)v43 == 0) {
            if (((*(uint32_u *)(v35 + 20) & 1) | v33) == 0) goto continue_b153;
        }
        v44 = *(uint128_u *)a1;
        v45 = *(uint128_t *)v2;
        v46 = ((struct s_1429496e0_0 *)(((char *)(v42)) + (uint64_t)v40 * 52));
        v47 = v_fsub32x4(v45, v44);
        v48 = v_fsub32x4(*(uint128_u *)v46, v44);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v47, v48), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v54 = rcpps(v53);
        v55 = v_fmul32x4(rsqrtps(v53), v48);
        v56 = a1->f0x8_32;
        v57 = v_fsub32x4(v_fmuladd32x4(v48, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v53) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44), v45);
        v58 = v_fmul32x4(v47, v47);
        v59 = v_shuffle32x4(v58, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_284[108] = v57;
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fmul32x4(v47, rsqrtps(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))));
        v62 = v_shuffle32x4(v_fmul32x4(v61, v55), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
        *(float_u *)&local_284[88] = v64;
        v65 = (void *)(v35 + 26);
        v66 = ((*(uint8_t *)v43 * (uint32_t)*(uint8_t *)v65) | v33) == 0;
        *(uint8_t *)&local_284[84] = v66;
        v67 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v67, 0)) & 7) != 0) {
            v68 = v_shuffle32x4(v_fmul32x4(v67, v55), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            if (!(v70 > 0.0f) && !v66) {
                *(uint32_u *)&local_284[92] = as_u32(v70) ^ 0x80000000;
                *(uint64_u *)local_298 = v46->f0x0_64;
                *(uint32_u *)&local_298[8] = v46->f0x8_32;
                *(uint64_u *)&local_298[12] = v46->f0xc_64;
                v71 = *(uint128_u *)&v46->f0x14_16;
                *(uint128_u *)&local_284[12] = *(uint128_u *)(((char *)((void *)v46)) + 32);
                *(uint128_u *)local_284 = v71;
                *(uint32_u *)&local_284[28] = v46->f0x30_32;
                *(uint64_u *)&local_284[32] = v44;
                *(uint32_u *)&local_284[40] = v56;
                *(uint64_u *)&local_284[44] = a1->f0xc_64;
                v72 = *(ptr_u *)&local_284[164];
                v73 = a1;
                goto L_b48;
            }
            *(float_u *)&local_284[92] = v70;
            *(uint64_u *)local_298 = v44;
            *(uint32_u *)&local_298[8] = v56;
            v74 = *(ptr_u *)&local_284[164];
            *(uint64_u *)&local_298[12] = a1->f0xc_64;
            v75 = *(uint128_u *)v74;
            *(uint128_u *)&local_284[12] = *(uint128_u *)(((char *)(v74)) + 12);
            *(uint128_u *)local_284 = v75;
            *(uint32_u *)&local_284[28] = a1->f0x30_32;
        }
        *(uint64_u *)&local_284[32] = v46->f0x0_64;
        *(uint32_u *)&local_284[40] = v46->f0x8_32;
        *(uint64_u *)&local_284[44] = v46->f0xc_64;
        v72 = ((char *)((void *)v46)) + 20;
        v73 = v46;
    L_b48:
        v76 = *(uint128_u *)v72;
        *(uint128_u *)&local_284[64] = *(uint128_u *)(((char *)(v72)) + 12);
        *(uint128_u *)&local_284[52] = v76;
        v77 = v73->f0x30_32;
        *(uint32_u *)&local_284[80] = v77;
        if (!(v64 > 0.0f)) {
            v78 = v77;
        } else if (!(3.0f > as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2) & 0x7fffffff))) {
            v78 = v77;
        } else {
            v79 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = rsqrtps(v80);
            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80);
            v83 = v_fsub32x4(*(uint128_u *)v46, v44);
            v84 = v_fmul32x4(v83, v83);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = as_f32(rsqrtss((uint32_t)v85));
            if (!(as_f32((uint32_t)(insert128(v85, as_u32(f32_fma(f32_fma(v86 * v86 * as_f32((uint32_t)v85), -0.5f, 0.5f), v86, v86) * as_f32((uint32_t)v85)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v85)), 0, 32))) > as_f32((uint32_t)(insert128(v82, as_u32(as_f32((uint32_t)v82) * v64), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v78 = v77;
            } else {
                if ((*(uint8_t *)(v35 + 20) & 0x20) != 0) {
                    v87 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(v35 + 8)), 0, 32);
                    v78 = v77;
                    v88 = v87;
                } else {
                    v89 = *(float_u *)(v35 + 8);
                    v90 = *(uint8_t *)v43;
                    v91 = *(uint8_t *)v65;
                    if (v90 == 0) {
                        v92 = (float)(int32_t)(uint32_t)v91;
                        v78 = ((uint64_t)v77 & 0xffffffffffffff00) | v90;
                    } else {
                        if (v91 != 0) {
                            v93 = 0.5f * *(float_u *)(v35 + 12);
                            v87 = (uint128_t)as_u32(f32_fma(v89, (float)(int32_t)(uint32_t)v91, v93));
                            v88 = (uint128_t)as_u32(f32_fma(v89, (float)(int32_t)(uint32_t)v90, v93));
                            v78 = v90;
                            goto L_b59;
                        }
                        v92 = (float)(int32_t)(uint32_t)v90;
                        v78 = v90;
                    }
                    v87 = (uint128_t)as_u32(v89 * (v92 * 0.5f));
                    v88 = v87;
                }
            L_b59:
                v94 = v_shuffle32x4(v_fmul32x4(v61, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), 0x3f800000))), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                *(uint8_t *)&local_284[85] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v96)), v88, v87)) > as_f32((uint32_t)(insert128(v96, as_u32(as_f32((uint32_t)v96) * as_f32((uint32_t)v82)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            }
        }
        v97 = a2->f0x54_32;
        if (v97 == 0) {
            v98 = 0.0f;
        } else {
            v99 = (void *)a2->f0x58_64;
            v100 = 0;
            v101 = 0.0f;
            do {
                v102 = ((struct s_1429496e0_40 *)(*(ptr_u *)(((char *)(v99)) + v100)));
                v103 = VCALL(v102, 1)(v102, local_298);
                if (!f32_lessgreater(as_f32((uint32_t)v103), 0.0f) && !f32_unordered(as_f32((uint32_t)v103), 0.0f) && v102->f0x8_8 != 0) {
                    v34 = a1->f0x2c_8;
                    v33 = *(uint32_u *)&local_284[152];
                    goto continue_b153;
                }
                v104 = v102->f0x14_f32;
                if (v102->f0xc_8 == 0) {
                    v105 = v104 * as_f32((uint32_t)v103);
                } else {
                    v105 = f32_fma(-v104, as_f32((uint32_t)v103), -0.0f);
                }
                v100 = v100 + 8;
                v98 = v101 + (v105 + v102->f0x10_f32);
                v101 = v98;
            } while ((uint64_t)v97 << 3 != v100);
            v78 = __clobbered_rdx;
        }
        v106 = a2->f0x44_32;
        if (v106 == 0) {
            v107 = *(uint64_u *)local_298;
            v108 = *(uint32_u *)&local_298[8];
            *(float_u *)local_1d8 = v98;
            *(uint64_u *)&local_1d8[16] = v107;
            *(uint32_u *)&local_1d8[24] = v108;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v109 = *(uint128_u *)local_284;
                v110 = *(uint128_u *)&local_284[12];
                v111 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                v112 = v111->f0x8_8;
                *(uint128_u *)&local_1b4[12] = v110;
                *(uint128_u *)local_1b4 = v109;
                if (v112 != 0) {
                    v113 = v112;
                    v114 = (uint64_t)local_1b4;
                } else {
                    sub_1455db994();
                    v115 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v113 = v115->f0x8_8;
                    v114 = (uint64_t)local_1b4;
                }
            } else {
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                v116 = *(uint128_u *)local_284;
                *(uint128_u *)&local_1b4[12] = *(uint128_u *)&local_284[12];
                *(uint128_u *)local_1b4 = v116;
                v113 = 1;
                v114 = (uint64_t)local_1b4;
            }
            v117 = *(uint64_u *)&local_284[32];
            v118 = *(uint32_u *)&local_284[40];
            *(uint32_u *)&local_1b4[28] = *(uint32_u *)&local_284[28];
            *(uint64_u *)&local_1b4[32] = v117;
            *(uint32_u *)&local_1b4[40] = v118;
            if (v113 == 0) {
                sub_1455db994();
                v119 = *(uint128_u *)&local_284[52];
                v120 = *(uint128_u *)&local_284[64];
                v121 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)(v114 + 64) = v120;
                *(uint128_u *)(v114 + 52) = v119;
                if (v121 == 0) {
                    sub_1455db994();
                }
            } else {
                v122 = *(uint128_u *)&local_284[52];
                v123 = *(uint128_u *)&local_284[64];
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)(v114 + 64) = v123;
                *(uint128_u *)(v114 + 52) = v122;
            }
            v124 = *(uint64_u *)&local_284[116];
            v125 = *(v256_u *)&local_284[84];
            *(uint32_u *)&local_1b4[80] = *(uint32_u *)&local_284[80];
            *(uint64_u *)(v114 + 116) = v124;
            v126 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_284[132]));
            *(v256_u *)(v114 + 84) = v125;
            sub_14294aef0(v126, ((struct s_14294aef0_1 *)(local_1d8)));
            v34 = a1->f0x2c_8;
            v33 = *(uint32_u *)&local_284[152];
        } else {
            v127 = (void *)a2->f0x48_64;
            v128 = ((uint64_t)v106 << 5) + ((uint64_t)v106 << 7);
            while (!(v98 > *(float_u *)v127)) {
                if (v128 == 160) {
                    v34 = a1->f0x2c_8;
                    v33 = *(uint32_u *)&local_284[152];
                    goto continue_b153;
                }
                v127 = ((char *)(v127)) + 160;
                v128 = v128 - 160;
            }
            v129 = *(uint64_u *)local_298;
            v130 = *(uint32_u *)&local_298[8];
            *(float_u *)local_1d8 = v98;
            *(uint64_u *)&local_1b4[132] = v106;
            *(uint64_u *)&local_1d8[16] = v129;
            *(uint32_u *)&local_1d8[24] = v130;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v131 = *(uint128_u *)local_284;
                v132 = *(uint128_u *)&local_284[12];
                v133 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                v134 = v133->f0x8_8;
                *(uint128_u *)&local_1b4[12] = v132;
                *(uint128_u *)local_1b4 = v131;
                if (v134 != 0) {
                    v135 = v134;
                    v78 = (uint64_t)local_284;
                } else {
                    sub_1455db994();
                    v136 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v135 = v136->f0x8_8;
                    v78 = __clobbered_rdx;
                }
            } else {
                v137 = *(uint128_u *)local_284;
                v138 = *(uint128_u *)&local_284[12];
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                *(uint128_u *)&local_1b4[12] = v138;
                *(uint128_u *)local_1b4 = v137;
                v135 = 1;
            }
            v139 = *(uint64_u *)&local_284[32];
            v140 = *(uint32_u *)&local_284[40];
            *(uint32_u *)&local_1b4[28] = *(uint32_u *)&local_284[28];
            *(uint64_u *)&local_1b4[32] = v139;
            *(uint32_u *)&local_1b4[40] = v140;
            if (v135 == 0) {
                sub_1455db994();
                v141 = *(uint128_u *)&local_284[52];
                v142 = *(uint128_u *)&local_284[64];
                v143 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)&local_1b4[64] = v142;
                *(uint128_u *)&local_1b4[52] = v141;
                if (v143 != 0) {
                    v144 = (uint64_t)local_1b4;
                    v78 = __clobbered_rdx;
                } else {
                    sub_1455db994();
                    v144 = (uint64_t)local_1b4;
                    v78 = __clobbered_rdx;
                }
            } else {
                v145 = *(uint128_u *)&local_284[52];
                v146 = *(uint128_u *)&local_284[64];
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)&local_1b4[64] = v146;
                *(uint128_u *)&local_1b4[52] = v145;
                v144 = (uint64_t)local_1b4;
            }
            v147 = *(v256_u *)&local_284[84];
            *(uint32_u *)&local_1b4[80] = *(uint32_u *)&local_284[80];
            *(uint64_u *)(v144 + 116) = *(uint64_u *)&local_284[116];
            *(v256_u *)(v144 + 84) = v147;
            v148 = a2->f0x44_32;
            v149 = (void *)a2->f0x48_64;
            if ((uint64_t)v148 * 160 + (uint64_t)v149 == (uint64_t)v127) {
                sub_14294aef0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_284[132])), ((struct s_14294aef0_1 *)(local_1d8)));
                v78 = __clobbered_rdx;
            } else {
                v150 = *(ptr_u *)&local_284[132];
                *(ptr_u *)&local_284[156] = v149;
                if (v148 != *(uint32_u *)v150) {
                    v151 = v148;
                    v152 = v149;
                } else {
                    v153 = (v148 < 2 ? 1 : v148 >> 1) + v148;
                    *(uint64_u *)&local_1b4[124] = v153;
                    v152 = (void *)sub_144d9c140(16, (v153 << 5) + (v153 << 7));
                    v154 = a2->f0x44_32;
                    v155 = (void *)a2->f0x48_64;
                    if (v154 == 0) {
                        v78 = __clobbered_rdx;
                    } else {
                        *(uint64_u *)&local_284[140] = ((uint64_t)v154 << 5) + ((uint64_t)v154 << 7);
                        v156 = 0;
                        v78 = __clobbered_rdx;
                        do {
                            v157 = ((char *)(v152)) + v156;
                            if (v157 == NULL) goto continue_b115;
                            v158 = (uint64_t)v155 + 120 + v156;
                            *(uint32_u *)v157 = *(uint32_u *)(v158 - 120);
                            *(uint64_u *)(((char *)(v157)) + 16) = *(uint64_u *)(v158 - 104);
                            *(uint32_u *)(((char *)(v157)) + 24) = *(uint32_u *)(v158 - 96);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v159 = *(uint64_u *)local_2a0;
                            if (v159 == 0) {
                                *(uint64_u *)(((char *)(v157)) + 28) = 0;
                            }
                            *(uint64_u *)(((char *)(v157)) + 28) = *(uint64_u *)(v158 - 92);
                            v160 = *(uint128_u *)(v158 - 84);
                            *(uint128_u *)(((char *)(v157)) + 48) = *(uint128_u *)(v158 - 72);
                            *(uint128_u *)(((char *)(v157)) + 36) = v160;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v159 = *(uint64_u *)local_2a0;
                            }
                            if (v159 == 0) {
                                *(uint32_u *)(((char *)(v157)) + 64) = 0;
                            }
                            *(uint32_u *)(((char *)(v157)) + 64) = *(uint32_u *)(v158 - 56);
                            *(uint64_u *)(((char *)(v157)) + 68) = *(uint64_u *)(v158 - 52);
                            *(uint32_u *)(((char *)(v157)) + 76) = *(uint32_u *)(v158 - 44);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v159 = *(uint64_u *)local_2a0;
                            }
                            if (v159 == 0) {
                                *(uint64_u *)(((char *)(v157)) + 80) = 0;
                            }
                            *(uint64_u *)(((char *)(v157)) + 80) = *(uint64_u *)(v158 - 40);
                            v161 = *(uint128_u *)(v158 - 32);
                            *(uint128_u *)(((char *)(v157)) + 100) = *(uint128_u *)(v158 - 20);
                            *(uint128_u *)(((char *)(v157)) + 88) = v161;
                            v78 = *(uint64_t __seg_gs *)0x58;
                            if (*(uint8_t *)(*(uint64_u *)(v78 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v159 = *(uint64_u *)local_2a0;
                                v78 = __clobbered_rdx;
                            }
                            if (v159 == 0) {
                                *(uint32_u *)(((char *)(v157)) + 116) = 0;
                            }
                            *(uint32_u *)(((char *)(v157)) + 116) = *(uint32_u *)(v158 - 4);
                            *(v256_u *)(((char *)(v157)) + 120) = *(v256_u *)v158;
                            *(uint64_u *)(((char *)(v157)) + 152) = *(uint64_u *)(v158 + 32);
                        continue_b115:
                            v156 = v156 + 160;
                        } while (*(uint64_u *)&local_284[140] != v156);
                        v155 = (void *)a2->f0x48_64;
                        v149 = *(ptr_u *)&local_284[156];
                    }
                    if (v155 != NULL) {
                        sub_144d9c130(((uint64_t)(v155)));
                        v78 = __clobbered_rdx;
                    }
                    v162 = *(uint64_u *)&local_1b4[124];
                    a2->f0x48_64 = (uint64_t)v152;
                    a2->f0x40_32 = v162;
                    v151 = a2->f0x44_32;
                }
                v163 = v151 * 160 + (uint64_t)v152;
                if (v152 != NULL) {
                    *(uint64_u *)&local_284[140] = v151;
                    v164 = ((char *)(v152)) + (uint64_t)((uint32_t)v151 - 1) * 160;
                    *(uint32_u *)v163 = *(uint32_u *)v164;
                    *(uint64_u *)(v163 + 16) = *(uint64_u *)(((char *)(v164)) + 16);
                    *(uint32_u *)(v163 + 24) = *(uint32_u *)(((char *)(v164)) + 24);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v165 = *(uint64_u *)local_2a0;
                    if (v165 == 0) {
                        *(uint64_u *)(v163 + 28) = 0;
                    }
                    *(uint64_u *)(v163 + 28) = *(uint64_u *)(((char *)(v164)) + 28);
                    v166 = *(uint128_u *)(((char *)(v164)) + 36);
                    *(uint128_u *)(v163 + 48) = *(uint128_u *)(((char *)(v164)) + 48);
                    *(uint128_u *)(v163 + 36) = v166;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v165 = *(uint64_u *)local_2a0;
                    }
                    if (v165 == 0) {
                        *(uint32_u *)(v163 + 64) = 0;
                    }
                    *(uint32_u *)(v163 + 64) = *(uint32_u *)(((char *)(v164)) + 64);
                    *(uint64_u *)(v163 + 68) = *(uint64_u *)(((char *)(v164)) + 68);
                    *(uint32_u *)(v163 + 76) = *(uint32_u *)(((char *)(v164)) + 76);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v165 = *(uint64_u *)local_2a0;
                    }
                    if (v165 == 0) {
                        *(uint64_u *)(v163 + 80) = 0;
                    }
                    *(uint64_u *)(v163 + 80) = *(uint64_u *)(((char *)(v164)) + 80);
                    v167 = *(uint128_u *)(((char *)(v164)) + 88);
                    *(uint128_u *)(v163 + 100) = *(uint128_u *)(((char *)(v164)) + 100);
                    *(uint128_u *)(v163 + 88) = v167;
                    v78 = *(uint64_t __seg_gs *)0x58;
                    if (*(uint8_t *)(*(uint64_u *)(v78 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v165 = *(uint64_u *)local_2a0;
                        v78 = __clobbered_rdx;
                    }
                    if (v165 == 0) {
                        *(uint32_u *)(v163 + 116) = 0;
                    }
                    v151 = *(uint64_u *)&local_284[140];
                    *(uint32_u *)(v163 + 116) = *(uint32_u *)(((char *)(v164)) + 116);
                    *(v256_u *)(v163 + 120) = *(v256_u *)(((char *)(v164)) + 120);
                    v149 = *(ptr_u *)&local_284[156];
                    *(uint64_u *)(v163 + 152) = *(uint64_u *)(((char *)(v164)) + 152);
                }
                v168 = (uint64_t)(uint32_t)(((int64_t)((uint64_t)v127 - (uint64_t)v149) >> 5) * -3689348814741910323) * 160;
                v169 = ((char *)(v152)) + v168;
                if (v163 - 160 != (uint64_t)v169) {
                    v170 = (v151 << 5) + (v151 << 7);
                    do {
                        v171 = (uint64_t)v152 - 40 + v170;
                        *(uint32_u *)(v171 - 120) = *(uint32_u *)(v171 - 280);
                        *(uint64_u *)(v171 - 104) = *(uint64_u *)(v171 - 264);
                        *(uint32_u *)(v171 - 96) = *(uint32_u *)(v171 - 256);
                        *(uint64_u *)(v171 - 92) = *(uint64_u *)(v171 - 252);
                        *(uint128_u *)(v171 - 84) = *(uint128_u *)(v171 - 244);
                        *(uint128_u *)(v171 - 72) = *(uint128_u *)(v171 - 232);
                        *(uint32_u *)(v171 - 56) = *(uint32_u *)(v171 - 216);
                        *(uint64_u *)(v171 - 52) = *(uint64_u *)(v171 - 212);
                        *(uint32_u *)(v171 - 44) = *(uint32_u *)(v171 - 204);
                        *(uint64_u *)(v171 - 40) = *(uint64_u *)(v171 - 200);
                        *(uint128_u *)(v171 - 32) = *(uint128_u *)(v171 - 192);
                        *(uint128_u *)(v171 - 20) = *(uint128_u *)(v171 - 180);
                        *(uint32_u *)(v171 - 4) = *(uint32_u *)(v171 - 164);
                        *(v256_u *)v171 = *(v256_u *)(v171 - 160);
                        v78 = *(uint64_u *)(v171 - 128);
                        *(uint64_u *)(v171 + 32) = v78;
                        v170 = v170 - 160;
                    } while (v168 + 160 != v170);
                    v98 = *(float_u *)local_1d8;
                    v129 = *(uint64_u *)&local_1d8[16];
                    v130 = *(uint32_u *)&local_1d8[24];
                }
                a2->f0x44_32 = a2->f0x44_32 + 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v172 = *(uint64_u *)&local_1d8[28];
                    v173 = *(uint128_u *)&local_1b4[12];
                    v174 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint128_t *)&local_1b4[172] = *(uint128_u *)local_1b4;
                    *(uint128_u *)&local_1b4[184] = v173;
                    if (v174 == 0) {
                        sub_1455db994();
                        v175 = *(uint64_u *)&local_1b4[32];
                        v176 = *(uint32_u *)&local_1b4[40];
                        v177 = *(uint32_u *)&local_1b4[28];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v178 = *(uint64_u *)&local_1b4[44];
                            v179 = *(uint128_u *)&local_1b4[64];
                            v180 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint128_t *)&local_1b4[140] = *(uint128_u *)&local_1b4[52];
                            *(uint128_u *)&local_1b4[152] = v179;
                            if (v180 != 0) {
                                v181 = (uint64_t)local_1b4;
                                v78 = __clobbered_rdx;
                                goto L_b149;
                            }
                            sub_1455db994();
                            v181 = (uint64_t)local_1b4;
                            v78 = __clobbered_rdx;
                            goto L_b149;
                        }
                        v78 = __clobbered_rdx;
                    } else {
                        v78 = (uint64_t)local_1b4;
                        v177 = *(uint32_u *)&local_1b4[28];
                        v175 = *(uint64_u *)&local_1b4[32];
                        v176 = *(uint32_u *)&local_1b4[40];
                    }
                } else {
                    v172 = *(uint64_u *)&local_1d8[28];
                    v182 = *(uint128_u *)&local_1b4[12];
                    *(uint128_t *)&local_1b4[172] = *(uint128_u *)local_1b4;
                    *(uint128_u *)&local_1b4[184] = v182;
                    v177 = *(uint32_u *)&local_1b4[28];
                    v175 = *(uint64_u *)&local_1b4[32];
                    v176 = *(uint32_u *)&local_1b4[40];
                }
                v178 = *(uint64_u *)&local_1b4[44];
                v183 = *(uint128_u *)&local_1b4[64];
                *(uint128_t *)&local_1b4[140] = *(uint128_u *)&local_1b4[52];
                *(uint128_u *)&local_1b4[152] = v183;
                v181 = (uint64_t)local_1b4;
            L_b149:
                v184 = *(uint32_u *)&local_1b4[80];
                *(float_u *)v169 = v98;
                *(uint64_u *)(((char *)(v169)) + 16) = v129;
                *(uint32_u *)(((char *)(v169)) + 24) = v130;
                *(uint64_u *)(((char *)(v169)) + 28) = v172;
                *(uint128_u *)(((char *)(v169)) + 36) = *(uint128_t *)&local_1b4[172];
                *(uint128_u *)(((char *)(v169)) + 48) = *(uint128_u *)&local_1b4[184];
                *(uint32_u *)(((char *)(v169)) + 64) = v177;
                *(uint64_u *)(((char *)(v169)) + 68) = v175;
                *(uint32_u *)(((char *)(v169)) + 76) = v176;
                *(uint64_u *)(((char *)(v169)) + 80) = v178;
                *(uint128_u *)(((char *)(v169)) + 88) = *(uint128_t *)&local_1b4[140];
                *(uint128_u *)(((char *)(v169)) + 100) = *(uint128_u *)&local_1b4[152];
                *(uint32_u *)(((char *)(v169)) + 116) = v184;
                *(v256_u *)(((char *)(v169)) + 120) = *(v256_u *)(v181 + 84);
                *(uint64_u *)(((char *)(v169)) + 152) = *(uint64_u *)(v181 + 116);
            }
            if ((uint32_t)*(uint64_u *)&local_1b4[132] + 1 < a2->f0x60_32) {
                v34 = a1->f0x2c_8;
                v33 = *(uint32_u *)&local_284[152];
            } else {
                a2->f0x44_32 = a2->f0x44_32 - 1;
                v34 = a1->f0x2c_8;
                v33 = *(uint32_u *)&local_284[152];
            }
        }
    continue_b153:
        v185 = v32 + 1;
        v32 = v185;
    } while (v32 < v34);
    return 0;
}

void sub_14294abe0(void *a1, struct s_14294abe0_1 *a2, struct s_14294abe0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v12, v13, v14, v16, v21, v23, v24, v25, v26, v27, v28, v29, v31, v33, v38,
        v40, v41;
    uint64_t v3, v6, v10, v11, v17, v22, v34, v39;
    int32_t v7, v18, v20, v35, v37;
    float v8, v9, v15, v30, v32;
    int8_t v19, v36;
    uint8_t local_a0[8];

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x78_32;
    if (v1 == 0) {
        v2 = a3->f0x10_32;
        v3 = sub_144e91d50(v2);
        v4 = a3->f0x14_32;
        v5 = (uint32_t)sub_144e91d80(v4) * 60 + (uint32_t)v3;
        if ((~*(uint32_u *)((uint64_t)a1 + ((uint64_t)v5 << 2) + 0x12b548) & 0x3fffff) == 0) {
            v6 = 1;
        } else {
            v7 = a2->f0x100_32;
            if (v7 == 64) {
                v6 = 1;
            } else {
                a2->f0x100_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 2)) = v5;
                v6 = a3->f0x78_32 + 1;
            }
        }
        a3->f0x78_32 = v6;
        v8 = as_f32(v2);
        v9 = as_f32(v4);
    } else {
        v6 = v1;
        v8 = a3->f0x10_f32;
        v9 = as_f32(a3->f0x14_32);
    }
    v10 = v6 << 1;
    v11 = (uint32_t)v10;
    v12 = (v11 << 2) + 4;
    v13 = v12 - 4;
    if (v12 != 4) {
        v14 = v10 + 1;
        *(ptr_u *)local_a0 = a3;
        v15 = (float)(int32_t)((uint32_t)v6 << 9);
        v16 = 0;
        v17 = 1;
        do {
            v18 = a2->f0x100_32;
            if (v18 == 64) break;
            if (v16 <= (uint32_t)v10) {
                v19 = 0;
                v20 = (int32_t)(int8_t)(v16 % v14) << 9;
            } else if (v16 >= v13 - v14) {
                v19 = v11;
                v20 = (int32_t)(int8_t)(v16 % v14) << 9;
            } else {
                v21 = v16 & 1;
                v19 = v17;
                v20 = v21 == 0 ? (int32_t)((uint32_t)v6 << 25) >> 15 : 0;
                v17 = (uint32_t)(v17 + v21);
            }
            v22 = sub_144e91d50(v8 - v15 + (float)v20);
            v23 = (uint32_t)sub_144e91d80(v9 - v15 + (float)((int32_t)v19 << 9)) * 60 + (uint32_t)v22;
            if ((~*(uint32_u *)((uint64_t)a1 + ((uint64_t)v23 << 2) + 0x12b548) & 0x3fffff) != 0) {
                a2->f0x100_32 = v18 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v18 << 2)) = v23;
            }
            v24 = v16 + 1;
            v16 = v24;
        } while (v13 != v16);
        a3 = ((struct s_14294abe0_2 *)(*(ptr_u *)local_a0));
        v6 = a3->f0x78_32;
    }
    v25 = (uint32_t)v6 + 1;
    a3->f0x78_32 = v25;
    if (a2->f0x100_32 == 64) {
        return;
    }
    v26 = v25 << 1;
    v27 = ((uint64_t)v26 << 2) + 4;
    v28 = v27 - 4;
    if (v27 == 4) {
        v29 = v25;
        a3->f0x78_32 = v29 + 1;
        return;
    }
    v30 = a3->f0x10_f32;
    v31 = ((uint64_t)v25 << 1) + 1;
    v32 = (float)(int32_t)(v25 << 9);
    *(uint32_u *)local_a0 = v28 - v31;
    v33 = 0;
    v34 = 1;
    do {
        v35 = a2->f0x100_32;
        if (v35 == 64) break;
        if (v33 <= v26) {
            v36 = 0;
            v37 = (int32_t)(int8_t)(v33 % v31) << 9;
        } else if (v33 >= *(uint32_u *)local_a0) {
            v36 = v26;
            v37 = (int32_t)(int8_t)(v33 % v31) << 9;
        } else {
            v38 = v33 & 1;
            v36 = v34;
            v37 = v38 == 0 ? (int32_t)(v25 << 25) >> 15 : 0;
            v34 = (uint32_t)(v34 + v38);
        }
        v39 = sub_144e91d50(v30 - v32 + (float)v37);
        v40 = (uint32_t)sub_144e91d80(v9 - v32 + (float)((int32_t)v36 << 9)) * 60 + (uint32_t)v39;
        if ((~*(uint32_u *)((uint64_t)a1 + ((uint64_t)v40 << 2) + 0x12b548) & 0x3fffff) != 0) {
            a2->f0x100_32 = v35 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v35 << 2)) = v40;
        }
        v41 = v33 + 1;
        v33 = v41;
    } while (v28 != v33);
    v29 = a3->f0x78_32;
    a3->f0x78_32 = v29 + 1;
    return;
}

int8_t sub_14294aed0(struct s_14294aed0_0 *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 1;
    }
    if (a1->f0x48_16 == 0) {
        return 0;
    }
    return a1->f0x8_16 != 0;
}

void sub_14294aef0(struct s_14294aef0_0 *a1, struct s_14294aef0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8, v11, v14, v16, v17;
    void *v9, *v10, *v15;
    uint128_t v12, v13, v18, v19;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = a1->f0x8_64 + 120;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 == NULL) goto continue_b21;
                v10 = (void *)(v6 + v8);
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(v10)) - 120);
                *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v10)) - 104);
                *(uint32_u *)(((char *)(v9)) + 24) = *(uint32_u *)(((char *)(v10)) - 96);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v11 = *(uint64_u *)v7;
                if (v11 == 0) {
                    *(uint64_u *)(((char *)(v9)) + 28) = 0;
                }
                *(uint64_u *)(((char *)(v9)) + 28) = *(uint64_u *)(((char *)(v10)) - 92);
                v12 = *(uint128_u *)(((char *)(v10)) - 84);
                *(uint128_u *)(((char *)(v9)) + 48) = *(uint128_u *)(((char *)(v10)) - 72);
                *(uint128_u *)(((char *)(v9)) + 36) = v12;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = *(uint64_u *)v7;
                }
                if (v11 == 0) {
                    *(uint32_u *)(((char *)(v9)) + 64) = 0;
                }
                *(uint32_u *)(((char *)(v9)) + 64) = *(uint32_u *)(((char *)(v10)) - 56);
                *(uint64_u *)(((char *)(v9)) + 68) = *(uint64_u *)(((char *)(v10)) - 52);
                *(uint32_u *)(((char *)(v9)) + 76) = *(uint32_u *)(((char *)(v10)) - 44);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = *(uint64_u *)v7;
                }
                if (v11 == 0) {
                    *(uint64_u *)(((char *)(v9)) + 80) = 0;
                }
                *(uint64_u *)(((char *)(v9)) + 80) = *(uint64_u *)(((char *)(v10)) - 40);
                v13 = *(uint128_u *)(((char *)(v10)) - 32);
                *(uint128_u *)(((char *)(v9)) + 100) = *(uint128_u *)(((char *)(v10)) - 20);
                *(uint128_u *)(((char *)(v9)) + 88) = v13;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = *(uint64_u *)v7;
                }
                if (v11 == 0) {
                    *(uint32_u *)(((char *)(v9)) + 116) = 0;
                }
                *(uint32_u *)(((char *)(v9)) + 116) = *(uint32_u *)(((char *)(v10)) - 4);
                *(v256_u *)(((char *)(v9)) + 120) = *(v256_u *)v10;
                *(uint64_u *)(((char *)(v9)) + 152) = *(uint64_u *)(((char *)(v10)) + 32);
            continue_b21:
                v8 = v8 + 160;
            } while (((uint64_t)v5 << 5) + ((uint64_t)v5 << 7) != v8);
        }
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v15 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 160);
    *(uint32_u *)v15 = a2->f0x0_32;
    *(uint64_u *)(((char *)(v15)) + 16) = a2->f0x10_64;
    *(uint32_u *)(((char *)(v15)) + 24) = a2->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v17 = *(uint64_u *)v16;
    if (v17 == 0) {
        *(uint64_u *)(((char *)(v15)) + 28) = 0;
    }
    *(uint64_u *)(((char *)(v15)) + 28) = a2->f0x1c_64;
    v18 = *(uint128_u *)(((char *)((void *)a2)) + 36);
    *(uint128_u *)(((char *)(v15)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)(((char *)(v15)) + 36) = v18;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(uint64_u *)v16;
    }
    if (v17 == 0) {
        *(uint32_u *)(((char *)(v15)) + 64) = 0;
    }
    *(uint32_u *)(((char *)(v15)) + 64) = a2->f0x40_32;
    *(uint64_u *)(((char *)(v15)) + 68) = a2->f0x44_64;
    *(uint32_u *)(((char *)(v15)) + 76) = a2->f0x4c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(uint64_u *)v16;
    }
    if (v17 == 0) {
        *(uint64_u *)(((char *)(v15)) + 80) = 0;
    }
    *(uint64_u *)(((char *)(v15)) + 80) = a2->f0x50_64;
    v19 = *(uint128_u *)(((char *)((void *)a2)) + 88);
    *(uint128_u *)(((char *)(v15)) + 100) = *(uint128_u *)(((char *)((void *)a2)) + 100);
    *(uint128_u *)(((char *)(v15)) + 88) = v19;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(uint64_u *)v16;
    }
    if (v17 == 0) {
        *(uint32_u *)(((char *)(v15)) + 116) = 0;
    }
    *(uint32_u *)(((char *)(v15)) + 116) = a2->f0x74_32;
    *(v256_u *)(((char *)(v15)) + 120) = *(v256_u *)(((char *)((void *)a2)) + 120);
    *(uint64_u *)(((char *)(v15)) + 152) = a2->f0x98_64;
    return;
}

uint128_t class_146302e20::vf1(void *a2)
{
    int32_t v1;
    float v2;

    v1 = this->f0x18_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = *(float_u *)(((char *)(a2)) + v1);
    return (uint128_t)(uint32_t)-(int32_t)(this->f0x1c_f32 <= v2) & ((uint128_t)(uint32_t)-(int32_t)(v2 <= this->f0x20_f32) & (uint128_t)as_u32(v2));
}

float class_146302e10__vf1(uint64_t a1, struct s_14294b310_1 *a2)
{
    uint128_t v1, v2, v3, v6, v9;
    float v4, v5, v7, v8;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v7 = a2->f0x88_f32;
    v8 = f32_max_x86(as_f32((uint32_t)v6) - v7, 0.0f);
    v9 = v_select32x4(insert128(0x40200000, (uint32_t)-(int32_t)(2.5f < v7), 0, 32), insert128(v6, as_u32(v8 + 20.0f), 0, 32), insert128(v6, as_u32(v8), 0, 32));
    if (a2->f0x69_8 == 0) {
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + 10.0f), 0, 32);
    }
    return as_f32((uint32_t)v9);
}

void sub_14294b3b0(struct s_14294b3b0_0 *a1)
{
    sub_1435ef390(a1->f0x70_32);
    a1->f0x70_32 = 0;
    return;
}

int8_t sub_14294b3d0(struct s_14294b3d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    float v1;
    uint128_t v2;
    struct s_14294b3d0_32 *v3;
    uint64_t v4, v8;
    int64_t v5;
    void *v6, *v7;
    uint128_t local_38;

    v1 = a1->f0x8_f32;
    if (v1 == 0.0f) {
        ((void (*)(FD_ANYARGS))sub_144f46f40)(a1->f0x0_32, a1->f0x4_32, __noarg, a4,   &v2);
        a1->f0x8_32 = v2;
    }
    v3 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14a9e88c0));
    if ((int32_t)v3->f0x1c_32 < 1) {
        return 0;
    }
    v4 = 40;
    v5 = 0;
    do {
        v6 = ((char *)((void *)v3)) + v4;
        if (*(uint32_u *)(((char *)(v6)) - 4) != 2) goto continue_b9;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b9;
        local_38 = *(uint128_t *)a1;
        v8 = VCALL(v7, 22)(v7, &local_38);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        v3 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14a9e88c0));
    continue_b9:
        v5 = v5 + 1;
        v4 = v4 + 32;
    } while (v5 < (int32_t)v3->f0x1c_32);
    return 0;
}

void sub_14294b470(struct s_14294b470_0 *a1)
{
    uint32_t v1;

    if (a1->f0x44_16 == 0xffff) {
        return;
    }
    if (a1->f0x40_16 != 0xffff) {
        sub_14294b4b0(a1, a1->f0x40_32, 0);
    }
    v1 = a1->f0x44_32;
    a1->f0x40_32 = v1;
    sub_14294b4b0(a1, v1, 1); return;
}

void sub_14294b4b0(struct s_14116e280_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_50[24];

    sub_140cf2300(((struct s_140cf2300_0 *)(local_50)));
    *(uint32_u *)local_50 = a2;
    *(ptr_u *)&local_50[16] = (void *)sub_14294b510;
    *(uint64_u *)&local_50[8] = a3 != 0 ? (uint64_t)sub_14294b540 : (uint64_t)sub_14294b560;
    sub_14116e280(a1, local_50, 4);
    return;
}

int32_t sub_14294b510(uint64_t a1, struct s_14294b510_1 *a2)
{
    struct s_14294b510_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14294b510_32 *)a2->f0x10_64;
    v2 = v1->f0x30_32;
    if (((v2 & 2) | (v1->f0xc_32 & 0x1000)) != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (v2 >> 8) & 1;
    }
    return v3;
}

int8_t sub_14294b540(struct s_14294b580_0 *a1)
{
    sub_14294b580(a1, 1);
    return 1;
}

int8_t sub_14294b560(struct s_14294b580_0 *a1)
{
    sub_14294b580(a1, 0);
    return 1;
}

void sub_14294b580(struct s_14294b580_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v21;
    struct s_14294b580_32 *v2;
    void *v8, *v12, *v19;
    uint128_t v9, v13;
    uint64_t v20;

    v1 = (uint32_t)a2 << 17;
    a1->f0x30_32 = (a1->f0x30_32 & 0xfffdffff) | v1;
    v2 = ((struct s_140e5f1b0_0 *)(*(ptr_u *)&g_14a9e88c0));
    v3 = v2->f0xb500_32;
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x14_32;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0xb510_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14294b625;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                if (v18 == 0xfde8) {
                    return;
                }
                v19 = *(ptr_u *)(*(uint64_u *)v2->f0xb4f0_64 + 8);
                if (v19 == NULL) {
                    return;
                }
                v20 = (uint64_t)v19 + (uint64_t)v18 * 60 + 48;
                *(uint32_u *)v20 = (*(uint32_u *)v20 & 0xfffdffff) | v1;
                return;
            continue_14294b625:
                v21 = (v15 - 1) & v15;
                v15 = v21;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_14294b6a0(struct s_14294b6a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_14294b6a0_32 *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130((int32_t)a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_14294b6a0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_14294b6a0_32 *)v6->f0x80_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a2) << 3);
                v6->f0x80_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    a1->f0x8_32 = a2;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

struct class_1466cdbc0 *class_1466cdbc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466cdbc0_vtbl *)((void *)&g_146302d80));
    if (this->f0xd_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(this)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463023a0 *class_1463023a0::deleting_dtor(uint32_t a2)
{
    struct class_1463023a0 *self = this;
    struct s_14294b780_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_14294b780_33 *v5;
    struct s_14294b780_34 *v6;
    struct s_14294b780_35 *v7, *v8;
    struct s_14294b780_36 *v9, *v10;
    struct s_14294b780_37 *v11;

    self->vt = ((struct class_1463023a0_vtbl *)((void *)&g_1463023a0));
    self->f0x360_64 = (uint64_t)&g_146302d80;
    if (self->f0x36d_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)self)) + 864)));
    }
    self->f0x2b0_64 = (uint64_t)&g_1466c3510;
    self->f0x32c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)self)) + 752)));
    self->f0x2b0_64 = (uint64_t)&g_146302d80;
    if (self->f0x2bd_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)self)) + 688)));
    }
    self->f0x27c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)self)) + 576)));
    sub_145840e70(((struct s_1400f1680_0 *)(((char *)((void *)self)) + 504)));
    sub_14294c300(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 368)));
    sub_14294c300(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 240)));
    self->vt = ((struct class_1463023a0_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_14294b780_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_14294b780_32 *)self->f0x38_64;
        v3 = v1 == v2;
        self->f0x38_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_14294b780_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14294b780_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14294b780_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14294b780_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_14294b780_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14294b780_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_14294b780_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14294b780_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

void class_1463023a0::vf1()
{
    void *v1, *v2, *v3, *v4, *v6;
    uint128_t v5;
    uint32_t v7;

    v1 = ((char *)((void *)this)) + 64;
    if (this->f0x90_8 == 1) {
        v2 = (void *)this->f0xd0_64;
        sub_14294bb00(((struct s_14294bb00_0 *)(this->f0x8_64)), v2);
        sub_14294bba0(this);
        v3 = ((char *)(v2)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v3)) & 7) != 0) {
            *(uint128_t *)v1 = *(uint128_t *)v3;
            *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)(v2)) + 32);
        }
        v4 = ((char *)(v2)) + 48;
        v5 = *(uint128_t *)v4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, u128(0x477a0000477a0000, 0x477a0000477a0000))) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)v4;
                *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
            }
        }
    }
    v6 = ((char *)((void *)this)) + 528;
    sub_140cf2700(((struct s_140cf25b0_0 *)(v6)));
    this->f0x29a_16 = 257;
    this->f0x29c_8 = 1;
    this->f0x238_32 = 2560;
    this->f0x258_32 = 0;
    *(uint128_t *)v6 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 544) = *(uint128_t *)(((char *)((void *)this)) + 80);
    this->f0x230_64 = this->f0x60_64;
    v7 = this->f0x9c_32;
    this->f0x298_8 = ((uint8_t)v7 >> 1) & 1;
    this->f0x299_8 = (uint8_t)v7 & 1;
    this->f0x23c_32 = (uint64_t)(((uint8_t)v7 & 4) == 0) * 3;
    this->f0x264_8 = this->f0x264_8 | 0xd;
    this->f0x25c_64 = this->f0xa0_64;
    this->f0x26c_32 = this->f0xa8_32;
    this->f0x268_32 = (this->f0xc4_32 & 0xffefffff) | ((v7 & 0x10) << 16);
    return;
}

void class_1463023a0::vf2()
{
    sub_142a78a30(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 496))); return;
}

void class_1463023a0::vf3()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 688;
    sub_1435eecb0(((struct s_140cf2580_0 *)(v1)));
    sub_140cf2580(((struct s_140cf2580_0 *)(v1)));
    sub_14294baf0(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 864))); return;
}

void sub_14294baf0(struct s_14294baf0_0 *a1)
{
    sub_14294b4b0(a1, a1->f0x44_32, 0); return;
}

void sub_14294bb00(struct s_14294bb00_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_48[8];
    uint32_t local_3c;
    uint128_t local_38;

    sub_140936f40(local_48);
    sub_140936f20(*(uint64_u *)(*(uint64_u *)local_48 + 48), ((struct s_140b84d70_1 *)(&local_38)), *(uint8_t *)*(uint64_u *)(a1->f0x58_64 + 8));
    v1 = sub_140d8e1c0(&local_38);
    if ((uint32_t)v1 != 0) {
        *(uint32_u *)local_48 = 0;
        sub_142f6a7c0(&local_3c, (uint32_t)v1, local_48, 0);
        v2 = local_3c;
        if (v2 != 0) {
            sub_142f6a0d0(&local_38, v2, *(uint32_u *)local_48, 1);
            *(uint128_t *)(((char *)(a2)) + 48) = local_38;
            *(uint128_t *)(((char *)(a2)) + 64) = 0;
        }
    }
    return;
}

void sub_14294bba0(struct class_1463023a0 *a1)
{
    void *v1, *v2, *v3, *v10, *v13, *v15, *v36, *v38;
    struct s_14294bba0_32 *v4;
    struct s_14294bba0_33 *v5;
    uint8_t v6, v7, v8, v9;
    struct s_14294bba0_34 *v11;
    uint16_t v12, v35;
    struct s_14294bba0_35 *v14;
    float v16, v39;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14294bba0_36 *v34;
    struct s_14294bba0_37 *v37;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a1->f0xd0_64;
    v2 = ((char *)((void *)a1)) + 64;
    v3 = ((char *)((void *)a1)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v2)) & 7) != 0) {
        local_a8 = *(uint128_t *)v2;
        v4 = (struct s_14294bba0_32 *)sub_14294c090(&local_a8);
    } else {
        v4 = NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v3)) & 7) != 0) {
        local_b8 = *(uint128_t *)v3;
        v5 = (struct s_14294bba0_33 *)sub_14294c090(&local_b8);
        v6 = v4 != NULL;
        v7 = v5 != NULL;
        if ((v7 & v6 & ((void *)v4 == v5)) != 0) {
            return;
        }
        v8 = v6;
        v9 = v7;
    } else {
        v8 = v4 != NULL;
        v9 = 0;
        v5 = NULL;
    }
    v10 = (void *)sub_144d9c140(4, 8);
    if (v10 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)v10 = 7;
    if (v8 != 0) {
        v11 = (struct s_14294bba0_34 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 9);
        if (v11 != NULL) {
            v12 = v11->f0x28_16;
            v13 = (void *)v11->f0x20_64;
            local_c8 = *(uint128_t *)v2;
            v14 = (struct s_14294bba0_35 *)sub_14294c200(&local_c8, v13, v12, 9);
            if (v14 != NULL) {
                *(uint128_t *)(((char *)(v1)) + 16) = *(uint128_t *)v14;
                v15 = ((char *)(v1)) + 32;
                *(uint64_u *)v15 = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v15)) + 8) = 0;
                v16 = v14->f0x10_f32;
                v17 = (uint128_t)as_u32(v16 * -0.017453292f);
                v18 = (uint128_t)as_u32(v16 * -0.01111111f);
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
                v22 = v_sitof32x4(v21);
                v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
                v26 = v21 & u128(0x100000001, 0x100000001);
                v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
                v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
                v30 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
                v31 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v32 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 7), 0x3f800000);
                v33 = v_fadd32x4(v31, v32);
                *(uint128_t *)v15 = v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 0, 6, 5), v_fsub32x4(v32, v31), 5, 1, -1, 3);
            }
        }
    }
    if (v9 != 0) {
        v34 = (struct s_14294bba0_36 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 9);
        if (v34 != NULL) {
            v35 = v34->f0x28_16;
            v36 = (void *)v34->f0x20_64;
            local_d8 = *(uint128_t *)v3;
            v37 = (struct s_14294bba0_37 *)sub_14294c200(&local_d8, v36, v35, 8);
            if (v37 != NULL) {
                *(uint128_t *)(((char *)(v1)) + 48) = *(uint128_t *)v37;
                v38 = ((char *)(v1)) + 64;
                *(uint64_u *)v38 = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v38)) + 8) = 0;
                v39 = v37->f0x10_f32;
                v40 = (uint128_t)as_u32(v39 * -0.017453292f);
                v41 = (uint128_t)as_u32(v39 * -0.01111111f);
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
                v45 = v_sitof32x4(v44);
                v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v40, v40, 0, 0, 0, 0)));
                v47 = v_fmul32x4(v46, v46);
                v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
                v49 = v44 & u128(0x100000001, 0x100000001);
                v50 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = v_select32x4(v_eq32x4(v49, 0), v48, v50);
                v52 = v_select32x4(v_sub32x4(0, v49), v48, v50);
                v53 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                v54 = v_fmul32x4(v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v55 = v_fmul32x4(v_shuffle32x4(v53, v53, 1, 0, 7, 7), 0x3f800000);
                v56 = v_fadd32x4(v54, v55);
                *(uint128_t *)v38 = v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 6, 5), v_fsub32x4(v55, v54), 5, 1, -1, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    }
    sub_144d9c130(((uint64_t)(v10))); return;
}

void *sub_14294c090(void *a1)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    uint32_t local_334;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    local_334 = 2;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_248[48] = 0x140000000;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76dac;
    *(uint64_u *)&local_248[88] = 0x20000006d;
    *(uint128_t *)&local_248[64] = 0;
    *(uint64_u *)&local_330[8] = 0;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    *(uint8_t *)&local_330[16] = 0;
    v2 = (uint64_t)local_309 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[80] = 0;
    *(uint32_u *)&local_248[60] = 512;
    *(uint64_u *)&local_248[96] = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = local_330;
        *(ptr_u *)(v2 + 8) = &local_334;
    }
    *(ptr_u *)&local_309[65] = (void *)sub_14294c270;
    *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v3 = *(ptr_u *)&local_330[8];
    v4 = *(uint64_u *)&local_2a1[81];
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_309[81];
    if (v5 != 0) {
        ((fn_t)v5)(v2);
    }
    return v3;
}

void *sub_14294c200(void *a1, void *a2, uint16_t a3, uint8_t a4)
{
    uint128_t v1, v5, v6, v7;
    float v2, v8;
    uint64_t v3, v4;

    if (a3 == 0) {
        return NULL;
    }
    v1 = *(uint128_t *)a1;
    v2 = 3.4028235e38f;
    v3 = 0;
    v4 = (uint32_t)a3 << 5;
    do {
        if ((*(uint32_u *)(((char *)(a2)) + 20) & ((uint32_t)1 << (a4 & 0x1f))) != 0) {
            v5 = v_fsub32x4(*(uint128_t *)a2, v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v3 = v2 > v8 ? (uint64_t)a2 : v3;
            v2 = f32_min_x86(v8, v2);
        }
        a2 = ((char *)(a2)) + 32;
        v4 = v4 - 32;
    } while (v4 != 0);
    return (void *)v3;
}

int8_t sub_14294c270(struct s_14294c270_0 *a1, struct s_14294c270_1 *a2)
{
    struct s_14294c270_33 *v1;
    struct s_14294c270_34 *v2;
    uint16_t v3;
    uint64_t v4, v6;
    uint32_t v5;
    uint8_t v7;
    bool v8;

    v1 = ((struct s_1403871b0_33 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
    if (v1 != NULL) {
        if (a2->f0x84_f32 > v1->f0x84_f32) {
            return 0;
        }
    }
    v2 = (struct s_14294c270_34 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 9);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x28_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0x20_64;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = 0;
    v7 = v4;
    for (;;) {
        v8 = (*(uint32_u *)(v4 + ((uint64_t)(v5 >> 5) << 2) + 24 + v6) & ((uint32_t)1 << ((uint8_t)v5 & 0x1f))) != 0;
        v7 = v8;
        if (v8) {
            return v7;
        }
        if ((uint64_t)((uint32_t)v3 << 5) - 32 != v6) {
            v6 = v6 + 32;
        } else {
            break;
        }
    }
    return v7;
}

void sub_14294c300(struct s_14294c300_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5;

    sub_14294b3b0(a1);
    a1->f0x68_64 = (uint64_t)&g_146302d80;
    if (a1->f0x75_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 104)));
    }
    a1->f0x44_32 = 0;
    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x54_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}

void sub_14294c3b0(struct s_14294c3b0_0 *a1)
{
    struct s_14294c3b0_32 *v1, *v2;
    bool v3, v14, v25;
    void *v4, *v15, *v26;
    struct s_14294c3b0_33 *v5;
    struct s_14294c3b0_34 *v6;
    struct s_14294c3b0_35 *v7, *v8;
    struct s_14294c3b0_36 *v9, *v10;
    struct s_14294c3b0_37 *v11;
    struct s_14294c3b0_39 *v12, *v13;
    struct s_14294c3b0_40 *v16;
    struct s_14294c3b0_41 *v17;
    struct s_14294c3b0_42 *v18, *v19;
    struct s_14294c3b0_43 *v20, *v21;
    struct s_14294c3b0_44 *v22;
    struct s_14294c3b0_46 *v23, *v24;
    struct s_14294c3b0_47 *v27;
    struct s_14294c3b0_48 *v28;
    struct s_14294c3b0_49 *v29, *v30;
    struct s_14294c3b0_50 *v31, *v32;
    struct s_14294c3b0_51 *v33;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14294c3b0_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_14294c3b0_32 *)a1->f0x78_64;
        v3 = v1 == v2;
        a1->f0x78_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 88;
            v5 = (struct s_14294c3b0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14294c3b0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14294c3b0_34 *)v5->f0x8_64;
                if (((v4 == v6) & ((uint64_t)v6 != v5->f0x18_64)) == 1) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14294c3b0_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x68_64 = 0;
                v8 = (struct s_14294c3b0_35 *)v1->f0x0_64;
                if (v8 != NULL) {
                    v8->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            } else {
                v9 = (struct s_14294c3b0_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0x70_64 = 0;
                    v10 = (struct s_14294c3b0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14294c3b0_37 *)a1->f0x68_64;
                    *(ptr_u *)(a1->f0x70_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x70_64;
                    *(uint128_u *)&a1->f0x68_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_14294c3b0_39 *)a1->f0x50_64;
    if (v12 != NULL) {
        v13 = (struct s_14294c3b0_39 *)a1->f0x50_64;
        v14 = v12 == v13;
        a1->f0x50_64 = v14 ? 0 : (uint64_t)v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = ((char *)((void *)a1)) + 48;
            v16 = (struct s_14294c3b0_40 *)v12->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_14294c3b0_40 *)(v16->f0x0_64))) {
                v17 = (struct s_14294c3b0_41 *)v16->f0x8_64;
                if (((v15 == v17) & ((uint64_t)v17 != v16->f0x18_64)) == 1) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_14294c3b0_42 *)v12->f0x0_64;
            if (v18 == v15) {
                v12->f0x0_64 = v18->f0x10_64;
                a1->f0x40_64 = 0;
                v19 = (struct s_14294c3b0_42 *)v12->f0x0_64;
                if (v19 != NULL) {
                    v19->f0x18_64 = 0;
                } else {
                    v12->f0x8_64 = 0;
                }
            } else {
                v20 = (struct s_14294c3b0_43 *)v12->f0x8_64;
                if (v20 == v15) {
                    v12->f0x8_64 = v20->f0x18_64;
                    a1->f0x48_64 = 0;
                    v21 = (struct s_14294c3b0_43 *)v12->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_14294c3b0_44 *)a1->f0x40_64;
                    *(ptr_u *)(a1->f0x48_64 + 16) = v22;
                    v22->f0x18_64 = a1->f0x48_64;
                    *(uint128_u *)&a1->f0x40_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    v23 = (struct s_14294c3b0_46 *)a1->f0x28_64;
    if (v23 == NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v24 = (struct s_14294c3b0_46 *)a1->f0x28_64;
    v25 = v23 == v24;
    a1->f0x28_64 = v25 ? 0 : (uint64_t)v24;
    if ((uint64_t)v23 != (v25 ? (uint64_t)v23 : (uint64_t)v24)) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v26 = ((char *)((void *)a1)) + 8;
    v27 = (struct s_14294c3b0_47 *)v23->f0x18_64;
    for (; v27 != NULL; v27 = ((struct s_14294c3b0_47 *)(v27->f0x0_64))) {
        v28 = (struct s_14294c3b0_48 *)v27->f0x8_64;
        if (((v26 == v28) & ((uint64_t)v28 != v27->f0x18_64)) == 1) {
            v27->f0x8_64 = v28->f0x10_64;
            v27->f0x28_8 = v27->f0x28_8 & 0xfe;
        }
    }
    v29 = (struct s_14294c3b0_49 *)v23->f0x0_64;
    if (v29 == v26) {
        v23->f0x0_64 = v29->f0x10_64;
        a1->f0x18_64 = 0;
        v30 = (struct s_14294c3b0_49 *)v23->f0x0_64;
        if (v30 != NULL) {
            v30->f0x18_64 = 0;
        } else {
            v23->f0x8_64 = 0;
        }
    } else {
        v31 = (struct s_14294c3b0_50 *)v23->f0x8_64;
        if (v31 == v26) {
            v23->f0x8_64 = v31->f0x18_64;
            a1->f0x20_64 = 0;
            v32 = (struct s_14294c3b0_50 *)v23->f0x8_64;
            if (v32 != NULL) {
                v32->f0x10_64 = 0;
            }
        } else {
            v33 = (struct s_14294c3b0_51 *)a1->f0x18_64;
            *(ptr_u *)(a1->f0x20_64 + 16) = v33;
            v33->f0x18_64 = a1->f0x20_64;
            *(uint128_u *)&a1->f0x18_64 = 0;
        }
    }
    v23->f0x10_64 = v23->f0x10_64 - 1;
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_1463023c0 *sub_14294c690(struct s_14294c690_0 *a1)
{
    struct class_1463023c0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_1463023c0 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1463023c0 *)(v1))->ctor();
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v4 = a1->f0x10_32;
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (v3 != NULL) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

struct class_1463023c0 *class_1463023c0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463023c0_vtbl *)((void *)&g_1463023c0));
    this->f0x40_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x477a0000477a0000;
    this->f0x60_32 = 2;
    this->f0x70_8 = 1;
    return this;
}

void class_1463023c0::vf1()
{
    if (*(uint32_u *)this->f0x40_64 - 1 > 2558) {
        sub_142a7bf90(((struct class_146302dd0 *)(this)), 0); return;
    }
    return;
}

void class_1463023c0::vf2()
{
    uint128_t v1;
    struct s_14294c8c0_32 *v2, *v3;
    uint32_t v4;
    uint128_t local_18;

    sub_14294c940(((struct s_14294c940_0 *)(this->f0x8_64)), ((struct s_14294c940_1 *)(this->f0x40_64)));
    v1 = *(uint128_t *)(((char *)((void *)this)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0x477a0000477a0000, 0x477a0000477a0000))) & 7) != 0) {
        v2 = (struct s_14294c8c0_32 *)this->f0x40_64;
        local_18 = v1;
        sub_14294cb90(v2, &local_18);
    }
    sub_14294cd30(((void *)(this->f0x40_64)));
    v3 = (struct s_14294c8c0_32 *)this->f0x40_64;
    v4 = this->f0x60_32;
    if (((v4 == 2) | ((v3->f0x17cb8_8 & 1) == 0)) == 0) {
        sub_14294ce00(v3, v4);
    }
    sub_142a7bf90(((struct class_146302dd0 *)(this)), 1); return;
}

void sub_14294c940(struct s_14294c940_0 *a1, struct s_14294c940_1 *a2)
{
    struct s_14294c940_34 *v1;
    struct s_14294c940_37 *v2;
    struct s_14294c940_38 *v3;
    struct s_14294c940_39 *v4, *v6;
    uint8_t v5;
    struct s_14294c940_40 *v7;
    void *v8, *v9, *v10, *v12, *v13;
    int64_t v11;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[96];

    if ((int32_t)a2->f0x0_32 < 2) {
        return;
    }
    v1 = ((struct s_14294c940_34 *)(*(ptr_u *)(a1->f0x58_64 + 8)));
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b8[8] = 2;
    *(ptr_u *)local_b8 = (void *)&g_14631a640;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_b8[28] = 0;
    }
    *(uint32_u *)&local_b8[32] = 0xffffffff;
    sub_140d8e280(((struct s_140004220_32 *)(&local_b8[48])));
    v2 = (struct s_14294c940_37 *)v1->f0x2fa00_64;
    if (v2 == NULL || v2->f0x8_8 != *(uint8_t *)&local_b8[8]) {
        return;
    }
    v3 = (struct s_14294c940_38 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), v2->f0x18_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14294c940_39 *)v3->f0xb0_64;
    sub_14226d680(local_b8);
    v5 = (uint8_t)VCALL(v4, 0)(v4, local_b8);
    v6 = v5 != 0 ? v4 : NULL;
    if (v5 == 0) {
        return;
    }
    v7 = (struct s_14294c940_40 *)sub_144f1f810(v4->f0x20_32);
    if (v7 == NULL || (int32_t)a2->f0x0_32 < 1) {
        return;
    }
    v8 = ((char *)((void *)a2)) + 144;
    local_d8 = *(uint128_t *)v8;
    if ((uint8_t)VCALL(v4, 20)(v4, &local_d8)   != 0) {
        local_e8 = *(uint128_t *)v8;
        v9 = (void *)v7->f0x18_64;
        if (v9 != NULL) {
            if ((uint8_t)VCALL(v9, 8)(v9, &local_e8)   != 0) {
                a2->f0x172b4_8 = a2->f0x172b4_8 | 0x10;
            }
        }
    }
    if ((int32_t)a2->f0x0_32 < 2) {
        return;
    }
    v10 = ((char *)((void *)a2)) + 160;
    v11 = 1;
    do {
        local_d8 = *(uint128_t *)v10;
        if ((uint8_t)VCALL(v6, 20)(v6, &local_d8)   == 0) goto continue_b24;
        local_e8 = *(uint128_t *)v10;
        v12 = (void *)v7->f0x18_64;
        if (v12 == NULL) goto continue_b24;
        if ((uint8_t)VCALL(v12, 8)(v12, &local_e8)   == 0) goto continue_b24;
        *(uint128_t *)local_b8 = 0;
        local_c8 = *(uint128_t *)(((char *)(v10)) - 16);
        v13 = (void *)v7->f0x18_64;
        if (v13 == NULL) goto continue_b24;
        if ((uint8_t)VCALL(v13, 13)(v13, &local_c8, local_b8)   != 0) {
            *(uint128_t *)v10 = *(uint128_t *)local_b8;
        }
    continue_b24:
        v11 = v11 + 1;
        v10 = ((char *)(v10)) + 16;
    } while (v11 < (int32_t)a2->f0x0_32);
    return;
}

void sub_14294cb90(void *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v3;
    float v18, v19;

    v1 = *(uint32_u *)a1;
    if (v1 < 2) {
        return;
    }
    v2 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)(uint32_t)(v1 - 2) << 4) + 144);
    v3 = (uint64_t)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 144;
    v4 = v_fsub32x4(*(uint128_t *)v3, v2);
    v5 = v_fsub32x4(*(uint128_t *)a2, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v10, v4);
    v17 = v_fmul32x4(v16, v_fcmp_olt32x4(0, v13) & v_fmul32x4(v15, v5));
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)), 0, 32))) * as_f32((uint32_t)as_u128(cosf(acosf(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))));
    if (v18 > 0.0f) {
        v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)));
        if (v19 > v18 || 1.0f > as_f32(as_u32(v18 - v19) & 0x7fffffff)) {
            *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v16, v2);
        }
    }
    return;
}

void sub_14294cd30(void *a1)
{
    int32_t v1;
    uint64_t v2;
    float v3, v9;
    void *v4;
    uint128_t v5, v6, v7, v8;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)(v1 - 1) << 2) + 0xfaac) = 0;
        if (v1 >= 2) {
            v2 = (uint64_t)(uint32_t)(v1 - 2) << 2;
            v3 = 0.0f;
            do {
                v4 = ((char *)(a1)) + (v2 << 2);
                v5 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 144), *(uint128_u *)(((char *)(v4)) + 160));
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32(rsqrtss((uint32_t)v8));
                v3 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32))) + v3;
                *(float_u *)(((char *)(a1)) + v2 + 0xfaac) = v3;
                v2 = v2 - 4;
            } while (v2 != -4);
        }
    }
    return;
}

void sub_14294ce00(void *a1, uint32_t a2)
{
    int32_t v1, v86;
    void *v2, *v20, *v31, *v43, *v44, *v45, *v46, *v51, *v62, *v63, *v66, *v67, *v68, *v70, *v71, *v89,
        *v97, *v105, *v110, *v115, *v117, *v125, *v129;
    struct s_14294ce00_32 *v3;
    struct s_14294ce00_33 *v4;
    struct s_144eb5520_1 *v5;
    uint64_t v6, v7, v8, v10, v38, v50, v52, v53, v60, v81, v84, v96, v100, v101, v104, v108, v114, v116,
        v118, v124, v128;
    struct s_144eb5520_2 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v28, v32, v39, v61, v72, v73, v74, v76,
        v77;
    uint32_t v19, v23, v24, v25, v26, v27, v29, v30, v33, v34, v35, v36, v40, v41, v42, v47, v49, v58,
        v64, v65, v69, v75, v85, v90, v94, v95, v98, v99, v103, v106, v107, v109, v111, v112, v113, v122,
        v123, v126, v127;
    uint8_t v37, v56, v78, v79, v83, v87;
    struct s_14294ce00_35 *v48;
    struct s_14294ce00_36 *v54;
    struct s_14294ce00_37 *v55;
    struct s_14294ce00_40 *v57;
    struct s_14294ce00_38 *v59;
    float v80, v88;
    bool v82, v91, v92;
    struct s_14294ce00_47 *v93;
    struct s_14294ce00_46 *v102;
    struct s_14294ce00_49 *v119, *v120;
    struct s_14294ce00_48 *v121;
    uint64_t local_438;
    uint32_t local_430;
    uint8_t local_42c[28];
    uint8_t local_410[40];
    uint8_t local_3e8[24];
    uint8_t local_3cc[36];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[512];

    v1 = *(uint32_u *)a1;
    if (v1 < 4) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    *(uint32_u *)&local_410[20] = a2;
    local_438 = (uint64_t)a1;
    *(uint64_u *)&local_410[24] = 0;
    sub_1429483b0(((struct s_140003fc0_0 *)(local_410)), ((char *)(a1)) + 0xa0a0, (uint32_t)v1, 0);
    *(uint64_u *)&local_410[32] = 0;
    do {
        v3 = (struct s_14294ce00_32 *)sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 0);
        if (v3 == NULL) continue;
        if (v3->f0x2c_8 < 3) continue;
        v4 = (struct s_14294ce00_33 *)sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 0xfffffffe);
        v5 = (struct s_144eb5520_1 *)sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 0xffffffff);
        if (((v5 == NULL) | (v4 == NULL)) != 0) continue;
        v6 = ((uint64_t)(sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 1)));
        v7 = ((uint64_t)(sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 2)));
        *(uint64_u *)&local_42c[12] = v6;
        if (v6 == 0) continue;
        v8 = ((uint64_t)(sub_144eb5520(v2, v5, v3)));
        if (v8 == 0) continue;
        v9 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_42c[12]));
        *(uint64_u *)&local_3cc[20] = v8;
        v10 = ((uint64_t)(sub_144eb5520(v2, v3, v9)));
        if (v10 == 0) continue;
        v11 = *(uint128_u *)v5;
        v12 = *(uint128_u *)v3;
        *(uint64_u *)&local_3cc[4] = v10;
        v13 = v_fsub32x4(v11, *(uint128_u *)v4);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        local_328 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), v13);
        v16 = *(uint128_u *)v9;
        if (v7 == 0) {
            v17 = v_fsub32x4(v16, v12);
        } else {
            v17 = v_fsub32x4(*(uint128_u *)v7, v16);
        }
        v18 = v_fsub32x4(v12, v11);
        v19 = *(uint32_u *)&g_14a1e78d0;
        v20 = *(ptr_u *)&g_14a1e78d8;
        *(ptr_u *)&local_3cc[12] = v5;
        v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        local_3a8 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), v18);
        if (v19 == 0) {
            v23 = 0xffffffff;
        } else {
            v24 = v3->f0x14_32;
            v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = v27 >> 7;
            for (;;) {
                v30 = v29 & (v19 - 1);
                v31 = ((char *)(v20)) + (uint64_t)v30 * 1552;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(((char *)(v31)) + 16 + v35 * 96) == v24) {
                            v23 = v35 | (v30 << 4);
                            goto break_b20;
                        }
                        v36 = (v34 - 1) & v34;
                        v34 = v36;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                    v23 = 0xffffffff;
                    break;
                }
                v29 = v30 + 1;
            }
        }
    break_b20:
        *(uint64_u *)&local_3cc[28] = v23 != -1 ? (v23 & 0xf) * 96 + ((uint64_t)v20 + (uint64_t)(v23 >> 4) * 1552) + 16 : 0;
        if (((uint32_t)(v12 >> 96) & 0x80000004) == 0) {
            v37 = v4->f0x2c_8;
            *(uint128_t *)local_3e8 = 0;
            *(uint32_u *)&local_3e8[16] = 0;
            v38 = v37 > 2 ? (uint64_t)&local_3a8 : (uint64_t)&local_328;
        } else {
            *(uint128_t *)local_3e8 = 0;
            *(uint32_u *)&local_3e8[16] = 0;
            v38 = (uint64_t)&local_3a8;
        }
        v39 = *(uint128_t *)v38;
        *(uint8_t *)&local_3e8[23] = 0;
        local_348 = v11;
        local_358 = v12;
        local_338 = v39;
        sub_142a7c000(((struct s_142a7c000_0 *)(local_318)), &local_358, &local_348, &local_338);
        if (v3->f0x2c_8 == 0) {
            *(uint64_u *)&local_42c[20] = 0;
            v40 = 0;
        } else {
            local_430 = v23;
            *(uint64_u *)&local_42c[20] = 0;
            v41 = 0;
            v40 = 0;
            do {
                v42 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v41) << 5) + 4);
                v43 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v42 << 3) + 3120);
                if (v43 == NULL) goto continue_b58;
                v44 = *(ptr_u *)v43;
                if (v44 == NULL) goto continue_b58;
                v45 = ((char *)(v44)) + (uint64_t)(v42 >> 16) * 52;
                sub_14294da60(((struct s_140003fc0_0 *)(local_410)), local_42c);
                v46 = ((char *)(v45)) + 20;
                v47 = *(uint32_u *)v46;
                if (*(uint32_u *)local_42c == v47) goto continue_b58;
                if (v40 == 0) {
                    sub_141922710(((struct s_1400f1680_0 *)(local_3e8)));
                    v40 = *(uint32_u *)&local_3e8[8];
                } else {
                    v48 = ((struct s_14294ce00_35 *)(*(ptr_u *)(*(uint64_u *)&local_42c[20] + ((uint64_t)(v47 % v40) << 3))));
                    for (; v48 != NULL; v48 = ((struct s_14294ce00_35 *)(v48->f0x8_64))) {
                        if (v47 == v48->f0x0_32) goto continue_b58;
                    }
                }
                v49 = *(uint32_u *)&local_3e8[16] + 1;
                *(uint32_u *)&local_3e8[16] = v49;
                if (v49 == v40 && *(uint8_t *)&local_3e8[23] != 0) {
                    v50 = sub_1400f6200(v40);
                    sub_145758240(((struct s_1400f1680_0 *)(local_3e8)), (uint32_t)v50);
                    v40 = *(uint32_u *)&local_3e8[8];
                }
                v51 = *(ptr_u *)local_3e8;
                v52 = (uint64_t)(v47 % v40) << 3;
                v53 = *(uint64_u *)(((char *)(v51)) + v52);
                *(ptr_u *)&local_42c[20] = v51;
                v54 = (struct s_14294ce00_36 *)sub_144f97130(16);
                if (v54 != NULL) {
                    v54->f0x0_32 = v47;
                    v54->f0x8_64 = v53;
                }
                v55 = ((struct s_140001000_32 *)(*(ptr_u *)&local_42c[12]));
                *(ptr_u *)(*(uint64_u *)&local_42c[20] + v52) = v54;
                v54->f0x4_8 = 1;
                v56 = *(uint8_t *)(((char *)(v45)) + 43);
                if (v55->f0x2b_8 == v56 || v3->f0x2b_8 == v56 || v56 > 10 || !(((uint32_t)1600 >> ((uint32_t)v56 & 0x1f)) & 1)) {
                    if (local_430 == -1) {
                        v40 = v40;
                        if (v45 != v55 && (int32_t)v3->f0xc_32 <= -1) goto continue_b58;
                        v57 = (struct s_14294ce00_40 *)sub_144eb5520(v2, v3, ((struct s_14006a390_1 *)(v45)));
                        if (v57 != NULL && v57->f0x1b_8 == 0) goto continue_b58;
                    } else {
                        v58 = *(uint32_u *)v46;
                        sub_14294da60(((struct s_140003fc0_0 *)(local_410)), local_3cc);
                        v59 = ((struct s_1401dc4a0_41 *)(*(ptr_u *)&local_3cc[28]));
                        v60 = sub_14530aaa0(v59->f0x14_32, ((struct s_14530aac0_1 *)(v59->f0x18_64)), *(uint32_u *)local_3cc, v58);
                        v40 = v40;
                        if ((uint8_t)v60 == 0) goto continue_b58;
                    }
                    if (*(uint8_t *)(((char *)(v45)) + 44) != 2) {
                        v61 = 0;
                    } else {
                        v62 = *(ptr_u *)&g_14a9e88c0;
                        v63 = *(ptr_u *)(*(uint64_u *)(((char *)(v62)) + ((uint64_t)*(uint16_u *)v46 << 3) + 3120) + 16);
                        v64 = *(int16_u *)(((char *)(v45)) + 38);
                        v65 = *(uint32_u *)(((char *)(v63)) + ((uint64_t)v64 << 5) + 4);
                        v66 = *(ptr_u *)(((char *)(v62)) + ((uint64_t)(uint16_t)v65 << 3) + 3120);
                        if (v66 != NULL) {
                            v67 = *(ptr_u *)v66;
                            if (v67 != NULL) {
                                v68 = ((char *)(v67)) + (uint64_t)(v65 >> 16) * 52;
                                if (v68 != v3) goto L_b52;
                            }
                        }
                        v69 = *(uint32_u *)(((char *)(v63)) + ((uint64_t)(v64 + 1) << 5) + 4);
                        v70 = *(ptr_u *)(((char *)(v62)) + ((uint64_t)(uint16_t)v69 << 3) + 3120);
                        if (v70 == NULL) {
                            v61 = 0;
                            goto L_b57;
                        }
                        v71 = *(ptr_u *)v70;
                        if (v71 == NULL) {
                            v61 = 0;
                            goto L_b57;
                        }
                        v68 = ((char *)(v71)) + (uint64_t)(v69 >> 16) * 52;
                        if (v68 == v3) {
                            v61 = 0;
                            goto L_b57;
                        }
                    L_b52:
                        v72 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v68, *(uint128_u *)v45), 0, 0, 1, 6, 3);
                        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v61 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))), v72);
                    }
                L_b57:
                    local_368 = v61;
                    local_378 = *(uint128_u *)v45;
                    sub_142a7ca10(local_318, (uint8_t)v41, &local_378, &local_368);
                } else {
                    v40 = v40;
                }
            continue_b58:
                v75 = v41 + 1;
                v41 = v75;
            } while (v41 < v3->f0x2c_8);
        }
        v76 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        local_398 = v16;
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        local_388 = v_fmul32x4(v17, rsqrtps(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))));
        sub_142a7cce0(local_318, ((struct s_142a7cce0_1 *)(local_42c)), &local_398, &local_388);
        v78 = *(uint8_t *)local_42c;
        v79 = *(uint8_t *)&local_42c[1];
        if (((v78 != 255) & (v79 != 255)) != 0) {
            if ((uint8_t)(v78 - 1) > 1) {
                if (v78 == 0) {
                    v80 = *(float_u *)&local_42c[8];
                    v81 = 6;
                } else {
                    if (v78 != 3) goto L_b119;
                    if ((v3->f0x10_8 & 8) != 0) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_42c[12] + 16) & 8) != 0) goto L_b119;
                    } else {
                        v82 = (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_318[464])) & 7) != 0) + 1 - ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_318[432])) & 7) == 0) + 1 - ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_318[496])) & 7) == 0) > 1;
                        v83 = 1;
                        if (((v79 != 1) & v82) != 1) {
                            v81 = 1;
                            v84 = 0;
                            goto L_b83;
                        }
                        v85 = *(uint8_t *)(*(uint64_u *)&local_3cc[4] + 27);
                        v86 = *(uint8_t *)(*(uint64_u *)&local_3cc[20] + 27) - v85;
                        if ((uint32_t)(v86 < 2 ? 1 : v86) < v85) {
                            v81 = 1;
                            v84 = 0;
                            goto L_b83;
                        }
                    }
                    v80 = *(float_u *)&local_42c[8];
                    v81 = 3;
                }
                v84 = (uint32_t)!(v80 > 0.0f) + 1;
                v83 = 0;
            } else {
                v87 = *(uint8_t *)local_318;
                v84 = (uint32_t)(v78 != 2) + 1;
                if (v87 == 12 || v87 == 10) {
                    v83 = 0;
                    v81 = 4;
                } else if (v87 != 6) {
                    v81 = 2;
                    v83 = 0;
                } else {
                    v81 = 5;
                    v83 = 0;
                }
            }
        L_b83:
            if (*(uint32_u *)&local_410[32] == 0) {
                v88 = 3.4028235e38f;
            } else {
                v89 = (void *)local_438;
                v88 = *(float_u *)(((char *)(v89)) + ((uint64_t)*(uint32_u *)&local_410[24] << 2) + 0xfaac) - *(float_u *)(((char *)(v89)) + ((uint64_t)*(uint32_u *)local_410 << 2) + 0xfaac);
            }
            if (v83 == 0) {
                v90 = *(uint32_u *)&local_410[20];
                local_430 = v40;
                if (v90 != 0) {
                    v91 = *(uint8_t *)(*(uint64_u *)&local_3cc[12] + 43) < 2;
                    v92 = *(uint8_t *)(*(uint64_u *)&local_42c[12] + 43) < 2;
                    if (*(uint32_u *)&local_410[20] != 1 || (v91 | v92) == 0) {
                        v93 = (struct s_14294ce00_47 *)local_438;
                        v94 = *(uint32_u *)local_410;
                        v95 = v93->f0x74_32;
                        if (v95 != v93->f0x70_32) {
                            v96 = v95;
                            v97 = (void *)v93->f0x78_64;
                        } else {
                            v98 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                            v97 = (void *)sub_144d9c140(4, (uint64_t)v98 << 4);
                            v99 = v93->f0x74_32;
                            if (v99 != 0) {
                                memcpy(v97, ((void *)(v93->f0x78_64)), (uint64_t)v99 << 4);
                            }
                            v100 = v93->f0x78_64;
                            if (v100 != 0) {
                                sub_144d9c130(v100);
                            }
                            v93 = (struct s_14294ce00_47 *)local_438;
                            v93->f0x78_64 = (uint64_t)v97;
                            v93->f0x70_32 = v98;
                            v96 = v93->f0x74_32;
                        }
                        v101 = 0;
                        goto L_b115;
                    }
                }
                if (*(uint32_u *)&local_410[24] != 0) {
                    if (*(uint32_u *)&local_410[32] == 1 && v88 > 25.0f) {
                        v102 = (struct s_14294ce00_46 *)local_438;
                        v103 = v102->f0x74_32;
                        if (v103 != v102->f0x70_32) {
                            v104 = v103;
                            v105 = (void *)v102->f0x78_64;
                        } else {
                            v106 = (v103 < 2 ? 1 : v103 >> 1) + v103;
                            v105 = (void *)sub_144d9c140(4, (uint64_t)v106 << 4);
                            v107 = v102->f0x74_32;
                            if (v107 != 0) {
                                memcpy(v105, ((void *)(v102->f0x78_64)), (uint64_t)v107 << 4);
                            }
                            v108 = v102->f0x78_64;
                            if (v108 != 0) {
                                sub_144d9c130(v108);
                            }
                            v102 = (struct s_14294ce00_46 *)local_438;
                            v102->f0x78_64 = (uint64_t)v105;
                            v102->f0x70_32 = v106;
                            v104 = v102->f0x74_32;
                        }
                        v109 = *(uint64_u *)&local_410[24];
                        v102->f0x74_32 = v104 + 1;
                        v110 = ((char *)(v105)) + ((uint64_t)(uint32_t)v104 << 4);
                        *(uint32_u *)v110 = v109 - 1;
                        *(uint32_u *)(((char *)(v110)) + 4) = 2;
                        *(uint64_u *)(((char *)(v110)) + 8) = 0;
                    }
                }
                v93 = (struct s_14294ce00_47 *)local_438;
                v94 = *(uint32_u *)local_410;
                v101 = (v84 << 32) | v81;
                v111 = v93->f0x74_32;
                if (v111 != v93->f0x70_32) {
                    v96 = v111;
                    v97 = (void *)v93->f0x78_64;
                } else {
                    *(uint64_u *)&local_42c[12] = v81;
                    v112 = (v111 < 2 ? 1 : v111 >> 1) + v111;
                    v97 = (void *)sub_144d9c140(4, (uint64_t)v112 << 4);
                    v113 = v93->f0x74_32;
                    if (v113 != 0) {
                        memcpy(v97, ((void *)(v93->f0x78_64)), (uint64_t)v113 << 4);
                    }
                    v114 = v93->f0x78_64;
                    if (v114 != 0) {
                        sub_144d9c130(v114);
                    }
                    v93 = (struct s_14294ce00_47 *)local_438;
                    v93->f0x78_64 = (uint64_t)v97;
                    v93->f0x70_32 = v112;
                    v96 = v93->f0x74_32;
                    v81 = *(uint64_u *)&local_42c[12];
                }
            L_b115:
                v93->f0x74_32 = v96 + 1;
                v115 = ((char *)(v97)) + ((uint64_t)(uint32_t)v96 << 4);
                *(uint32_u *)v115 = v94 - 1;
                v40 = local_430;
                *(uint32_u *)(((char *)(v115)) + 4) = 2;
                *(uint64_u *)(((char *)(v115)) + 8) = v101;
            }
            if (*(uint32_u *)&local_410[32] != 1 || v88 > 25.0f) {
                v116 = *(uint32_u *)local_410;
                *(uint64_u *)&local_410[32] = (v84 << 32) | v81;
                *(uint64_u *)&local_410[24] = v116;
            }
        }
    L_b119:
        v117 = *(ptr_u *)&local_42c[20];
        if (v40 != 0) {
            v118 = 0;
            for (;;) {
                v119 = ((struct s_14294ce00_49 *)(*(ptr_u *)(((char *)(v117)) + (v118 << 3))));
                if (v119 != NULL) {
                    do {
                        v120 = (struct s_14294ce00_49 *)v119->f0x8_64;
                        sub_144d9c130(((uint64_t)(v119)));
                        v119 = v120;
                    } while (v119 != NULL);
                    v40 = v40;
                }
                v117 = *(ptr_u *)&local_42c[20];
                v118 = v118 + 1;
                if (v118 >= v40) break;
            }
        }
        if (v117 != NULL) {
            sub_144d9c130(((uint64_t)(v117)));
        }
    } while ((uint8_t)sub_142948ba0(((struct s_140005030_32 *)(local_410))) != 0);
    v121 = (struct s_14294ce00_48 *)local_438;
    v122 = v121->f0x74_32;
    v123 = *(uint32_u *)local_410 - 1;
    if (v122 != v121->f0x70_32) {
        v124 = v122;
        v125 = (void *)v121->f0x78_64;
    } else {
        v126 = (v122 > 1 ? v122 >> 1 : 1) + v122;
        v125 = (void *)sub_144d9c140(4, (uint64_t)v126 << 4);
        v127 = v121->f0x74_32;
        if (v127 != 0) {
            memcpy(v125, ((void *)(v121->f0x78_64)), (uint64_t)v127 << 4);
        }
        v128 = v121->f0x78_64;
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
        v121->f0x78_64 = (uint64_t)v125;
        v121->f0x70_32 = v126;
        v124 = v121->f0x74_32;
    }
    v121->f0x74_32 = v124 + 1;
    v129 = ((char *)(v125)) + ((uint64_t)(uint32_t)v124 << 4);
    *(uint32_u *)v129 = v123;
    *(uint32_u *)(((char *)(v129)) + 4) = 1;
    *(uint64_u *)(((char *)(v129)) + 8) = 7;
    return;
}

void sub_14294da60(struct s_14294da60_0 *a1, void *a2)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 < v1 || v2 == 0 || v1 < 1) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v1 << 2) - 4);
    }
    *(uint32_u *)a2 = v3;
    return;
}

void class_14631a640::vf3()
{
    struct class_14631a640 *v1;
    v256_t v2;

    v1 = (struct class_14631a640 *)sub_144f97130(96);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->vt = ((struct class_14631a640_vtbl *)((void *)&g_14631a640));
        v1->f0x18_32 = this->f0x18_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1->f0x1c_32 = this->f0x1c_32;
        v2 = *(v256_u *)(((char *)((void *)this)) + 56);
        *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)(((char *)((void *)this)) + 32);
        *(v256_u *)(((char *)((void *)v1)) + 56) = v2;
    }
    return;
}

int8_t sub_14294db10(struct s_14294db10_0 *a1)
{
    return a1->f0x50_64 != 0;
}

void class_146302d90::vf1()
{
    void *v1, *v2, *v4;
    struct s_14294db20_34 *v3;
    uint64_t v5;
    uint128_t local_38;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 8);
    v2 = ((char *)(v1)) + 0x17cd0;
    sub_141b156e0(((struct s_141b156e0_0 *)(v2)));
    v3 = (struct s_14294db20_34 *)sub_142945ee0(((struct s_1429450a0_0 *)(this->f0x8_64)));
    v3->f0x20_64 = 0;
    sub_14294dc30(this, ((char *)((void *)v3)) + 32);
    v3->f0x18_64 = (uint64_t)this;
    v4 = (void *)sub_142a5d320();
    sub_144ec8b40();
    v5 = ((uint64_t)(sub_145389130()));
    VCALL(v4, 2)(v4, &local_38, v5);
    *(uint128_t *)(((char *)((void *)v3)) + 64) = local_38;
    *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)(((char *)(v1)) + 0x2f9a0);
    v3->f0x70_64 = (uint64_t)v2;
    return;
}

void sub_14294dbc0(struct s_14294dbc0_0 *a1, struct s_14294dbc0_1 *a2)
{
    struct s_14294dbc0_32 *v1;

    if ((uint8_t)sub_1408a62e0(a2->f0x10_32) == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    v1 = (struct s_14294dbc0_32 *)sub_14294c690(((struct s_1429450a0_0 *)(a1->f0x8_64)));
    v1->f0x40_64 = a2->f0x70_64;
    *(uint128_t *)(((char *)((void *)v1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v1->f0x60_32 = (uint32_t)sub_142a79280(((char *)(sub_1409370d0())) + 408);
    sub_142a7bfa0(a1, ((struct s_140059e60_1 *)(v1))); return;
}

struct class_146302d90 *sub_14294dc30(struct class_146302d90 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14294dbc0;
    return a1;
}
