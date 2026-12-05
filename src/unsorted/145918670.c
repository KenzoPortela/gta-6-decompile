#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145918670.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/141c2aea0.h"
#include "unsorted/141cc50c0.h"
#include "unsorted/144d9a260.h"

void sub_145918670(struct s_145918670_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_141c2aea0_0 *v1, *v3;
    uint64_t v2, v4, v5, v9, v11;
    void *v6, *v7, *v8;
    struct s_145918670_32 *v10;

    v1 = (struct s_141c2aea0_0 *)a1->f0x0_64;
    v2 = (int64_t)a2 << 4;
    v3 = (struct s_141c2aea0_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)v3 + v5;
            if (v6 != NULL) {
                v7 = (void *)v1 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v7 + 8;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
            if (v4 << 4 == v5) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v9 = v4 << 4;
        v10 = (void *)v3 + v9;
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                v10->f0x0_64 = 0;
                v10->f0x8_32 = 0;
            }
            v10 = (void *)v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    sub_141c2aea0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
