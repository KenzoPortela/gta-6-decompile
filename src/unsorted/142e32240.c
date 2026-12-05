#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e32240.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14050c850.h"
#include "unsorted/140767660.h"
#include "unsorted/1408ac750.h"
#include "unsorted/140d660f0.h"
#include "unsorted/140e7b640.h"
#include "unsorted/1412129f0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/142e201d0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24670.h"
#include "unsorted/145044160.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145299740.h"

void sub_142e32240(struct s_142e32240_0 *a1)
{
    uint64_t v1, v13;
    uint32_t v2, v7, v8, v14, v16, v19, v21;
    uint8_t v3, v4;
    struct s_142e32240_33 *v5;
    struct s_142e32240_32 *v6;
    void *v9, *v12;
    struct s_142e32240_34 *v10;
    struct s_142e32240_39 *v11;
    struct s_140767660_0 *v15;
    struct s_142e32240_36 *v17;
    struct s_142e32240_37 *v18;
    struct s_142e32240_38 *v20;

    v1 = sub_1408ac830(1, 1, 1, 1);
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = v2 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v3 = 0;
            v4 = 0;
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
            v4 = 0;
            v5 = NULL;
        } else {
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                v3 = 0;
                v4 = 0;
                v5 = NULL;
            } else {
                v5 = v9 + v7 * v6->f0x8_32;
                v3 = (uint8_t)sub_145044990(v5->f0x9c_32);
                v4 = 1;
            }
        }
    }
    v10 = (struct s_142e32240_34 *)sub_142e21190(a1->f0x10_32);
    if (v3 != 0 || ((uint8_t)v1 & v4) == 0) {
        v11 = (struct s_142e32240_39 *)a1->f0x8_64;
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
        }
        a1->f0x8_64 = 0;
    } else {
        v12 = (void *)(sub_140e7b870(v5->f0x9c_32) + 4);
        v13 = sub_140d660f0(v5, 0);
        sub_1412c4d70(v5, v12, (uint32_t)v13);
        if ((uint8_t)sub_1412129f0(v5, (void *)a1 + 8) == 0) {
            return;
        }
        if (v10 != NULL) {
            *(uint32_u *)(v10->f0x8_64 + 24) = *(uint32_u *)&g_14abbef40;
        }
        v14 = v5->f0x9c_32;
        v15 = (struct s_140767660_0 *)sub_1450572a0(v14);
        if (v15 == NULL) {
            v16 = v14;
        } else {
            sub_140407ee0(v15, 1, 0, -1.0f);
            v16 = v5->f0x9c_32;
        }
        v5->f0xec_8 = v5->f0xec_8 & 0xbf;
        v17 = (struct s_142e32240_36 *)sub_144db7a10(v16);
        if (v17 != NULL) {
            v17->f0x222_8 = v17->f0x222_8 & 0x7f;
            v16 = v5->f0x9c_32;
        }
        v18 = (struct s_142e32240_37 *)sub_145299740(v16);
        if (v18 != NULL) {
            v19 = v18->f0x10_32;
            if (((uint8_t)v19 & 2) != 0) {
                v18->f0x10_32 = v19 & 0xfffffffd;
                if ((v18->f0x28_64 | v18->f0x18_64) != 0) {
                    ((fn_t)v18->f0x30_64)((void *)v18 + 24, 1);
                }
            }
        }
        v20 = (struct s_142e32240_38 *)sub_144e24670(v5->f0x9c_32);
        if (v20 != NULL && (*(uint32_u *)(a1->f0x8_64 + 208) & 0x7ff) != 526) {
            v21 = v20->f0x14_32;
            if (!((v21 >> 19) & 1)) {
                v20->f0x14_32 = v21 | 0x80000;
                if ((v20->f0x30_64 | v20->f0x20_64) != 0) {
                    ((fn_t)v20->f0x38_64)((void *)v20 + 32, 51); return;
                }
            }
        }
    }
    return;
}
