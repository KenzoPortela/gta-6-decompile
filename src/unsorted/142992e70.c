#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142992e70.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_142992e70(struct s_142992e70_0 *a1, uint32_t a2)
{
    struct s_142992e70_0 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7;

    v1 = a1;
    do {
        v2 = v1->f0x1a_16;
        if (v2 == 0) goto continue_b12;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (*(uint16_u *)(v5 + 34) != 0) {
                v6 = *(uint64_u *)(v5 + 24);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b9;
            v7 = *(uint64_u *)(v5 + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b9:
            v4 = v4 + 40;
        } while ((uint64_t)((uint32_t)v2 << 3) * 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b12:
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 5) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
