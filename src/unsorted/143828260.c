#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143828260.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140104a00.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1454ba180.h"

int8_t sub_143828260(struct s_143828260_0 *a1)
{
    uint32_t v1;
    struct s_143828260_32 *v2;
    struct s_143828260_33 *v3;
    struct s_1454ba180_0 *v4;
    struct s_143828260_34 *v5;
    uint128_t v6, v8, v9;
    uint8_t v7;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143828260_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = (struct s_143828260_33 *)sub_1450572a0(v1);
    v4 = (struct s_1454ba180_0 *)sub_14515d910(v1);
    v5 = (struct s_143828260_34 *)sub_144dd1230(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 4) == 0 || (a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        return 0;
    }
    if (v5 == NULL) {
        if (v4 == NULL) {
            return 0;
        }
    } else {
        if (v4 == NULL) {
            return 0;
        }
        if ((v5->f0x10_8 & 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1454ba180(v4) != 0) {
        sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_38);
        v6 = local_38;
        v7 = 1;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.005f) {
            return v7;
        }
    }
    return 0;
}
