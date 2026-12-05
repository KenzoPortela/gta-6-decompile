#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f68070.h"
#include "unsorted/1406f8640.h"
#include "unsorted/144da40e0.h"
#include "unsorted/145647140.h"

void sub_141f68070(struct s_141f68070_0 *a1)
{
    uint64_t rbp;
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    __chkstk();
    v2 = (uint64_t)&local_8 - ((uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0);
    v3 = (void *)(a1->f0x0_64 + 8);
    v4 = 0;
    v5 = v1;
    do {
        if (*(uint16_u *)(v3 + 8) == 0) {
            *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v4 << 3)) = v3;
            v4 = (uint32_t)v4 + 1;
        }
        v3 = v3 + 112;
        v5 = v5 - 1;
    } while (v5 != 0);
    a1->f0x10_32 = a1->f0x10_32 + v1;
    sub_144da40e0(v2, v4);
    return;
}
