#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142006d10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402648b0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/144ebbf60.h"

int32_t sub_142006d10(struct s_1402648b0_0 *a1, struct s_142006d10_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = a4;
    if (a2->f0x30_32 == 4096 && a2->f0x1c6_8 == 1) {
        v2 = sub_1402648b0(a1, 0x648cde51);
        sub_144ebc390(a3 + 108, (uint32_t)v2, &local_c);
        v1 = local_c;
    }
    return v1;
}
