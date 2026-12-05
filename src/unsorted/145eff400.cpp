#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eff400.h"
#include "unsorted/140103600.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140bfe220.h"
#include "unsorted/141dcc7f0.h"
#include "unsorted/144f97130.h"

int8_t sub_145eff400(struct class_14655d1a0 *a1, struct s_145eff400_1 *a2)
{
    bool v1;
    struct class_146396a20 *v2;
    uint8_t v3, v4;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16) == 0xc71d41d80ab4970c;
    if (v1) {
        v2 = (struct class_146396a20 *)sub_144f97130(32);
        ((struct class_146396a20 *)(v2))->ctor();
        a1->f0x28_64 = (uint64_t)v2;
        v2->f0x1c_8 = f32_to_i32_trunc(a2->f0x1c_f32 * 255.0f);
        v3 = (v2->f0x1d_8 & 0xf8) | a2->f0x24_8;
        v4 = a2->f0x25_8 << 1;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        v2->f0x1d_8 = (a2->f0x26_8 << 2) | (v4 | v3);
    }
    return v1;
}
