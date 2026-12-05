#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a2760.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_1437a2760(uint64_t a1, struct s_1437a2760_1 *a2)
{
    uint16_t v1, v4;
    struct s_1437a2760_32 *v2, *v3;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1437a2760_32 *)a2->f0x10_64;
    v3 = v2;
    do {
        v4 = v3->f0x1a_16;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            if (*(uint16_u *)(v7 + 26) == 0) goto continue_b7;
            v8 = *(uint64_u *)(v7 + 16);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b7:
            v6 = v6 + 32;
        } while ((uint32_t)v4 << 5 != v6);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    continue_b10:
        v3 = (void *)v3 + 48;
    } while ((uint64_t)v3 != (uint64_t)v1 * 48 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
