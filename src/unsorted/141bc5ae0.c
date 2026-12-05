#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc5ae0.h"
#include "unsorted/140a02000.h"
#include "unsorted/144d9a260.h"

struct s_141bc5ae0_0 *sub_141bc5ae0(struct s_141bc5ae0_0 *a1, struct s_141bc5ae0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 == a2->f0x8_16) {
        sub_140a02030(a1, a2);
        return a1;
    }
    v1 = a1->f0xa_16;
    if (v1 == 0) {
        sub_140a02030(a1, a2);
        return a1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        *(uint32_u *)(v4 + 12) = 0;
        v5 = v4 + 16;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v4 + 8) = 0;
        *(uint64_u *)v5 = 0;
        v3 = v3 + 24;
    } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    sub_140a02030(a1, a2);
    return a1;
}
