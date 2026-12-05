#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14455f270.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141aa4da0.h"
#include "unsorted/14455eb70.h"

void sub_14455f270(struct s_14455f270_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v6;
    void *v2, *v4, *v5;

    v1 = a1->f0x38_64;
    sub_141aa4da0((void *)a1 + 48, (void *)a1 + 48, v1 + 1);
    v2 = (void *)a1->f0x30_64;
    if (v1 != -1 && v2 != NULL) {
        *(ptr_u *)(v2 + (v1 << 3)) = (void *)&g_146d328f8;
    }
    v3 = a1->f0x38_64 - 1;
    if (v3 > a2) {
        v4 = v2 + (a2 << 3);
        memmove(v4 + 8, v4, (v3 - a2) << 3);
        v2 = (void *)a1->f0x30_64;
    }
    if (v2 != NULL) {
        v5 = *(ptr_u *)a3;
        *(ptr_u *)(v2 + (a2 << 3)) = v5;
        if ((void *)v5 != &g_146d328f8) {
            v6 = *(uint64_u *)v5 + 8;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        }
    }
    return;
}
