#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d93c40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_144d93c40(uint64_t a1, struct s_144d93c40_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        VCALL(v4, 0)(v4, 0);
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
