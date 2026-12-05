#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3c90.h"
#include "unsorted/140001000.h"
#include "unsorted/143507f80.h"
#include "unsorted/144f9fd70.h"

float sub_144be3c90(struct s_144be3c90_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_144be3c90_32 *v2;
    float v3;

    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        a2 = 0;
    }
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144be3c90_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
            v2->f0x1570_f32 = v3;
            v1 = as_u32(v3);
        }
    }
    return as_f32(v1);
}
