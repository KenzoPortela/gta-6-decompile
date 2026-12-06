#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111140.h"
#include "unsorted/140014c60.h"
#include "unsorted/140066af0.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1408a98a0.h"
#include "unsorted/140e61580.h"
#include "unsorted/1450ec110.h"

uint64_t sub_142111140(struct s_1450ec120_0 *a1, struct s_142111140_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_140e61580_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1450ec110(a1, a3, a5, &local_38);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_140e61580_0 *)a2->f0x40_64;
        local_28 = local_38;
        v1 = sub_140e61580(v2, a4, &local_28);
    }
    return v1;
}
