#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c4070.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006d070.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140603290.h"
#include "unsorted/140d8f3e0.h"
#include "unsorted/140e87d20.h"
#include "unsorted/141b0ec40.h"
#include "unsorted/14262ca10.h"
#include "unsorted/1436e7880.h"
#include "unsorted/144309650.h"
#include "unsorted/144309700.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1452247f0.h"

void sub_1420c4070(struct class_1465c7ce0 *a1)
{
    struct s_1420c4070_32 *v1;
    struct s_1420c4070_33 *v2;
    struct s_1420c4070_34 *v3;
    uint8_t v4, v6, v9, v14;
    struct s_1420c4070_35 *v5;
    struct s_1420c4070_36 *v7;
    uint64_t v8, v10, v17;
    uint32_t v11, v13, v15, v16, v18, v20;
    struct s_1420c4070_38 *v12;
    struct s_1420c4070_37 *v19;
    uint8_t local_71;
    uint8_t local_70[8];
    uint8_t local_68[72];

    v1 = (struct s_1420c4070_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c4070_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420c4070_34 *)sub_1450572a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v3->f0x78_32 = 0;
    a1->f0x44_8 = (uint8_t)sub_140603290(v3, v1);
    v4 = (uint8_t)sub_140e8c730(v2);
    a1->f0x45_8 = v4;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1420c4070_35 *)sub_144da6540(v1->f0x9c_32);
    v6 = 1;
    if (v5 != NULL) {
        v7 = (struct s_1420c4070_36 *)v5->f0x1080_64;
        if (v7 != NULL) {
            v6 = !((v7->f0xc4_32 >> 10) & 1);
        }
    }
    if (a1->f0x44_8 == 1) {
        v8 = sub_1450718b0(v1, 1);
        v9 = v8 != 0;
        if ((v6 | v9) != 0) {
            v10 = (v8 & 0xffffffffffffff00) | v9;
        } else {
            v10 = sub_144da28f0(v1->f0x9c_32);
        }
    } else {
        v10 = 0;
    }
    a1->f0x46_8 = v10;
    if (a1->f0x44_8 != 1) {
        return;
    }
    v11 = a1->f0x60_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14a9b3f48;
        v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
        if ((v11 ^ v13) > 0x1ffff) {
            v14 = v10;
        } else {
            v15 = v12->f0x30_32;
            if ((v13 & v15) != v15) {
                v14 = v10;
            } else {
                v14 = (uint8_t)v10 & (v12->f0x0_64 == 0);
            }
        }
    } else {
        v14 = v10;
    }
    if (v14 == 0) {
        return;
    }
    sub_145224aa0(local_68, v2);
    sub_144309650(a1, local_68, v2);
    v16 = (uint32_t)(uint8_t)sub_1436e89e0() + 5;
    v17 = sub_144309700(*(uint64_u *)&g_14a9b3e18, local_68, v16);
    if (v17 == 0) {
        v18 = 0x1ffff;
    } else {
        v19 = *(ptr_u *)&g_14a9b3f48;
        v20 = (uint32_t)((v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    a1->f0x60_32 = v18;
    local_71 = 1;
    sub_140d8f3e0(local_70, v2->f0x9c_32);
    *(uint64_u *)local_70 = *(uint32_u *)local_70;
    sub_14262ca10(0xfaeb0708, &local_71, local_70, 0);
    return;
}
