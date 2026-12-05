#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372a870.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402648b0.h"
#include "unsorted/14372a7e0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1464f16b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372a870_32 *v1;
    uint64_t v2, v3, v4;
    uint128_t v5, v9;
    uint32_t v6;
    float v7, v8;

    v1 = (struct s_14372a870_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(sub_144e6e9f0(((void *)(v3))), 0xd349cdac,   &v5);
    v6 = (uint32_t)sub_144dc06d0((uint32_t)v4, *(uint32_u *)&g_14abbef40);
    if (v6 != 0) {
        v7 = this->f0x14_f32;
        v8 = (float)(int64_t)(uint64_t)v6;
        if (!(v7 >= 0.0f) || !(v7 > v8)) {
            v9 = this->f0x18_32;
            v2 = (uint32_t)(v_fcmp_ugt32x4(0, v9) | v_fcmp_uge32x4(v9, insert128(v5, as_u32(v8), 0, 32)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
