#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421110f0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140066af0.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1408a98a0.h"
#include "unsorted/140e614e0.h"
#include "unsorted/144f1f060.h"

uint64_t sub_1421110f0(struct s_144f1f360_0 *a1, struct s_1421110f0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_140e614e0_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144f1f350(a1, a3, a5, &local_38);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_140e614e0_0 *)a2->f0x40_64;
        local_28 = local_38;
        v1 = sub_140e614e0(v2, a4, &local_28);
    }
    return v1;
}
