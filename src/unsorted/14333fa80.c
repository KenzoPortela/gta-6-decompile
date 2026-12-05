#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333fa80.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140093d90.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140155000.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403c95a0.h"
#include "unsorted/1407f3590.h"
#include "unsorted/140d668a0.h"
#include "unsorted/141363ea0.h"
#include "unsorted/14333fc90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1458f69f0.h"
#include "unsorted/145a6d140.h"

void sub_14333fa80(void)
{
    struct s_14333fa80_32 *v1;
    struct s_14333fa80_33 *v2;
    uint32_t v3, v4, v6, v10, v12, v13, v18, v20;
    void *v5, *v8;
    struct s_141363ea0_0 *v7;
    struct s_14333fa80_37 *v9;
    uint64_t v11, v14, v15, v19, v23;
    bool v16;
    struct s_14333fa80_35 *v17;
    struct s_14333fa80_36 *v21, *v22;

    v1 = *(ptr_u *)&g_14aad4508;
    v1->f0xa4_8 = 1;
    sub_14333fc90(v1, 1);
    v2 = *(ptr_u *)&g_14aad4560;
    v3 = v2->f0xc_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        do {
            v5 = (void *)v2->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & v2->f0x30_32) != 0)) == 0) {
                v7 = (struct s_141363ea0_0 *)sub_145310cd0(*(uint64_u *)(v5 + v6 * v2->f0x8_32 + 8));
                sub_141363ea0(v7, 0);
                v2 = *(ptr_u *)&g_14aad4560;
            }
            v4 = v4 - 1;
        } while (v4 != -1);
    }
    sub_1458f69f0(*(uint64_u *)&g_14aad4508);
    sub_140093f70(*(uint64_u *)&g_14aad4508 + 120);
    sub_140093f70(*(uint64_u *)&g_14aad4508 + 128);
    v8 = *(ptr_u *)(*(uint64_u *)&g_14aad4508 + 24);
    if (v8 != NULL) {
        sub_145a6d140(v8);
        v9 = *(ptr_u *)&g_149f148f0;
        v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
        v11 = v9->f0x20_64;
        v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
        v13 = (v12 & 0x7f000000) != 0 ? v12 : (v10 & 0xffffff) | 0x1000000;
        v9->f0x10_32 = v9->f0x10_32 - 1;
        v14 = v13 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0xffffff) | (v13 & 0x7f000000);
            v15 = v9->f0x20_64;
            v16 = v11 == v15;
            v9->f0x20_64 = v16 ? ((v11 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
            if (v11 != v15) {
                v11 = v16 ? v11 : v15;
            } else {
                break;
            }
        }
        if (v9->f0x18_64 != 0) {
            sub_140189080(v9, v8);
        }
    }
    v17 = *(ptr_u *)&g_14aad4508;
    v17->f0x18_64 = 0;
    v17->f0x70_32 = 0;
    v17->f0xa4_8 = 0;
    sub_140093f70((void *)v17 + 128);
    sub_140093f70((void *)v17 + 120);
    v18 = v17->f0x8_32;
    if (v18 != 0) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = *(ptr_u *)(v17->f0x0_64 + (v19 << 3));
            if (v21 == NULL) goto continue_b11;
            do {
                v22 = (struct s_14333fa80_36 *)v21->f0x8_64;
                sub_144d9c130(v21);
                v21 = v22;
            } while (v21 != NULL);
            v20 = v17->f0x8_32;
        continue_b11:
            v19 = v19 + 1;
        } while (v19 < v20);
    }
    v23 = v17->f0x0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    sub_144d9c130(v17);
    *(uint64_u *)&g_14aad4508 = 0;
    return;
}
