#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a21ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14013d760.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145311e60.h"

uint64_t sub_145a21ba0(struct s_145a21ba0_0 *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 16;
    if ((uint8_t)sub_145311e60(v1) != 0) {
        if (sub_144dd0bd0(a1->f0x58_32) == (uint64_t)a2) {
            sub_144ff9ee0(v1, &local_38, 0);
            v2 = movemask32x4(v_fcmp_oeq32x4(local_38, *(uint128_u *)a3));
            v3 = ~(uint8_t)v2;
            if ((v3 & 7) == 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
            }
        }
    }
    local_48 = *(uint128_t *)a3;
    v4 = sub_145a21c20(v1, a2, &local_48);
    return v4;
}

uint64_t sub_145a21c20(struct s_145a21c20_0 *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = sub_14096b6e0((void *)a1 + 32, a2, &local_18, 0);
    a1->f0x60_8 = 1;
    return v1;
}
