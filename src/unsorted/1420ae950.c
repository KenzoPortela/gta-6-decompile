#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ae950.h"
#include "unsorted/140055660.h"
#include "unsorted/1403365c0.h"

void sub_1420ae950(struct s_1420ae950_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            sub_140337310(*(uint64_u *)(v2 + v3), 1, 0, 0, 0, 0);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v4 = a1->f0x3c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x40_64;
        v6 = 0;
        for (;;) {
            sub_140337310(*(uint64_u *)(v5 + v6), 1, 0, 0, 0, 0);
            v6 = v6 + 8;
            if ((uint64_t)v4 << 3 == v6) break;
        }
    }
    return;
}
