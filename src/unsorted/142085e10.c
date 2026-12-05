#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142085e10.h"
#include "unsorted/14011f640.h"
#include "unsorted/140ddc690.h"
#include "unsorted/141dfca40.h"
#include "unsorted/144d9a260.h"

void sub_142085e10(struct s_142085e10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v11, v13, v15, v17;
    void *v2, *v7, *v8, *v9, *v10, *v16;
    struct s_142085e10_32 *v12;
    uint16_t v14;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = v8 + 8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = v8 + 16;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 24;
            if ((v5 << 3) + (v5 << 4) == v6) break;
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 3) + (v5 << 4);
        v12 = (struct s_142085e10_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_32 = 0;
                v12->f0x8_64 = 0;
                v12->f0x10_32 = 0;
            }
            v12 = (void *)v12 + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    v14 = a1->f0xa_16;
    if (v14 != 0) {
        v15 = 0;
        for (;;) {
            v16 = v2 + v15;
            if (*(uint16_u *)(v16 + 18) != 0) {
                v17 = *(uint64_u *)(v16 + 8);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            v15 = v15 + 24;
            if ((uint64_t)((uint32_t)v14 << 3) * 3 == v15) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
