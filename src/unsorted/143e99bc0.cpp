#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e99bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140886720.h"
#include "unsorted/141742aa0.h"
#include "unsorted/141dd72b0.h"
#include "unsorted/1420a0a20.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144fd55e0.h"
#include "unsorted/1450ea240.h"
#include "unsorted/1452cbad0.h"
#include "unsorted/145834d60.h"
#include "unsorted/145bb2d70.h"
#include "unsorted/145cb85f0.h"
#include "unsorted/145d0e400.h"
#include "unsorted/145dc3530.h"
#include "unsorted/1410a9b90.h"

void sub_143e99bc0(void *a1)
{
    uint32_t v1, v3, v4, v8, v9, v11;
    struct s_143e99bc0_32 *v2;
    void *v5, *v6, *v7;
    struct s_143e99bc0_33 *v10;
    uint32_t local_19c;
    uint8_t local_198[260];

    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_198))->ctor_2();
    ((struct class_1463b72e0 *)(local_198))->sub_145bb2d70(((struct s_145bb2d70_1 *)(((char *)(a1)) + 8)));
    v1 = *(uint32_u *)&local_198[256];
    if (v1 == 0x1ffff) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_144da28f0(v8) != 0) {
        sub_145cb85f0(((struct class_1463b7340 *)(local_198)));
        v9 = *(uint32_u *)v7;
    } else {
        v9 = v8;
    }
    if ((uint8_t)sub_144e238f0(v9) != 0) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    if ((uint8_t)sub_144fd55e0(v9) == 0) {
        v10 = (struct s_143e99bc0_33 *)sub_145d0e400(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)));
        if (v10 != NULL) {
            v10->f0xcc64_8 = v10->f0xcc64_8 | 2;
        }
        v11 = *(uint32_u *)v7;
        if ((uint8_t)sub_1452cbad0(v11) != 0) {
            v9 = v11;
        } else {
            local_19c = 0xb94fc338;
            sub_141742aa0(((struct s_1400016d0_33 *)(v6)), &local_19c, 0);
            v9 = *(uint32_u *)v7;
        }
    }
    if ((uint8_t)sub_1450ea240(v9) == 0) {
        sub_145dc3530(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)));
    }
    sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
    return;
}
