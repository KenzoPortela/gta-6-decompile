#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e703b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1418cd720.h"
#include "unsorted/14479eb00.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/145865a20.h"

float sub_145e703b0(struct s_145e703b0_0 *a1)
{
    uint32_t v1;
    struct s_145e703b0_32 *v2;
    float v3;
    uint64_t v4;
    struct s_145e703b0_33 *v5;

    if (*(uint8_t *)sub_14502f880(&g_149e48938, a1) != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_145e703b0_32 *)a1->f0x18_64;
        v3 = *(float_u *)sub_144fb42c0(&g_149e48940, a1);
        v4 = sub_144fb42c0(&g_149e48948, a1);
        v1 = as_u32(f32_fma((float)(int32_t)(uint32_t)v2->f0xf8_8, (*(float_u *)v4 - v3) * 0.003921569f, v3));
        v5 = (struct s_145e703b0_33 *)sub_144eb3750(v2->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
                v1 = as_u32(v3);
            }
        }
    }
    return as_f32(v1);
}
