#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389faa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140203f50.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"

int8_t sub_14389faa0(struct s_14389faa0_0 *a1)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_18;

    if ((uint8_t)sub_140203f50(a1) != 0) {
        v1 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144e409c0(v1, &local_18);
            v2 = local_18;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            return !(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
        }
    }
    return 0;
}
