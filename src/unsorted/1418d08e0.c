#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d08e0.h"
#include "unsorted/140070440.h"
#include "unsorted/1411870f0.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_1418d08e0(struct s_1418d08e0_0 *a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3, *v5;

    v1 = sub_1411870f0(a1->f0x0_64, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + v4);
            v1 = VCALL(v5, 5)(v5, a2, a3);
            v4 = v4 + 8;
            if ((uint32_t)v2 << 3 == v4) break;
        }
    }
    return v1;
}
