#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145569b50.h"
#include "unsorted/1429233b0.h"
#include "unsorted/144d9a260.h"

void sub_145569b50(struct s_145569b50_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v10;
    uint64_t v2, v3, v4, v5, v9, v11;
    v256_t v8;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 * 44;
    v3 = sub_144d9c140(4, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                v8 = *(v256_u *)v7;
                *(v256_u *)(v6 + 12) = *(v256_u *)(v7 + 12);
                *(v256_u *)v6 = v8;
            }
            v5 = v5 + 44;
        } while (v4 * 44 != v5);
    }
    if (a3 != (uint32_t)a2) {
        v9 = v4 * 44;
        v10 = (void *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint128_u *)(v10 + 13) = 0;
                *(uint128_u *)v10 = 0;
            }
            v10 = v10 + 44;
            v11 = v11 - 44;
        } while (v11 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
