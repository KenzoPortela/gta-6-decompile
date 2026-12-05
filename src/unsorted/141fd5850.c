#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd5850.h"
#include "unsorted/1400682f0.h"

void class_146376aa0__vf6(uint64_t a1, void *a2, struct s_141fd5850_2 *a3)
{
    struct s_141fd5850_32 *v1;
    struct s_141fd5850_33 *v2;
    uint32_t v3;
    void *v4, *v5, *v10;
    float v6;
    uint128_t v7, v8, v9;
    int32_t v11, v13;
    bool v12;
    uint128_t local_58;

    if ((uint8_t)VCALL(a2, 2)(a2)   == 0) {
        return;
    }
    v1 = (struct s_141fd5850_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_16 == 0) {
        return;
    }
    v2 = (void *)v1 + 32;
    v3 = 0;
    do {
        v4 = (void *)v2->f0x8_64;
        VCALL(a2, 4)(a2, &local_58);
        v5 = v4 + ((uint64_t)v3 << 6);
        v6 = *(float_u *)(v5 + 36);
        v7 = v_fsub32x4(*(uint128_t *)(v5 + 16), local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v10 = v5 + 48;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        }
        v11 = v3 + 1;
        v12 = v11 >= v2->f0x10_16;
        v2 = v12 ? NULL : v2;
        v13 = v12 ? 0 : v11;
        v3 = v13;
    } while (v3 != 0 || v2 != NULL);
    return;
}
