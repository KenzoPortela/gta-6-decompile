#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144831540.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140c70740.h"
#include "unsorted/1421591b3.h"
#include "unsorted/142b8a1a0.h"
#include "unsorted/143efa500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

struct s_1403c2660_1 *class_146680680::vf9(struct s_1403c2660_1 *a2, uint64_t a3, float a4)
{
    struct s_144831540_32 *v1;
    uint128_t v2;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_144831540_32 *)this->f0x30_64;
    local_40 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x30_32 = v1->f0x30_32 + 1;
    }
    sub_144831680(((uint64_t)(local_38)), ((void *)(this->f0x20_64)), &local_40, __noarg, a4);
    v2 = *(uint128_t *)&local_38[16];
    *(uint128_u *)a2 = *(uint128_t *)local_38;
    a2->f0x10_64 = v2;
    a2->f0x18_32 = (uint32_t)(v2 >> 64);
    *(uint64_u *)(((char *)((void *)a2)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 36) = 0x3f8000003f800000;
    a2->f0x2c_32 = 0;
    return a2;
}

struct s_1400065c0_32 *class_146680680::vf10(struct s_1400065c0_32 *a2)
{
    void *v1, *v4, *v9;
    float v2, v5;
    uint128_t v3, v6;
    uint8_t v7;
    struct s_1448315c0_32 *v8;

    v1 = (void *)this->f0x20_64;
    v2 = this->f0x44_f32;
    v3 = VCALL(v1, 4)(v1);
    v4 = (void *)this->f0x20_64;
    v5 = this->f0x48_f32;
    v6 = VCALL(v4, 4)(v4);
    v7 = this->f0x40_8;
    v8 = (struct s_1448315c0_32 *)sub_142179f50(12, 4);
    if (v8 != NULL) {
        v8->f0x0_8 = v7;
        v8->f0x4_f32 = v2 * as_f32((uint32_t)v3);
        v8->f0x8_f32 = v5 * as_f32((uint32_t)v6);
    }
    v9 = ((char *)((void *)v8)) + 12;
    *(uint128_u *)a2 = v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)(uint64_t)v9, 0, 2);
    a2->f0x10_64 = (uint64_t)v9;
    return a2;
}

void sub_144831680(uint64_t a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_144831680_32 *v1;
    uint32_t v2;

    sub_143efa500(a2, *(uint64_u *)a3);
    v1 = ((struct s_140034e90_1 *)(*(ptr_u *)a3));
    sub_140276e60(v1, 0x70977dd5, 0x70d27729, 0, a1, 1);
    v2 = v1->f0x30_32;
    v1->f0x30_32 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    sub_144e3f350(v1);
    sub_144d9c130(((uint64_t)(v1))); return;
}
