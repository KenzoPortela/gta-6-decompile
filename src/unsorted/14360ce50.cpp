#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360ce50.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140876f40.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/14360cde0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"

uint64_t class_146478070::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14360ce50_32 *v1;
    struct s_14360ce50_34 *v2;
    int32_t v3, v6, v15;
    void *v4, *v11;
    int64_t v5;
    uint32_t v7, v9, v10, v14;
    struct s_14360ce50_35 *v8;
    uint64_t v12, v13, v16;
    struct s_14109b1e0_0 *v17;

    v1 = (struct s_14360ce50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14360ce50_32 *)sub_14526f780(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14360ce50_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 6280)));
    if (v2 == NULL || v2->f0x2ab0_64 == 0) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x1c98_32;
    if (v3 < 1) {
        return (uint64_t)v1;
    }
    v4 = ((char *)((void *)v2)) + 5336;
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(uint32_u *)v4;
        if (v7 == 0x1ffff) goto continue_b12;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b12;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b12;
        v12 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156))));
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = this->f0x14_32;
            v15 = this->f0x18_32 - v14;
            v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v16;
            v17 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v12)));
            sub_14109b1c0(v17, this->f0x10_32, 0, f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff)) + v14, 5);
            v6 = v2->f0x1c98_32;
        }
    continue_b12:
        v5 = v5 + 1;
        v1 = (struct s_14360ce50_32 *)(uint64_t)v6;
        v4 = ((char *)(v4)) + 40;
    } while (v5 < (int64_t)v1);
    return (uint64_t)v1;
}
