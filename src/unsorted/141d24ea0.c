#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d24ea0.h"
#include "unsorted/140bb7880.h"
#include "unsorted/140bb7980.h"

void sub_141d24ea0(struct s_141d24ea0_0 *a1, struct s_141d24ea0_1 *a2, void *a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v6;

    if ((uint8_t)sub_140bb7980(a1, a2, a2->f0x20_64, a3) != 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v1 = a2->f0x0_64;
    if (v1 == 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = 0;
    for (;;) {
        v6 = v4 + v5;
        if (*(uint64_u *)(v6 + 8) == v2 && *(uint64_u *)v6 == v1) break;
        v5 = v5 + 32;
        if ((uint64_t)v3 << 5 == v5) {
            *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
            sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
        }
    }
    return;
}
