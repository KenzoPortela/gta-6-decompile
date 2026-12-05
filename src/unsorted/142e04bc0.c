#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e04bc0.h"
#include "unsorted/142cc52d0.h"

uint64_t sub_142e04bc0(struct s_142e04bc0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return VCALL(a1, 15)(a1, a2, a3);
    }
    v2 = (v1 <= (uint32_t)a3) | ((int32_t)a3 < 0);
    if (v2 != 0) {
        *(uint128_t *)a2 = 0;
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)a1->f0xf8_64;
    *(uint128_t *)a2 = *(uint128_t *)(v3 + ((uint64_t)(uint32_t)a3 << 5));
    return (uint64_t)v3;
}
