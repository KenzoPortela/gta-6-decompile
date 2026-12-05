#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a46dc0.h"
#include "unsorted/144d9a260.h"

void sub_142a46dc0(uint64_t a1, struct s_142a46dc0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;

    v1 = a2->f0x72_16;
    if (v1 == 0) {
        if (a2->f0x5a_16 != 0) {
            v2 = a2->f0x50_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a2->f0x68_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 34) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 24);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 40;
    } while ((uint64_t)v1 * 40 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    if (a2->f0x5a_16 != 0) {
        v2 = a2->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
