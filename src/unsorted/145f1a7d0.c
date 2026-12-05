#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1a7d0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140de8b80.h"

void sub_145f1a7d0(struct s_145f1a7d0_0 *a1, uint64_t a2, struct s_145f1a7d0_2 *a3)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v6;
    struct s_145f1a7d0_32 *v7;

    v1 = a1->f0x8_64;
    sub_140de8c70(a1, a1, v1 + 1);
    v2 = (void *)a1->f0x0_64;
    if (((v2 == NULL) | (v1 == -1)) == 0) {
        v3 = v2 + (v1 << 4);
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0xffffffffffffffff;
    }
    v4 = a1->f0x8_64 - 1;
    if (v4 > a2) {
        v5 = v2 + (a2 << 4);
        memmove(v5 + 16, v5, (v4 - a2) << 4);
        v2 = (void *)a1->f0x0_64;
    }
    if (v2 != NULL) {
        v6 = v2 + (a2 << 4);
        *(uint64_u *)v6 = 0;
        v7 = (struct s_145f1a7d0_32 *)a3->f0x0_64;
        *(ptr_u *)v6 = v7;
        if (v7 != NULL) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
        }
        *(uint64_u *)(v6 + 8) = a3->f0x8_64;
    }
    return;
}
