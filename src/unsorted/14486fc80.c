#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14486fc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140bb5230.h"
#include "unsorted/141876950.h"
#include "unsorted/141876cb0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"

void sub_14486fc80(void)
{
    sub_14486fcc0();
    sub_141876cb0(*(uint64_u *)&g_149e71378, *(uint16_u *)&g_149e71382);
    *(uint64_u *)&g_149e71378 = 0;
    *(uint32_u *)&g_149e71380 = 0;
    return;
}

void sub_14486fcc0(void)
{
    uint32_t v1, v4, v6;
    void *v2;
    uint64_t v3;
    struct s_14486fcc0_32 *v5;
    bool v7;

    v1 = *(uint32_u *)&g_14a9f3f6c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f3f70;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + v3);
            if (v4 == 0) goto continue_b5;
            v5 = (struct s_14486fcc0_32 *)sub_144e7e0f0(sub_144ddb100(0), v4, 42);
            if (v5 != NULL) {
                v6 = v5->f0x4_32;
                v7 = (v6 & 3) != 1;
                v5->f0x4_32 = (v6 & 0xfffffffc) | v7;
                sub_141876950(v4, v7, 1);
            }
        continue_b5:
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    *(uint8_t *)&g_14a9f49d4 = 1;
    *(uint32_u *)&g_14a9f3f6c = 0;
    return;
}
