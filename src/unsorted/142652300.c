#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142652300.h"
#include "unsorted/14230acf0.h"
#include "unsorted/144d9a260.h"

void sub_142652300(uint64_t a1, struct s_142652300_1 *a2)
{
    uint16_t v1, v6, v9;
    void *v2, *v4, *v10, *v12;
    uint64_t v3, v5, v11, v13;
    struct s_142652300_32 *v7, *v8;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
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
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0xa_16;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_142652300_32 *)a2->f0x0_64;
    v8 = v7;
    do {
        v9 = v8->f0x32_16;
        if (v9 == 0) goto continue_b18;
        v10 = (void *)v8->f0x28_64;
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (*(uint16_u *)(v12 + 18) == 0) goto continue_b15;
            v13 = *(uint64_u *)(v12 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b15:
            v11 = v11 + 56;
        } while ((uint64_t)v9 * 56 != v11);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    continue_b18:
        v8 = (void *)v8 + 56;
    } while ((uint64_t)v8 != (uint64_t)v6 * 56 + (uint64_t)v7);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
