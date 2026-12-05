#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144052400.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_144052400(uint64_t a1, struct s_144052400_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint16_u *)(v4 + 50) != 0) {
            v5 = *(uint64_u *)(v4 + 40);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 34) == 0) goto continue_b8;
        v6 = *(uint64_u *)(v4 + 24);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b8:
        v3 = v3 + 56;
    } while ((uint64_t)v1 * 56 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
