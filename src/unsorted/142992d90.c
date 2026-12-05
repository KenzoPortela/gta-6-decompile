#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142992d90.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_142992d90(struct s_142992d90_0 *a1, uint32_t a2)
{
    struct s_142992d90_0 *v1;
    uint16_t v2, v5;
    struct s_142992d90_32 *v3, *v4;
    void *v6, *v8, *v9;
    uint64_t v7, v10;

    v1 = a1;
    do {
        v2 = v1->f0x1a_16;
        if (v2 == 0) goto continue_b13;
        v3 = (struct s_142992d90_32 *)v1->f0x10_64;
        v4 = v3;
        do {
            v5 = v4->f0x1a_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                *(uint32_u *)(v8 + 52) = 0;
                v9 = v8 + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v8 + 48) = 0;
                *(uint64_u *)v9 = 0;
                v7 = v7 + 64;
            } while ((uint32_t)v5 << 6 != v7);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b10:
            v4 = (void *)v4 + 32;
        } while ((uint64_t)v4 != ((uint32_t)v2 << 5) + (uint64_t)v3);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b13:
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 5) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
