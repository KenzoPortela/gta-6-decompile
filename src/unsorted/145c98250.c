#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c98250.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_145c98250(struct s_145c98250_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(4, 672);
    v3 = (uint64_t)a2 * 168;
    memcpy(v2, v1, v3);
    if (a2 != 4) {
        do {
            if (v2 != NULL) {
                v4 = v2 + v3;
                *(v256_u *)(v4 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v4 = v256(0, 0, 0, 0);
            }
            v3 = v3 + 168;
        } while (v3 != 672);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 4;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
