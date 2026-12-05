#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440532a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_1440532a0(uint64_t a1, struct s_1440532a0_1 *a2)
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
        if (*(uint16_u *)(v4 + 26) != 0) {
            v5 = *(uint64_u *)(v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 10) == 0) goto continue_b8;
        v6 = *(uint64_u *)v4;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b8:
        v3 = v3 + 192;
    } while ((uint64_t)v1 * 192 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
