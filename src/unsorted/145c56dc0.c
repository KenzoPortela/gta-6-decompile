#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c56dc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004550.h"
#include "unsorted/1415f0d80.h"

uint64_t sub_145c56dc0(struct s_145c56dc0_0 *a1, struct s_145c56dc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1415f2380(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = a2->f0x0_64;
        v5 = (uint32_t)v2;
        v6 = v3 + v5 * 10;
        *(uint8_t *)(v6 + 8) = a2->f0x8_8;
        *(uint64_u *)v6 = v4;
        *(uint8_t *)(v6 + 9) = 0;
        v2 = v5 * 5;
    }
    return v2;
}
