#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f35fa0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1450ee3e0.h"

void sub_145f35fa0(struct s_145f35fa0_0 *a1)
{
    struct s_145f35fa0_32 *v1, *v4;
    void *v2, *v6, *v11;
    uint64_t v3, v7, v9;
    uint32_t v5, v10;
    struct s_145f35fa0_33 *v8;

    v1 = (struct s_145f35fa0_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    sub_1450eed00(v2, v2 + (v3 << 3), v3);
    v4 = (struct s_145f35fa0_32 *)a1->f0x8_64;
    v5 = v4->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x8_64;
        v7 = 0;
        do {
            v8 = (struct s_145f35fa0_33 *)a1->f0x0_64;
            v9 = *(uint64_u *)(v6 + v7);
            v7 = v7 + 8;
            v10 = v8->f0x4_32;
            v11 = (void *)v8->f0x8_64;
            v8->f0x4_32 = v10 + 1;
            *(uint64_u *)(v11 + ((uint64_t)v10 << 3)) = v9;
        } while ((uint64_t)v5 << 3 != v7);
        v4 = (struct s_145f35fa0_32 *)a1->f0x8_64;
    }
    v4->f0x4_32 = 0;
    return;
}
