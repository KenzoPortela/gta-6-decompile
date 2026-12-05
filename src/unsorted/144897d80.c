#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144897d80.h"

uint64_t sub_144897d80(struct s_144897d80_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    if ((a1->f0x0_8 & 1) == 0) {
        v1 = (void *)a1->f0xb0_64;
        *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)v1;
        if (a1->f0xb8_8 == 2) {
            return (uint64_t)v1;
        }
        v2 = 272;
        v1 = (void *)224;
    } else {
        v2 = 224;
        v1 = (void *)208;
    }
    v3 = *(uint32_u *)*(uint64_u *)((void *)a1 + v2);
    *(uint128_t *)((void *)a1 + (uint64_t)v1) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    return (uint64_t)v1;
}
