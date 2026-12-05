#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144309cb0.h"
#include "unsorted/14004b660.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1404f8590.h"
#include "unsorted/145584bc0.h"

void sub_144309cb0(struct s_144309cb0_0 *a1, struct s_145584bc0_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            sub_1401ff740(a2, 1, *(uint32_u *)(v2 + v3), a1->f0x18_32);
            v3 = v3 + 4;
        } while ((uint32_t)v1 << 2 != v3);
    }
    return;
}
