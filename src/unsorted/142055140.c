#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142055140.h"
#include "unsorted/14025ec80.h"
#include "unsorted/140260530.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/1453e9ea0.h"

int8_t sub_142055140(uint64_t a1)
{
    uint64_t v1;
    struct s_142055140_32 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return 0;
    }
    local_38 = *(uint64_u *)&g_14ab444d8;
    local_28 = a1;
    v1 = sub_1409b3190(&local_28, &local_38);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + (a1 >> 32 << 3));
    if (v2 != NULL) {
        return v2->f0x20_16 != 0;
    }
    return 0;
}
