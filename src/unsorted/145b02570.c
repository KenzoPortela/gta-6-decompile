#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b02570.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14034f950.h"
#include "unsorted/141460120.h"
#include "unsorted/141d46e60.h"
#include "unsorted/144fce000.h"
#include "unsorted/1456edd30.h"

void sub_145b02570(struct s_145b02570_0 *a1)
{
    void *v1, *v7, *v13, *v14, *v15, *v16;
    uint64_t v2, v19;
    uint32_t v3, v5, v6, v8, v10, v11, v12;
    struct s_145b02570_32 *v4;
    struct s_145b02570_33 *v9;
    struct s_145b02570_34 *v17;
    struct s_1456edd30_0 *v18;

    if (a1->f0xbc_32 == 0) {
        a1->f0xbc_32 = 0;
        return;
    }
    v1 = (void *)a1 + 200;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(v1 - 8);
        if (v3 == 0x1ffff) goto continue_b16;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b16;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b16;
        v8 = *(uint32_u *)(v1 - 4);
        if (v8 == 0x1ffff) goto continue_b16;
        v9 = *(ptr_u *)&g_14a02ceb8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)) goto continue_b16;
        v13 = (void *)v9->f0x0_64;
        if (v13 == NULL) goto continue_b16;
        v14 = v7 + v5 * v4->f0x8_32;
        v15 = v13 + v10 * v9->f0x8_32;
        v16 = v14 + 156;
        v17 = (struct s_145b02570_34 *)sub_141460980(*(uint32_u *)v16);
        if (v17 == NULL) {
            sub_141d46e60(v15, v14, a1->f0x8_32, *(uint32_u *)v1);
            v17 = (struct s_145b02570_34 *)sub_141460980(*(uint32_u *)v16);
            if (v17 == NULL) goto continue_b16;
        } else {
            v18 = (struct s_1456edd30_0 *)sub_144fce000(v17->f0x14_32);
            if (v18 != NULL) {
                sub_1456edd30(v18);
            }
            sub_141d46e60(v15, v14, a1->f0x8_32, *(uint32_u *)v1);
        }
        v19 = sub_144fce000(v17->f0x14_32);
        if (v19 != 0) {
            VCALL(v15, 32)(v15, v19);
        }
        v17->f0x30_8 = 0;
    continue_b16:
        v2 = v2 + 1;
        v1 = v1 + 12;
    } while (v2 < a1->f0xbc_32);
    a1->f0xbc_32 = 0;
    return;
}
