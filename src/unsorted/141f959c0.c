#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f959c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d130.h"
#include "unsorted/140073cd0.h"
#include "unsorted/145269d30.h"

void sub_141f959c0(void)
{
    uint32_t v1, v3, v6, v7, v8, v9;
    uint64_t v2, v4;
    struct s_141f959c0_32 *v5;
    void *v10, *v11;
    struct s_141f959c0_33 *v12;

    v1 = *(uint32_u *)&g_149096cf0;
    *(uint32_u *)&g_149096cf0 = 0;
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_1468fdce0 + v2);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b12;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b12;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v3 >> 22) goto continue_b12;
        v8 = v5->f0x30_32;
        v9 = v6 & v8;
        if (v9 != v8) goto continue_b12;
        v10 = (void *)v5->f0x0_64;
        if (v10 == NULL) goto continue_b12;
        v11 = v10 + (uint32_t)v4 * v5->f0x8_32;
        if ((*(uint8_t *)(v11 + 55) & 1) != 0) goto continue_b12;
        v12 = *(ptr_u *)(v11 + 56);
        if (v12 != NULL && v12->f0x156_8 == 1) goto continue_b12;
        if ((uint8_t)VCALL(v11, 73)(v11, v8, v9, v7)   == 0) {
            sub_145269d30(v11);
        }
    continue_b12:
        v2 = v2 + 4;
    } while ((v1 < 350 ? v1 : 350) << 2 != v2);
    return;
}
