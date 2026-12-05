#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418414b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073530.h"
#include "unsorted/140685d30.h"
#include "unsorted/140685f00.h"
#include "unsorted/140f34240.h"
#include "unsorted/141841570.h"
#include "unsorted/144d9a260.h"

void sub_1418414b0(uint32_t a1, void *a2, uint32_t a3, struct s_140685d30_0 *a4, uint64_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1 <= a3) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_141841570(*(uint32_u *)(a2 + ((uint64_t)a3 << 3) + 4), local_48);
    v1 = *(uint32_u *)&local_48[4];
    if (v1 == 0) {
        v2 = *(ptr_u *)&local_48[8];
    } else {
        v3 = sub_140f34240(a4, a5, 1, 0);
        v2 = *(ptr_u *)&local_48[8];
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4);
            sub_140073530(local_38, v5, v5 >> 32);
            sub_140685f00(local_38, (uint32_t)v3, 0);
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
    }
    *(uint32_u *)&local_48[4] = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return;
}
