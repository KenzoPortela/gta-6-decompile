#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a937c0.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"

void sub_143a937c0(struct s_143a937c0_0 *a1)
{
    uint16_t v1, v7, v10;
    void *v2, *v4, *v11, *v13;
    uint64_t v3, v5, v6, v12, v14;
    struct s_143a937c0_32 *v8, *v9;

    v1 = a1->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 26) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = a1->f0xa_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143a937c0_32 *)a1->f0x0_64;
    v9 = v8;
    do {
        v10 = v9->f0x12_16;
        if (v10 == 0) goto continue_b21;
        v11 = (void *)v9->f0x8_64;
        v12 = 0;
        do {
            v13 = v11 + v12;
            if (*(uint16_u *)(v13 + 18) == 0) goto continue_b18;
            v14 = *(uint64_u *)(v13 + 8);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        continue_b18:
            v12 = v12 + 24;
        } while ((uint64_t)((uint32_t)v10 << 3) * 3 != v12);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    continue_b21:
        v9 = (void *)v9 + 24;
    } while ((uint64_t)v9 != (uint64_t)v8 + (uint64_t)v7 * 24);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
