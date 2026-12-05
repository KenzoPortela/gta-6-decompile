#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb3b70.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_142eb3b70(uint64_t a1, struct s_142eb3b70_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        VCALL(v4, 3)(v4, 0);
        v3 = v3 + 24;
    } while ((uint64_t)v1 * 24 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
