#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8dcc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14148cb80.h"
#include "unsorted/1418ff750.h"
#include "unsorted/144c8c560.h"
#include "unsorted/1450f85a0.h"

float class_1466ff390::vf50()
{
    float v1, v8;
    struct s_144c8dcc0_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v14, v15;
    uint32_t v13;
    uint64_t local_40;

    v1 = *(float_u *)(this->f0x8_64 + 80);
    if (v1 >= 0.0f) {
        return v1;
    }
    if ((uint8_t)this->sub_1418ff910() == 0) {
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
        v2 = (struct s_144c8dcc0_33 *)local_40;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x8_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_144c8ca80(v3) != 0) {
                    v4 = sub_145100b40(v2);
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v2,   &v5);
                    v6 = sub_145100b40(((struct class_146707380 *)(this)));
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v7);
                    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6) + (as_f32((uint32_t)v4) - as_f32((uint32_t)v5));
                    if (1.1754944e-38f > f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
                        v9 = sub_145100b40(((struct class_146707380 *)(this)));
                        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v10);
                        return f32_min_x86(as_f32((uint32_t)v9) - as_f32((uint32_t)v10), 1.0f);
                    }
                }
            }
        }
        v11 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v12);
        v13 = as_u32(as_f32((uint32_t)v11) - as_f32((uint32_t)v12));
    } else {
        v14 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v15);
        v13 = as_u32(f32_max_x86(as_f32((uint32_t)v14) - (as_f32((uint32_t)v15) + as_f32((uint32_t)this->vt->vf55(this))), 0.0f));
    }
    return as_f32(v13);
}
