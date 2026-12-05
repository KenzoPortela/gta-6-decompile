#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b45e70.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/145227760.h"

uint64_t sub_141b45e70(struct s_141b45e70_0 *a1)
{
    uint64_t v1;
    struct s_141b45ed0_0 *v2;
    uint128_t v3;
    uint64_t local_18;

    v1 = VCALL(a1, 6)(a1);
    if ((uint32_t)v1 != 167) {
        sub_145227d10((void *)a1 + 80, &local_18);
        v2 = (struct s_141b45ed0_0 *)local_18;
        if (v2 != NULL) {
            v3 = ((float (*)(FD_ANYARGS))sub_141b45ed0)(v2,   &v1);
            if (as_f32((uint32_t)v3) >= 0.0f) {
                return v1;
            }
        }
        v1 = a1->f0x8_64;
    }
    return v1;
}

float sub_141b45ed0(struct s_141b45ed0_0 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0x148_f32;
    if (v1 != -1.0f) {
        v2 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
        if ((uint32_t)v2 <= a1->f0x14c_32) {
            return v1;
        }
    }
    return -1.0f;
}
