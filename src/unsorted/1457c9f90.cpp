#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c9f90.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140549cd0.h"
#include "unsorted/14054f830.h"
#include "unsorted/140792040.h"
#include "unsorted/140be4f10.h"
#include "unsorted/140d572f0.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/1412d4460.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141828b00.h"
#include "unsorted/1418295d0.h"
#include "unsorted/141829cd0.h"
#include "unsorted/141829d30.h"
#include "unsorted/141829f60.h"
#include "unsorted/141b5a8a0.h"
#include "unsorted/142e08680.h"
#include "unsorted/142e0d650.h"
#include "unsorted/144a0add0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f56510.h"
#include "unsorted/1452fe170.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/145b62810.h"

struct class_1466b1110 *class_146385420::vf1(struct s_140050480_36 *a2)
{
    uint128_t v1;
    uint32_t v2;
    struct class_1466b1110 *v3;
    uint8_t local_158[216];

    ((struct class_146714218 *)((struct class_146714218 *)local_158))->ctor();
    ((float (*)(FD_ANYARGS))sub_140792040)(__noarg, __noarg, a2->f0xf8_16,   &v1);
    *(uint32_u *)&local_158[212] = v1;
    v2 = *(uint32_u *)&local_158[64];
    if ((~v2 & 0x104) != 0) {
        *(uint32_u *)&local_158[64] = v2 | 0x104;
    }
    v3 = (struct class_1466b1110 *)sub_14130ca10();
    if (v3 != NULL) {
        ((struct class_1466b1110 *)(v3))->ctor_2(this->f0x10_32, this->f0x14_32, ((struct s_140fdecc0_1 *)(local_158)));
    }
    return v3;
}

void *sub_1457ca020(struct s_1457ca020_0 *a1)
{
    bool v1;
    uint64_t v2;
    struct class_1466aadb0 *v3;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[216];

    v1 = a1->f0xfa_8 == 1;
    VCALL(a1, 142)(a1, &local_178, 0);
    local_198 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_198, local_168);
    local_188 = v_fmuladd32x4(local_178, u128(0x459c4000459c4000, 0x459c4000459c4000), *(uint128_u *)local_168);
    sub_141829cd0(((struct s_14005d3e0_0 *)(&local_188)));
    VCALL(a1, 138)(a1, local_168, 0);
    local_188 = v_shuffle32x4(local_188, *(uint128_u *)local_168, 0, 1, 6, 3);
    ((struct class_146714218 *)((struct class_146714218 *)local_168))->ctor();
    v2 = (uint32_t)v1 << 2;
    *(uint32_u *)&local_168[212] = *(uint32_u *)(g_1461680f0 + v2);
    sub_1452fe1a0(local_168, &local_188);
    *(uint32_u *)&local_168[92] = *(uint32_u *)(g_1461680f8 + v2);
    v3 = (struct class_1466aadb0 *)sub_14130ca10();
    if (v1) {
        if (v3 != NULL) {
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v3))->ctor(((struct s_140fdecc0_1 *)(local_168)), 16, 0.0);
            return (void *)v3;
        }
    } else if (v3 != NULL) {
        ((struct class_1466aadb0 *)(v3))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0x20000, -1.0f, 0xbf800000);
        return (void *)v3;
    }
    return NULL;
}

void class_146384d20::vf1(struct s_1400016d0_33 *a2)
{
    struct s_1457ca170_32 *v1;
    uint32_t v2, v4;
    struct s_1457ca170_33 *v3;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1457ca170_32 *)((struct class_146384d00 *)((struct class_146384d00 *)this))->vf1(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd0_32;
    if ((v2 & 0x7ff) != 511) {
        if ((int32_t)(v2 << 21) >> 21 == 541) {
            v3 = (struct s_1457ca170_33 *)((struct class_146384d00 *)(this))->sub_141829f60();
            if (v3 != NULL) {
                v4 = *(uint32_u *)(a2->f0x20_64 + 92);
                local_38 = *(uint128_t *)(((char *)((void *)this)) + 64);
                v5 = sub_145b62810(((struct s_14030b770_1 *)(v3->f0x8_64)), v3->f0xa4_32, ((struct s_140d57680_35 *)(this)), &local_38, v4);
                sub_141828b00(((struct class_1466af180 *)(v1)), (uint32_t)v5);
            }
        }
    } else if ((v1->f0x368_8 & 0x20) != 0) {
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 64);
        sub_1452fe170(v1, &local_28);
        v1->f0x15c_32 = 0x41f00000;
    }
    return;
}

struct class_1466b1110 *class_1466b1110::ctor_2(float a2, float a3, struct s_140fdecc0_1 *a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a4);
    this->vt = ((struct class_1466b1110_vtbl *)((void *)&g_1466b1110));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x264_f32 = a2;
    this->f0x268_32 = 0;
    this->f0x26c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    this->f0x284_f32 = a3;
    this->f0x288_32 = 0;
    this->f0x28c_8 = 0;
    this->f0x294_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x221;
    if ((*(uint8_t *)&g_14a955054 & 2) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x200000000;
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x200000000) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x200000000;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0x290_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), (a3 - a2) * 3.051851e-5f, a2);
    return this;
}

void *class_146384d00::vf1(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2;
    void *v3, *v5;
    struct s_1457ca350_32 *v4;
    struct s_1457ca350_34 *v6;
    struct s_142e0d650_0 *v7;
    uint128_t v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    if ((uint8_t)sub_144f56660(v1, v2) != 0 && v1 != v2) {
        v3 = (void *)this->f0x38_64;
        if (v3 == NULL) goto L_b8;
    } else {
        v4 = (struct s_1457ca350_32 *)this->sub_141829f60();
        if (v4 == NULL) goto L_b8;
        if (sub_140d58ba0(*(uint32_u *)(v4->f0x8_64 + 8), v4->f0xa4_32) == 0) goto L_b8;
        v3 = (void *)sub_140d58ba0(*(uint32_u *)(v4->f0x8_64 + 8), v4->f0xa4_32);
    }
    v5 = (void *)VCALL(v3, 1)(v3, a2);
    if (v5 != NULL) {
        return v5;
    }
L_b8:
    v6 = (struct s_1457ca350_34 *)this->sub_141829f60();
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_142e0d650_0 *)v6->f0x28_64;
    if (v7 == NULL || v6->f0x10_64 == 0) {
        return NULL;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    sub_142e0d650(v7, &local_48);
    v8 = v_fsub32x4(local_38, local_48);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 900.0f) {
        v5 = (void *)sub_1457ca020(a2);
        return v5;
    }
    return NULL;
}
