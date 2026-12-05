#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f196e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1402b8320.h"
#include "unsorted/141aa4da0.h"

void sub_145f196e0(struct s_145f196e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a1->f0x8_64;
    if (v1 == a3) {
        sub_141aa4da0(a1, a1, 0); return;
    }
    v2 = (void *)a1->f0x0_64;
    if (a3 != 0) {
        v3 = a3;
        do {
            v4 = *(ptr_u *)(v2 + (a2 << 3) - 8 + (v3 << 3));
            if ((void *)v4 != &g_146d328f8) {
                sub_1402b8320(*(uint64_u *)v4);
            }
            v3 = v3 - 1;
        } while (v3 != 0);
        v1 = a1->f0x8_64;
        v2 = (void *)a1->f0x0_64;
    }
    v5 = v2 + (a2 << 3);
    memmove(v5, v5 + (a3 << 3), (v1 - a3 - a2) << 3);
    a1->f0x8_64 = a1->f0x8_64 - a3;
    return;
}
