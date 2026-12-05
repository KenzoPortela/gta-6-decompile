#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424cb370.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1402e3ec0.h"
#include "unsorted/140be5180.h"
#include "unsorted/143bdc520.h"
#include "unsorted/144d9a260.h"

void sub_1424cb370(struct s_1424cb370_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v13;
    uint64_t v2, v3, v4, v5, v10, v12;
    v256_t v8, v9;
    struct s_1424cb370_32 *v11;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 6));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                v8 = *(v256_u *)v7;
                v9 = *(v256_u *)(v7 + 32);
                *(v256_u *)(v6 + 48) = *(v256_u *)(v7 + 48);
                *(v256_u *)(v6 + 32) = v9;
                *(v256_u *)v6 = v8;
            }
            v5 = v5 + 80;
        } while ((v4 << 4) + (v4 << 6) != v5);
    }
    if (a3 != a2) {
        v10 = (v4 << 4) + (v4 << 6);
        v11 = (struct s_1424cb370_32 *)(v3 + v10);
        v12 = (v2 << 4) + (v2 << 6) - v10;
        do {
            if (v11 != NULL) {
                v13 = (void *)v11 + 16;
                sub_140be5ba0(v13);
                v11->f0x0_8 = 0;
                sub_143bdc520(v13);
                *(uint128_t *)((void *)v11 + 64) = 0;
                v11->f0x30_64 = 0;
            }
            v11 = (void *)v11 + 80;
            v12 = v12 - 80;
        } while (v12 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
