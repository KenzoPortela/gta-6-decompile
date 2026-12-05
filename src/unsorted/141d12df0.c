#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d12df0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144f97130.h"

void sub_141d12df0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141d12df0_32 *v2, *v3;

    *(uint32_u *)&g_149e4ebc0 = a1;
    v1 = (uint64_t)a1 << 4;
    v2 = (struct s_141d12df0_32 *)sub_144f97130(v1);
    if (a1 != 0) {
        if (v2 != NULL) {
            v3 = v2;
            do {
                v3->f0x0_64 = 0;
                v3->f0x8_32 = 0;
                v3 = (void *)v3 + 16;
            } while ((uint64_t)v3 != (uint64_t)v2 + v1);
        }
    }
    *(ptr_u *)&g_149e4ebb8 = v2;
    memset(v2, 0, v1);
    *(uint32_u *)&g_149e4ebc8 = a2 >> 6;
    return;
}
