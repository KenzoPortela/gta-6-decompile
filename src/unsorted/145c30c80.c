#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c30c80.h"
#include "unsorted/1418da210.h"
#include "unsorted/141e19170.h"
#include "unsorted/144d9a260.h"

void sub_145c30c80(struct s_145c30c80_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3, *v5;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                *(uint32_u *)v5 = *(uint32_u *)(v3 + v4);
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
