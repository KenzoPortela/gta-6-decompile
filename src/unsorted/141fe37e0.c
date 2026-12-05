#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe37e0.h"
#include "unsorted/14052f6a0.h"
#include "unsorted/1408a57b0.h"
#include "unsorted/142e669e0.h"

int8_t sub_141fe37e0(struct s_141fe37e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    void *v1, *v8;
    uint8_t v2, v9;
    uint64_t v3, v4, v6;
    float v5, v7;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a7;
    v3 = a6;
    local_58 = *(uint128_t *)a3;
    v4 = sub_1408a57b0(a1, &local_58, a4, v1, v3, v2);
    if ((uint8_t)v4 != 0) {
        return v4;
    }
    v5 = *(float_u *)a4;
    if (v5 != -100000000.0f) {
        v6 = a8;
        if (*(uint8_t *)a2 == 0) {
            sub_142e771f0(a2);
        }
        v7 = a1->f0x48_f32 * 0.5f;
        v8 = a2 + 16;
        v9 = a1->f0xa1_8 & 1;
        local_68 = *(uint128_t *)a3;
        v4 = sub_142e77200(v8, &local_68, a4, local_6c, v1, v2 != 0 ? v3 : 0, v6, v9, v7);
    }
    return v4;
}
