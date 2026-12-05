#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413b93b0.h"
#include "unsorted/140040870.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140651eb0.h"

void sub_1413b93b0(struct s_1413b93b0_0 *a1, uint64_t a2, struct s_1413b93b0_2 *a3)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6;

    a3->f0x8_64 = a2;
    VCALL(a3, 1)(a3);
    v1 = *(uint32_u *)&g_14993b8c4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14993b8c8;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = a1->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x10_64;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(v6 + 8))(*(uint64_u *)v6, a3);
            v6 = v6 + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    return;
}
