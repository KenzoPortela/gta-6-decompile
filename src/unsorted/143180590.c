#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143180590.h"
#include "unsorted/140001000.h"
#include "unsorted/14148d350.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/1454f86a0.h"

void sub_143180590(struct s_143180590_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_143180590_32 *v2;
    struct s_143180590_33 *v5;
    void *v6, *v8;
    uint64_t v7;
    uint64_t local_38;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (struct s_143180590_33 *)a1->f0x0_64;
        v6 = (void *)v2->f0x0_64;
        v7 = sub_14148d750(v5->f0x20_32);
        if (v6 != NULL && (uint8_t)v7 == 0) {
            v8 = v6 + v3 * v2->f0x8_32;
            sub_1416e1f00((void *)v5 + 32);
            v9 = v5->f0x48_32;
            sub_1454f86a0(&local_38, v5->f0x44_32, 0);
            sub_1416e2410((void *)v5 + 32, v8, a1->f0xc_16, a1->f0x10_32, *(uint32_u *)(a1->f0x18_64 + 16), local_38, v9);
        }
    }
    return;
}
