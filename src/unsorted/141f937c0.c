#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f937c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"

void *sub_141f937c0(struct s_141f937c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v6, *v7, *v9, *v13;
    uint64_t v2, v4, v5, v8, v10, v12;
    uint16_t v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + 8;
            if (v4 << 3 == v5) break;
        }
    }
    if (a3 != a2) {
        v8 = v4 << 3;
        v9 = v3 + v8;
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0;
            }
            v9 = v9 + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = 0;
        for (;;) {
            v13 = v1 + v12;
            sub_141897a40(*(uint64_u *)v13);
            *(uint64_u *)v13 = 0;
            v12 = v12 + 8;
            if ((uint32_t)v11 << 3 == v12) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return v3;
}
