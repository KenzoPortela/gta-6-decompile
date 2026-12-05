#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14136d040.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14067b880.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140f36b30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fd51c0.h"

void sub_14136d040(struct s_14136d040_0 *a1)
{
    uint8_t local_28[24];

    sub_14136d0a0(a1->f0x3fac_32, local_28);
    sub_14136d080((void *)a1 + 16, local_28);
    a1->f0x3fe8_32 = (uint32_t)sub_144fd53c0();
    return;
}

uint128_t sub_14136d080(struct s_14136d080_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 96) = v1;
    a1->f0xd8_16 = 1;
    return v1;
}

uint128_t sub_14136d0a0(uint32_t a1, void *a2)
{
    struct s_14136d0a0_32 *v1;
    void *v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14136d0a0_32 *)sub_140f371e0(a1);
    if (v1 != NULL && v1->f0x2b58_32 != 1) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_48 = *(uint128_t *)(v2 + 112);
            v3 = sub_144dc3790(&local_48, a2);
            return v3;
        }
    }
    sub_140f37030(a1, a2);
    local_38 = *(uint128_t *)a2;
    sub_14136d120(&local_28, &local_38);
    v3 = local_28;
    *(uint128_t *)a2 = v3;
    return v3;
}

void sub_14136d120(void *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint128_t v5;
    uint128_t local_48;

    if (*(uint16_u *)&g_149e40828 == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(*(uint64_u *)&g_149e40820 + v1);
        local_48 = *(uint128_t *)a2;
        if ((uint8_t)sub_1405bd320(v3, &local_48) != 0) break;
        v2 = v2 + 1;
        if (v2 >= *(uint16_u *)&g_149e40828) {
            *(uint128_t *)a1 = *(uint128_t *)a2;
            return;
        }
        v1 = v1 + 48;
    }
    v4 = *(uint64_u *)(v3 + 36);
    v5 = *(uint32_u *)(v3 + 32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4);
    return;
}
