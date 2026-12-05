#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426524a0.h"
#include "unsorted/14230acf0.h"
#include "unsorted/144d9a260.h"

void sub_1426524a0(uint64_t a1, struct s_1426524a0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a2->f0x32_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x28_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint16_u *)(v4 + 18) == 0) goto continue_b5;
        v5 = *(uint64_u *)(v4 + 8);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 56;
    } while ((uint64_t)v1 * 56 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
