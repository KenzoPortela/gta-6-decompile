#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2aea0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_141c2aea0(struct s_141c2aea0_0 *a1, uint32_t a2)
{
    struct s_141c2aea0_0 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1;
    do {
        v2 = v1->f0xa_16;
        if (v2 == 0) goto continue_b10;
        v3 = (void *)v1->f0x0_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b7;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b10:
        v1 = (void *)v1 + 16;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 4) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
