#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf9930.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1406ee0b0.h"
#include "unsorted/141713c10.h"
#include "unsorted/141df3740.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f4a090.h"

void sub_145bf9930(struct class_1466bf8f0 *a1, void *a2, struct s_145bf9930_2 *a3)
{
    void *v1, *v8, *v10;
    uint64_t v2, v9, v11, v13;
    uint128_t v3;
    int32_t v4, v6;
    uint32_t v5, v7;
    uint8_t v12;
    uint64_t local_58;
    uint128_t local_48;

    v1 = (void *)a1 + 800;
    v2 = sub_144eb7050(v1, 0);
    if (v2 == 0) {
        return;
    }
    VCALL(a2, 138)(a2, &local_48, 0);
    VCALL(a2, 142)(a2, &local_58, 0);
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v2, local_48), (uint128_t)local_58);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f)) {
        return;
    }
    v4 = (uint32_t)sub_144f4aa40(a3, v2 + 20);
    if (v4 < 0) {
        return;
    }
    v5 = a3->f0x118_32;
    v6 = (uint32_t)(uint16_t)((int16_t)v5 > 1 ? v5 : 1) - 1;
    v7 = v4 - v6;
    if (v4 <= v6) {
        return;
    }
    sub_141df3740(v1, v7);
    v8 = (void *)a3 + ((uint64_t)(uint32_t)v6 << 3);
    v9 = 0;
    v10 = v8;
    do {
        v11 = (uint64_t)v8 + 6 + (v9 << 3);
        if (*(uint16_u *)(v11 - 6) == 0xffff) {
            v12 = 0;
        } else {
            v12 = *(uint8_t *)v11;
        }
        v13 = sub_1406ee0b0(v1, (uint32_t)v9, v10, *(uint16_u *)(v11 - 2), v12);
        v9 = v9 + 1;
        v10 = v10 + 8;
    } while (v7 != v9);
    return;
}
