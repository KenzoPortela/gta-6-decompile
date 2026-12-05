#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143395a20.h"
#include "unsorted/140058310.h"
#include "unsorted/140070be0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/144e8b4f0.h"

uint64_t sub_143395a20(struct s_143395a20_0 *a1)
{
    uint64_t v1, v3;
    struct s_143395a20_32 *v2;
    uint8_t v4;
    float v5;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143395a20_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        v3 = sub_144e90390(v2, 0xf997622b, a1->f0x70_32);
        v4 = a1->f0x7c_8;
        v2->f0x388_8 = v4;
        if (local_29 == 1) {
            v5 = a1->f0x78_f32;
            v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(50.0f, v5));
            v2->f0x3bf_8 = v2->f0x3bf_8 | 1;
            return sub_140b6c9d0(v2);
        }
        v2 = (struct s_143395a20_32 *)((v3 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v2;
}
