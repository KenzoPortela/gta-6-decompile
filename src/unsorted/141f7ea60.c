#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7ea60.h"
#include "unsorted/1405270e0.h"
#include "unsorted/144d9a260.h"

void sub_141f7ea60(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_141f7ea60_32 *v2;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_14763a738;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x4_32 != 0) {
        *(uint8_t *)&g_14763a938 = *(uint8_t *)&g_14763a938 - 1;
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) {
            *(uint64_u *)v1 = 0;
            return;
        }
        if (v2->f0x4_32 != 0) {
            v2->f0x4_32 = 0;
        }
    }
    v2->f0x8_64 = 0;
    v3 = v2->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144d9c130(v2);
    *(uint64_u *)v1 = 0;
    return;
}
