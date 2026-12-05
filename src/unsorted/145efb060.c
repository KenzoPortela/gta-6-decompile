#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efb060.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14048ec90.h"

uint64_t sub_145efb060(struct s_145efb060_0 *a1, struct s_145efb060_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x110_64;
    v3 = *(uint64_u *)v2;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)v2 = v4;
    return ((uint64_t)((uint32_t)v4 % v1) << 4) + a1->f0x10_64;
}
