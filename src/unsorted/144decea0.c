#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144decea0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140093d90.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144decf20.h"
#include "unsorted/1450517b0.h"

uint64_t sub_144decea0(struct s_144decea0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_144decea0_32 *v2;
    uint32_t v3;
    uint32_t local_24;
    uint64_t local_20;
    uint128_t local_18;

    a1->f0x0_32 = 0xfffcffff;
    local_24 = 0xffffffff;
    local_20 = 0;
    local_18 = *(uint128_t *)a2;
    v1 = sub_144decf20(&local_18, &local_20, &local_24, a3);
    if ((uint8_t)v1 != 0) {
        v2 = *(ptr_u *)&g_149e576c8;
        v1 = (local_20 - v2->f0x0_64) / v2->f0x8_32;
        v3 = local_24;
        a1->f0x0_16 = v1;
        if (v3 <= 30) {
            return sub_145051bc0(a1, v3);
        }
    }
    return v1;
}
