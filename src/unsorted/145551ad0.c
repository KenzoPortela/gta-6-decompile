#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145551ad0.h"
#include "unsorted/14006b080.h"
#include "unsorted/144e98dd0.h"

void sub_145551ad0(struct s_145551ad0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    int32_t v2;

    v1 = a1->f0x10_64 + ((uint64_t)((uint32_t)(uint16_t)a2 >> 5) << 2);
    if (!((*(uint32_u *)v1 >> (a2 & 0x1f)) & 1)) {
        v2 = a1->f0x20_32 + 1;
        a1->f0x20_32 = v2;
        if (v2 <= (int32_t)a1->f0x24_32) {
            *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
            sub_144e98dd0(a1, a2, 0); return;
        }
        a1->f0x20_32 = a1->f0x20_32 - 1;
    }
    return;
}
