#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d6290.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1433d6290(uint64_t a1, struct s_1433d62a0_0 *a2)
{
    sub_1433d62a0(a2); return;
}

void sub_1433d62a0(struct s_1433d62a0_0 *a1)
{
    uint32_t v1, v8;
    void *v2, *v4, *v5;
    uint64_t v3, v9, v10, v11;
    struct s_1433d62a0_32 *v6;
    struct s_1403c9020_0 *v7;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 == NULL) goto continue_b6;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            sub_144d9c130(v4);
        continue_b6:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v6 = (struct s_1433d62a0_32 *)a1->f0x28_64;
    if (v6 != NULL) {
        v7 = (struct s_1403c9020_0 *)v6->f0x18_64;
        v8 = v6->f0x14_32;
        if (v8 != 0) {
            v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            do {
                sub_1403c9020(v7);
                v7 = (void *)v7 + 24;
                v9 = v9 - 24;
            } while (v9 != 0);
            v7 = (struct s_1403c9020_0 *)v6->f0x18_64;
        }
        v6->f0x14_32 = 0;
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        sub_144d9c130(v6);
    }
    v10 = a1->f0x40_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x34_32 = 0;
    v11 = a1->f0x38_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}
