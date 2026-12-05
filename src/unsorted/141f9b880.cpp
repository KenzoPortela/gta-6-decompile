#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9b880.h"
#include "unsorted/140003c30.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145245780.h"

int8_t class_146281cb0::vf112(uint64_t a2, struct s_140003c30_33 *a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    if (v1 != 0) {
        a3->f0x10_8 = (a3->f0x10_8 & 0xe7) | 0x10;
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)a3 = local_28;
    }
    return v1 != 0;
}
