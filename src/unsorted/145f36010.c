#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f36010.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1450ee3e0.h"
#include "unsorted/145f35fa0.h"

void sub_145f36010(struct s_145f36010_0 *a1)
{
    uint64_t v1, v5, v9, v11;
    struct s_145f36010_32 *v2;
    struct s_145f36010_33 *v3, *v6;
    void *v4, *v8, *v13;
    uint32_t v7, v12;
    struct s_145f36010_34 *v10;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f36010_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f35fa0) {
        ((fn_t)v1)(v2); return;
    }
    v3 = (struct s_145f36010_33 *)v2->f0x8_64;
    v4 = (void *)v3->f0x8_64;
    v5 = v3->f0x4_32;
    sub_1450eed00(v4, v4 + (v5 << 3), v5);
    v6 = (struct s_145f36010_33 *)v2->f0x8_64;
    v7 = v6->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)v6->f0x8_64;
        v9 = 0;
        do {
            v10 = (struct s_145f36010_34 *)v2->f0x0_64;
            v11 = *(uint64_u *)(v8 + v9);
            v9 = v9 + 8;
            v12 = v10->f0x4_32;
            v13 = (void *)v10->f0x8_64;
            v10->f0x4_32 = v12 + 1;
            *(uint64_u *)(v13 + ((uint64_t)v12 << 3)) = v11;
        } while ((uint64_t)v7 << 3 != v9);
        v6 = (struct s_145f36010_33 *)v2->f0x8_64;
    }
    v6->f0x4_32 = 0;
    return;
}
