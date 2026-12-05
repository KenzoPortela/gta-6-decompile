#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2a880.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_145f2a880(struct s_145f2a880_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 4);
    if (a3 != 0) {
        v3 = 0;
        for (;;) {
            v4 = (void *)(v2 + v3);
            if (v4 != NULL) {
                *(uint128_t *)v4 = *(uint128_t *)(v1 + v3);
            }
            v3 = v3 + 16;
            if ((uint64_t)a3 << 4 == v3) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}
