#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e37af0.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_141e37af0(struct s_141e37af0_0 *a1, uint32_t a2)
{
    struct s_141e37af0_0 *v1;
    uint16_t v2, v5;
    struct s_141e37af0_32 *v3, *v4;
    void *v6, *v8;
    uint64_t v7, v9;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1;
    do {
        v2 = v1->f0x22_16;
        if (v2 == 0) goto continue_b15;
        v3 = (struct s_141e37af0_32 *)v1->f0x18_64;
        v4 = v3;
        do {
            v5 = v4->f0x1a_16;
            if (v5 == 0) goto continue_b12;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                if (*(uint16_u *)(v8 + 26) == 0) goto continue_b9;
                v9 = *(uint64_u *)(v8 + 16);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b9:
                v7 = v7 + 32;
            } while ((uint32_t)v5 << 5 != v7);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b12:
            v4 = (void *)v4 + 48;
        } while ((uint64_t)v4 != ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v3);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b15:
        v1 = (void *)v1 + 40;
    } while ((uint64_t)v1 != (uint64_t)a1 + (uint64_t)a2 * 40);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
