#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efd030.h"
#include "unsorted/1400056a0.h"
#include "unsorted/144d9a260.h"

void sub_145efd030(struct s_145efd030_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v7;
    uint64_t v2, v4, v5;
    uint32_t v3;

    if (a2 < 7) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 6) + (v2 << 7));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x10_64;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                memcpy(v6, v4 + v5, 192);
            }
            v5 = v5 + 192;
        } while (((uint64_t)v3 << 6) + ((uint64_t)v3 << 7) != v5);
    }
    v7 = (void *)a1->f0x10_64;
    if (((v7 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v7)) == 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
