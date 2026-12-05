#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143018b80.h"
#include "unsorted/144dc06d0.h"

int8_t sub_143018b80(struct s_143018b80_0 *a1, struct s_143018b80_1 *a2, float a3)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    void *v5;

    if (!(a3 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x3c08_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a2->f0x1c_32;
    v3 = a1->f0x3c04_32 + 1;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1 + (int64_t)(int32_t)((uint32_t)v3 - (((int32_t)v3 > -1 ? (uint32_t)v3 : (uint32_t)(v3 + 63)) & 0xffffffc0)) * 240;
        if (*(uint32_u *)(v5 + 28) == v2) break;
        if (v4 == 1) {
            return 0;
        }
        v3 = (uint32_t)v3 + 1;
        v4 = v4 - 1;
    }
    if ((uint32_t)sub_144dc06d0(*(uint32_u *)(v5 + 16), a2->f0x10_32) <= (uint32_t)f32_to_i64_trunc(a3 * 1000.0f)) {
        memcpy(v5, a2, 216);
        *(uint32_u *)(v5 + 216) = a2->f0xd8_32;
        *(uint32_u *)(v5 + 228) = a2->f0xe4_32;
        v6 = a2->f0xdc_64;
        *(uint64_u *)(v5 + 220) = v6;
        return 1;
    }
    return 0;
}
