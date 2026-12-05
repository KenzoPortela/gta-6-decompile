#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dbe770.h"
#include "unsorted/14016a500.h"
#include "unsorted/140ca3970.h"
#include "unsorted/141fdb3a0.h"
#include "unsorted/144f205d0.h"
#include "unsorted/144f54ee0.h"

void sub_142dbe770(struct s_142dbe770_0 *a1)
{
    struct s_142dbe770_33 *v1;
    struct s_142dbe770_34 *v2;
    uint64_t v3;

    v1 = (struct s_142dbe770_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 648));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142dbe770_34 *)sub_144f205d0(v1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x240_64 != 0) {
        if (v1->f0x28_16 != 0) {
            v3 = 0;
            do {
                sub_141fdb3a0(a1->f0x8_64, a1->f0x240_64, *(uint32_u *)(v1->f0x20_64 + (v3 << 2)), v2->f0x138_32);
                v3 = v3 + 1;
            } while (v3 < v1->f0x28_16);
        }
    }
    return;
}
