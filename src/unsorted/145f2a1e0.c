#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2a1e0.h"
#include "unsorted/14129ffd0.h"

void class_14667dc90__vf7(struct class_14667dc90 *self, void *a2)
{
    float v1;
    int32_t v2;
    uint64_t v3;
    uint128_t v4, v5;

    v1 = *(float_u *)a2;
    v2 = self->f0xc_32;
    if (v1 == 1.0f) {
        memcpy(self->f0x30_64, self->f0x20_64, (int64_t)v2 << 5); return;
    }
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint128_t *)(self->f0x10_64 + v3);
            *(uint128_t *)(self->f0x30_64 + v3) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(self->f0x20_64 + v3), v4), *(uint128_u *)a2, v4);
            v5 = *(uint128_t *)(self->f0x10_64 + v3 + 16);
            *(uint128_t *)(self->f0x30_64 + v3 + 16) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(self->f0x20_64 + v3 + 16), v5), *(uint128_u *)a2, v5);
            v3 = v3 + 32;
        } while ((uint64_t)(uint32_t)v2 << 5 != v3);
    }
    return;
}
