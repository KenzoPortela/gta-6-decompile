#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ad4b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140104a00.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/14518c6d0.h"

float sub_1455ad4b0(struct s_1455ad4b0_0 *a1, struct s_1455ad4b0_1 *a2)
{
    void *v1;
    float v2, v3, v6;
    struct s_1455ad4b0_32 *v4;
    struct s_1455ad4b0_33 *v5;
    uint32_t v7;

    v1 = (void *)a1 + 2288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)((void *)a2 + 128) = *(uint128_t *)v1;
    }
    v2 = a1->f0x900_f32;
    v3 = a2->f0x4_f32;
    if (v2 > v3) {
        v4 = (struct s_1455ad4b0_32 *)a1->f0x1180_64;
        v5 = (struct s_1455ad4b0_33 *)v4->f0x8_64;
        v6 = v3 - f32_max_x86(v3 - v2, as_f32((uint32_t)sub_145194190(v5->f0x90_32, v5->f0x9c_32, v4->f0x48_32)) * 0.99f);
        a2->f0xc_f32 = v6;
        v7 = as_u32(v6);
    } else {
        v7 = as_u32(v2);
    }
    return as_f32(v7);
}
