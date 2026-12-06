#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429946d0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/141ac6d70.h"
#include "unsorted/141fba160.h"
#include "unsorted/143dddad0.h"

void class_146309160::vf2(struct s_1400189b0_35 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)this - 176;
    if (a3 == 1) {
        v2 = sub_141ac6d70(v1, a2->f0x10_32) + 32;
        v3 = atomic_cas32(v2, 1, 2);
        if (v3 == 1) {
            sub_143dde5c0(a2, 2); return;
        }
    } else if (a3 == 0) {
        *(uint64_u *)sub_141ac6d70(v1, a2->f0x10_32) = 0;
        VCALL(a2, 0)(a2, 1); return;
    }
    return;
}
