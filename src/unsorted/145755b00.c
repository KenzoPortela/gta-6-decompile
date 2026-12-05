#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145755b00.h"
#include "unsorted/141375c80.h"

uint128_t sub_145755b00(struct s_145755b00_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    int32_t v6;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    if (a7 != 0) {
        v5 = v_fadd32x4(v4, v3);
        *(uint128_t *)a2 = v5;
        return v5;
    }
    if (v2 != 0) {
        v3 = v_fadd32x4(v4, v3);
        *(uint128_t *)a2 = v3;
    }
    v6 = a1->f0x2a480_32;
    if (v6 != 25) {
        a1->f0x2a480_32 = v6 + 1;
        v3 = *(uint128_t *)v1;
        *(uint128_t *)((void *)a1 + ((int64_t)v6 << 4) + 0x2a2f0) = v3;
    }
    return v3;
}
