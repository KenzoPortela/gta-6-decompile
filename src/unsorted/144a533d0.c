#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a533d0.h"
#include "unsorted/140014650.h"

float sub_144a533d0(struct s_144a533d0_0 *a1)
{
    struct s_144a533d0_32 *v1;
    uint64_t v2, v3, v4, v7;
    uint32_t v5, v8;
    uint8_t v6;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = (struct s_144a533d0_32 *)a1->f0x40_64;
    v2 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        return 1.0f;
    }
    v3 = v1->f0x20_64;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (v3 == 1 ? 0 : v3 + (uint64_t)v1 + 32) + v4;
        v8 = *(uint32_u *)(v7 + 64);
        if (v8 == 0xfd9b2e61 || v8 == 0x90ba25f1) {
            v5 = as_u32(f32_max_x86(as_f32(v5), *(float_u *)(v7 + 76)));
            v6 = 1;
        }
        v4 = v4 + 80;
    } while ((v2 << 4) + (v2 << 6) != v4);
    if ((v6 & 1) == 0) {
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}
