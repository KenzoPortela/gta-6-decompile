#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc3390.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140466780.h"
#include "unsorted/140466a70.h"
#include "unsorted/140655950.h"
#include "unsorted/141985040.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea72a0.h"

void class_1463257f0::vf1(struct s_141985040_1 *a2)
{
    struct s_141fc3390_32 *v1;
    void *v2, *v3, *v6;
    uint128_t v4, v5, v7, v8, v10;
    float v9;
    uint32_t v11, v12;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141fc3390_32 *)sub_140655950(a2->f0x38_32);
    if (v1 == NULL) {
        sub_140466780(((struct s_140466780_0 *)(a2))); return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        sub_140466780(((struct s_140466780_0 *)(a2))); return;
    }
    local_38 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_38, &local_a8);
    local_b8 = local_a8;
    v3 = (void *)v1->f0x18_64;
    if (v3 != NULL) {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v5 = local_b8;
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        local_48 = v4;
        local_68 = v5;
        local_78 = v5;
        if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) != 0) {
            if ((uint8_t)VCALL(v3, 8)(v3, &local_b8, &local_68, &local_78)   != 0) {
                sub_140466780(((struct s_140466780_0 *)(a2)));
                return;
            }
        }
    }
    if (!(this->f0x2c_f32 > 0.0f)) {
        local_c0 = 0x2dcf9ec5;
    } else {
        local_98 = local_a8;
        v6 = (void *)v1->f0x18_64;
        if (v6 == NULL) {
            local_c0 = 0x2dcf9ec5;
        } else if ((uint8_t)VCALL(v6, 13)(v6, &local_98, &local_88)   == 0) {
            local_c0 = 0x2dcf9ec5;
        } else {
            v7 = v_fsub32x4(local_88, local_a8);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = this->f0x2c_f32;
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                local_c0 = 0x2aeb43b5;
            } else {
                local_c0 = 0x2dcf9ec5;
            }
        }
    }
    v11 = this->f0x28_32;
    if (v11 != 0) {
        v12 = v11;
    } else {
        v12 = a2->f0x4_32;
    }
    local_bc = v12;
    sub_140466a70(((struct s_140466780_0 *)(a2)), &local_bc, &local_c0, 0, 0);
    return;
}
