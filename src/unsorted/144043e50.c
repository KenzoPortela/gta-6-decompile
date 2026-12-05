#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144043e50.h"
#include "unsorted/14011f640.h"
#include "unsorted/14402b200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145507240.h"

void sub_144043e50(struct s_144043e50_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_14402b210_0 *v4;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            sub_145507240(a1->f0x0_64); return;
        }
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            sub_14402b210(v4);
            sub_144d9c130(v4);
        }
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) break;
    }
    if (a1->f0xa_16 != 0) {
        sub_145507240(a1->f0x0_64); return;
    }
    return;
}
