#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bef740.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141bef740(struct s_141bef740_0 *a1, uint32_t a2)
{
    struct s_141bef740_0 *v1;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v12, v13;
    uint16_t v5, v8, v11;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1;
    do {
        if (v1->f0x5a_16 != 0) {
            v2 = v1->f0x50_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        if (v1->f0x4a_16 != 0) {
            v3 = v1->f0x40_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (v1->f0x3a_16 != 0) {
            v4 = v1->f0x30_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = v1->f0x2a_16;
        if (v5 != 0) {
            v6 = v1->f0x20_64;
            v7 = 0;
            do {
                sub_1403c9020(v6 + v7);
                v7 = v7 + 16;
            } while ((uint32_t)v5 << 4 != v7);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        v8 = v1->f0x1a_16;
        if (v8 != 0) {
            v9 = v1->f0x10_64;
            v10 = 0;
            do {
                sub_1403c9020(v9 + v10);
                v10 = v10 + 16;
            } while ((uint32_t)v8 << 4 != v10);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        v11 = v1->f0xa_16;
        if (v11 == 0) goto continue_b20;
        v12 = v1->f0x0_64;
        v13 = 0;
        do {
            sub_1403c9020(v12 + v13);
            v13 = v13 + 16;
        } while ((uint32_t)v11 << 4 != v13);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b20:
        v1 = (void *)v1 + 96;
    } while ((uint64_t)v1 != (uint64_t)a2 * 96 + (uint64_t)a1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
