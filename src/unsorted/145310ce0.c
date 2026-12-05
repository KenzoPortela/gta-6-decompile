#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145310ce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14042eb80.h"

void sub_145310ce0(uint32_t a1, void *a2, struct s_145310d30_2 *a3)
{
    uint64_t v1;
    struct s_145310ce0_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 != NULL) {
            sub_145310d30(v2->f0xc_32, v2->f0x10_64, a3);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void sub_145310d30(uint32_t a1, void *a2, struct s_145310d30_2 *a3)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2 + v1;
        if (*(uint64_u *)(*(uint64_u *)(v2 + 48) + 24) == 0) {
            v3 = v2 + 8;
        } else {
            v3 = v2 + 20;
        }
        v4 = *(uint32_u *)v3;
        if ((int32_t)(v4 & 0x7fffffff) <= 2139095039) {
            sub_14042fa70(a3->f0x50_64, *(uint32_u *)v2, v4);
        }
        v1 = v1 + 56;
    } while ((uint64_t)a1 * 56 != v1);
    return;
}
