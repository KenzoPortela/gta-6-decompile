#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b33150.h"
#include "unsorted/144d9a260.h"

void sub_141b33150(struct s_141b33150_0 *a1, uint32_t a2)
{
    struct s_141b33150_0 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v8, v9, v10, v11;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1;
    for (;;) {
        v2 = v1->f0x4a_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x40_64;
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (*(uint16_u *)(v5 + 50) != 0) {
                    v6 = *(uint64_u *)(v5 + 40);
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                if (*(uint16_u *)(v5 + 34) != 0) {
                    v7 = *(uint64_u *)(v5 + 24);
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                if (*(uint16_u *)(v5 + 18) == 0) goto continue_b9;
                v8 = *(uint64_u *)(v5 + 8);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b9:
                v4 = v4 + 56;
            } while ((uint64_t)v2 * 56 != v4);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        if (v1->f0x3a_16 != 0) {
            v9 = v1->f0x30_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        if (v1->f0x2a_16 != 0) {
            v10 = v1->f0x20_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        if (v1->f0x1a_16 != 0) {
            v11 = v1->f0x10_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        v1 = (void *)v1 + 80;
        if ((uint64_t)v1 == (uint64_t)a2 * 80 + (uint64_t)a1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
