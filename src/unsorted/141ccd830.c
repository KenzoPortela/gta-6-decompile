#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ccd830.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140465670.h"
#include "unsorted/14095c500.h"
#include "unsorted/140cda4f0.h"
#include "unsorted/141aef9a0.h"
#include "unsorted/145ca3650.h"

void sub_141ccd830(uint64_t a1)
{
    struct s_141ccd830_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v12, v17, v19, v21;
    bool v6, v18, v23, v27;
    void *v8, *v10, *v14, *v15;
    uint64_t v9, v13, v16;
    struct s_141ccd830_33 *v11;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_40;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = *(uint32_u *)&g_14751ad38;
            v6 = v4 == v5;
            *(uint32_u *)&g_14751ad38 = v6 ? v4 | 0x1000000 : v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = *(uint32_u *)&g_14751ad54;
            if (v7 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v8 = *(ptr_u *)&g_14751ad58;
            v9 = 0;
            for (;;) {
                v10 = v8 + (v9 << 3);
                v11 = *(ptr_u *)v10;
                if (v11->f0x0_32 == (v2 | (v3 & 0xfffe0000))) break;
                v9 = v9 + 1;
                if (v7 == v9) {
                    sub_140465670(&g_14751ad38); return;
                }
            }
            v12 = v7 - 1;
            if (v12 == (uint32_t)v9) {
                v13 = v12;
            } else {
                v14 = v8 + ((uint64_t)v12 << 3);
                v15 = *(ptr_u *)v14;
                if (v11 == v15) {
                    v13 = v12;
                } else {
                    *(uint64_u *)v14 = 0;
                    *(ptr_u *)v10 = v15;
                    sub_145ca3650(v11);
                    v13 = *(uint32_u *)&g_14751ad54 - 1;
                    v8 = *(ptr_u *)&g_14751ad58;
                }
                v9 = (uint32_t)v13;
            }
            *(uint32_u *)&g_14751ad54 = v9;
            sub_145ca3650(*(uint64_u *)(v8 + (v13 << 3)));
            sub_140465670(&g_14751ad38); return;
        }
        v16 = v4;
        v17 = *(uint32_u *)&g_14751ad38;
        v18 = v4 == v17;
        *(uint32_u *)&g_14751ad38 = v18 ? v4 + 0x10000 : v17;
        if (v4 != v17) {
            v4 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_14751ad48;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_14751ad48;
            } else {
                v22 = *(uint64_u *)&g_14751ad48;
                v23 = v20 == v22;
                *(uint64_u *)&g_14751ad48 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_14751ad48;
        do {
            local_40 = v25;
            for (; v25 <= 4294967295; v25 = local_40) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_40) != 0) goto L_b17;
            }
            v26 = *(uint64_u *)&g_14751ad48;
            v27 = v25 == v26;
            *(uint64_u *)&g_14751ad48 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_40 != (uint64_t)v25);
    L_b17:
        v4 = v16;
    }
}
