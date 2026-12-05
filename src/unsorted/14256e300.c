#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256e300.h"
#include "unsorted/1423ceb60.h"
#include "unsorted/144d9a260.h"

void sub_14256e300(uint64_t a1, struct s_14256e300_1 *a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0xa_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x0_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 18) == 0) goto continue_b8;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b8:
        v4 = v4 + 64;
    } while ((uint32_t)v2 << 6 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
