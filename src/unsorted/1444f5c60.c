#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f5c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/140551300.h"
#include "unsorted/140a087c0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14526e340.h"

void sub_1444f5c60(struct s_1402a6520_1 *a1, struct s_1444f5c60_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8;
    struct s_1444f5c60_32 *v3;
    struct s_1444f5c60_33 *v4;
    void *v5, *v13, *v14, *v19;
    uint16_t v6;
    struct s_1444f5c60_34 *v7;
    uint32_t v9, v10, v11, v12, v15, v17, v18;
    struct s_1444f5c60_35 *v16;
    struct s_144ef3fe0_0 *v20;
    uint8_t local_28[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f5c60_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444f5c60_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x138_64;
    v6 = v4->f0x140_16;
    if (a3 != 0) {
        if (v6 == 0) {
            return;
        }
        v7 = *(ptr_u *)&g_14ab83d70;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v5 + v8);
            if (v9 == 0x1ffff) goto continue_1444f5d32;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v9 ^ v11) > 0x1ffff) goto continue_1444f5d32;
            v12 = v7->f0x30_32;
            if ((v11 & v12) != v12) goto continue_1444f5d32;
            v13 = (void *)v7->f0x0_64;
            if (v13 == NULL) goto continue_1444f5d32;
            v14 = v13 + v10 * v7->f0x8_32;
            if (*(uint32_u *)(v14 + 200) != a3) goto continue_1444f5d32;
            v15 = *(uint32_u *)(v14 + 348);
            if (v15 == 0x1ffff) {
                return;
            }
            v16 = *(ptr_u *)&g_14abbe2e8;
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                return;
            }
            v19 = (void *)v16->f0x0_64;
            if (v19 == NULL) {
                return;
            }
            v20 = v19 + v17 * v16->f0x8_32;
            sub_1402a6520(v20, a1, 2); return;
        continue_1444f5d32:
            v8 = v8 + 4;
        } while ((uint32_t)v6 << 2 != v8);
        return;
    }
    v20 = (struct s_144ef3fe0_0 *)sub_140a09cc0(v5, v6);
    if (v20 == NULL) {
        return;
    }
    sub_1402a6520(v20, a1, 2); return;
}
