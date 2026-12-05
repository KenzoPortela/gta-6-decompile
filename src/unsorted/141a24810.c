#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a24810.h"
#include "unsorted/140014c60.h"
#include "unsorted/141a24890.h"
#include "unsorted/144fefc40.h"

uint64_t sub_141a24810(struct s_141a24810_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2, v6;
    void *v4;
    uint16_t v5;

    v1 = sub_141a24890(&g_1477e6ed8, a1, a2);
    if (a1->f0x10_8 != 1) {
        return v1;
    }
    v2 = a1->f0xc_32;
    v3 = (uint64_t)(v2 >> 4) * 144 + a1->f0x0_64 + ((uint64_t)(v2 & 0xf) << 3);
    v4 = (void *)(v3 + 20);
    *(uint32_u *)(v3 + 16) = *(uint32_u *)a2;
    v5 = *(uint16_u *)a4;
    v6 = *(uint32_u *)a3;
    *(uint32_u *)v4 = 0xfffffff;
    return sub_144fefc40(v4, v6, v5);
}
