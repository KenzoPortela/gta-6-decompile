#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6e6a0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"

void sub_141d6e6a0(struct s_141d6e6a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint32_t v5, v6;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = (a2 + 7) & 0xfffffff8;
    v2 = (void *)sub_144fac3c0(sub_144fc99c0(0, 5), (a2 << 11) + v1, 8);
    a1->f0x0_64 = (uint64_t)v2;
    memset(v2, 0, v1);
    if (a2 > 0x1ffff) {
        return;
    }
    v3 = (void *)(v1 + a1->f0x0_64);
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x18_32 = 2048;
    a1->f0x1c_32 = a2;
    if (a2 < 2) {
        v4 = v3;
    } else {
        v5 = 1;
        v4 = v3;
        do {
            *(uint32_u *)v4 = v5;
            v6 = v5 + 1;
            v4 = v3 + a1->f0x18_32 * v5;
            v5 = v6;
        } while (v5 < a1->f0x1c_32);
    }
    *(uint32_u *)v4 = 0x1ffff;
    a1->f0x10_64 = 0;
    return;
}
