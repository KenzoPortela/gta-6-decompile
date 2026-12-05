#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141511ea0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f6190.h"
#include "unsorted/1402191e0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140678010.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/140fa4270.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145404590.h"

void class_1463c6900::vf31()
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    struct s_14046f480_0 *v3;
    uint32_t v4;
    struct s_141511ea0_33 *v5;
    uint128_t v6, v7, v8;
    float v9, v10;
    uint128_t local_38;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf31();
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v1))));
    sub_1402191e0(v2, 0x493a686d);
    sub_1402191e0(v2, 0x10f8e330);
    v3 = (struct s_14046f480_0 *)this->f0x290_64;
    if ((uint8_t)sub_141511fb0(((struct s_140fa4280_0 *)(v3))) != 0) {
        v4 = *(uint32_u *)v1;
        v5 = (struct s_141511ea0_33 *)sub_144d9f7c0(v4);
        if ((uint8_t)sub_14046f480(v3) == 0) {
            if (*(uint8_t *)(v5->f0x28d8_64 + 57) == 0) {
                sub_145404590(v4, &local_38);
                v6 = local_38;
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                sub_1400f6190(((struct s_1400f6140_0 *)(((char *)((void *)v5)) + 0x28e0)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32), 1);
            }
        }
    }
    return;
}

int8_t sub_141511fb0(struct s_141511fb0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1c2_8;
}
