#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e37bd0.h"
#include "unsorted/144d9a260.h"

void sub_141e37bd0(struct s_141e37bd0_0 *a1, uint32_t a2)
{
    struct s_141e37bd0_0 *v1;
    uint16_t v2, v6;
    struct s_141e37bd0_32 *v3, *v4;
    uint64_t v5, v8, v10;
    void *v7, *v9;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1;
    do {
        v2 = v1->f0x22_16;
        if (v2 == 0) goto continue_b18;
        v3 = (struct s_141e37bd0_32 *)v1->f0x18_64;
        v4 = v3;
        do {
            if (v4->f0x32_16 != 0) {
                v5 = v4->f0x28_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v6 = v4->f0x22_16;
            if (v6 == 0) goto continue_b15;
            v7 = (void *)v4->f0x18_64;
            v8 = 0;
            do {
                v9 = v7 + v8;
                if (*(uint16_u *)(v9 + 26) == 0) goto continue_b12;
                v10 = *(uint64_u *)(v9 + 16);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b12:
                v8 = v8 + 32;
            } while ((uint32_t)v6 << 5 != v8);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
        continue_b15:
            v4 = (void *)v4 + 240;
        } while ((uint64_t)v4 != (uint64_t)v2 * 240 + (uint64_t)v3);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b18:
        v1 = (void *)v1 + 40;
    } while ((uint64_t)v1 != (uint64_t)a1 + (uint64_t)a2 * 40);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
