#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9bee0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1404b1f10.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1409f27c0.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/145245780.h"

int8_t class_14627aff0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v7, v8;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    if (v2 == VCALL(a2, 58)(a2)) {
        if ((this->f0x112_8 & 2) != 0) {
            sub_1404b1f10(((struct class_146209ce0 *)(this)), &local_28);
            VCALL(a2, 72)(a2, &local_38);
            v3 = v_fsub32x4(local_28, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = *(float_u *)&g_1477b7830;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return 1;
            }
        } else {
            v7 = ((uint64_t)(this->vf61()));
            v8 = VCALL(a2, 61)(a2);
            if (v7 == v8) {
                return 1;
            }
        }
    }
    return 0;
}
