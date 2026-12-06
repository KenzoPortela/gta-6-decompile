#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0a050.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400fcfb0.h"

void sub_145f0a050(struct s_145f0a050_0 *a1)
{
    struct s_145f0a050_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(a1->f0x0_64 + (uint64_t)(a1->f0x8_32 % a1->f0x10_32) * 368 + 32);
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x8_32 = (a1->f0x8_32 + 1) % a1->f0x10_32;
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}
