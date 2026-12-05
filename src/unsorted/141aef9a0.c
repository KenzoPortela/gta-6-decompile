#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aef9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/14095c500.h"
#include "unsorted/140cda4f0.h"
#include "unsorted/142366140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ca3650.h"

void sub_141aef9a0(uint64_t a1)
{
    uint32_t v1, v2, v6, v13, v16, v17, v26, v28, v30;
    bool v3, v27, v32, v36;
    struct s_141aef9a0_32 *v4;
    struct s_141aef9a0_33 *v5;
    uint64_t v7, v9, v10, v11, v12, v14, v15, v19, v20, v23, v24, v25;
    void *v8, *v18, *v21, *v22;
    int64_t v29, v31, v33, v34, v35;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14751ad38;
            v3 = v1 == v2;
            *(uint32_u *)&g_14751ad38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (sub_142367fd0(a1) != 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v4 = (struct s_141aef9a0_32 *)sub_144d9c160(3920);
            if (v4 != NULL) {
                v4->f0x0_32 = 0x1ffff;
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = (uint32_t)((a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4->f0x0_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v7 = 46;
                do {
                    v8 = (void *)v4 + v7;
                    *(v256_u *)(v8 - 38) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v8 - 6) = 0x1ffff;
                    v7 = v7 + 40;
                } while (v7 != 1326);
                v4->f0x508_32 = 1;
                *(uint128_u *)((void *)v4 + 1296) = 0;
                v9 = 0;
                do {
                    v10 = (uint64_t)v4 + 1350 + v9;
                    *(v256_u *)(v10 - 38) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v10 - 6) = 0x1ffff;
                    v9 = v9 + 40;
                } while (v9 != 1280);
                v4->f0xa20_32 = 1;
                *(uint128_u *)((void *)v4 + 2600) = 0;
                v11 = 0;
                do {
                    v12 = (uint64_t)v4 + 2654 + v11;
                    *(v256_u *)(v12 - 38) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v12 - 6) = 0x1ffff;
                    v11 = v11 + 40;
                } while (v11 != 1280);
                v4->f0xf38_32 = 1;
                *(uint128_u *)((void *)v4 + 3904) = 0;
            }
            v13 = *(uint32_u *)&g_14751ad54;
            if (v13 != *(uint32_u *)&g_14751ad50) {
                v14 = v13;
                v15 = *(uint64_u *)&g_14751ad58;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = *(uint32_u *)&g_14751ad54;
                v18 = *(ptr_u *)&g_14751ad58;
                if (v17 != 0) {
                    v19 = (uint64_t)v17 << 3;
                    v20 = 0;
                    do {
                        v21 = (void *)(v15 + v20);
                        if (v21 != NULL) {
                            v22 = v18 + v20;
                            v23 = *(uint64_u *)v22;
                            *(uint64_u *)v22 = 0;
                            *(uint64_u *)v21 = v23;
                        }
                        v20 = v20 + 8;
                    } while (v19 != v20);
                    v24 = 0;
                    do {
                        sub_145ca3650(*(uint64_u *)(v18 + v24));
                        v24 = v24 + 8;
                    } while (v19 != v24);
                    v18 = *(ptr_u *)&g_14751ad58;
                }
                if (v18 != NULL) {
                    sub_144d9c130(v18);
                }
                *(uint64_u *)&g_14751ad58 = v15;
                *(uint32_u *)&g_14751ad50 = v16;
                v14 = *(uint32_u *)&g_14751ad54;
            }
            *(uint32_u *)&g_14751ad54 = v14 + 1;
            if (v15 != 0) {
                *(ptr_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v4;
                v4 = NULL;
            }
            sub_145ca3650(v4);
            sub_140465670(&g_14751ad38); return;
        }
        v25 = v1;
        v26 = *(uint32_u *)&g_14751ad38;
        v27 = v1 == v26;
        *(uint32_u *)&g_14751ad38 = v27 ? v1 + 0x10000 : v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_14751ad48;
        v30 = v28;
        while (v30 != 0) {
            if (v29 < 4294967296) {
                pause();
                v29 = *(uint64_u *)&g_14751ad48;
            } else {
                v31 = *(uint64_u *)&g_14751ad48;
                v32 = v29 == v31;
                *(uint64_u *)&g_14751ad48 = v32 ? v29 + -4294967296 : v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) goto L_b16;
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_14751ad48;
        do {
            local_38 = v34;
            for (; v34 <= 4294967295; v34 = local_38) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_38) != 0) goto L_b16;
            }
            v35 = *(uint64_u *)&g_14751ad48;
            v36 = v34 == v35;
            *(uint64_u *)&g_14751ad48 = v36 ? v34 + -4294967296 : v35;
            v34 = v36 ? v34 : v35;
        } while (local_38 != (uint64_t)v34);
    L_b16:
        v1 = v25;
    }
}
