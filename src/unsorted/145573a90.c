#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145573a90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140437800.h"
#include "unsorted/140950df0.h"

void sub_145573a90(struct s_145573a90_0 *a1, struct s_145573a90_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = (uint32_t)1 << (a2->f0x4_8 & 0x1f);
    v4 = (void *)a1->f0x8_64;
    v5 = 0;
    do {
        v6 = v4 + v5;
        if (*(uint32_u *)v6 == v2 && (v3 & *(uint8_t *)(v6 + 5)) != 0 && ((*(uint8_t *)(v6 + 4) >> 3) & a3) != 0) {
            sub_140437e10(a1, a2->f0x0_64, 0); return;
        }
        v5 = v5 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v5);
    return;
}
