#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333b510.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/14047cbb0.h"
#include "unsorted/140a790c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145d534c0.h"

int32_t sub_14333b510(struct s_14333b510_0 *a1)
{
    struct s_14333b510_32 *v1;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v18, v19, v21;
    void *v4, *v5, *v10, *v11, *v22, *v24;
    uint64_t v6, v12, v13, v20, v23, v25;
    struct s_14333b510_33 *v8;
    int32_t v9;

    v1 = *(ptr_u *)&g_14856e330;
    if (v1 == NULL) {
        v1 = (struct s_14333b510_32 *)sub_145d534c0();
    } else {
        v2 = a1->f0x8_32;
        if (v2 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v3 = v1->f0x14_32;
                if (v3 == 0) goto L_b20;
                v4 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(v4 + v6);
                    v8 = v5 + v7;
                    if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 8) == v2) break;
                    v6 = v6 + 4;
                    if ((uint64_t)v3 << 2 == v6) goto L_b20;
                }
            } else {
                v9 = v1->f0x14_32 - 1;
                if (v9 < 0) goto L_b20;
                v10 = (void *)v1->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = 0;
                v13 = (uint32_t)v9;
                for (;;) {
                    v14 = (uint32_t)(v12 + v13) >> 1;
                    v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                    v8 = v11 + v15;
                    v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 8);
                    if (v16 == v2) break;
                    if (v16 > v2) {
                        v13 = v14 - 1;
                    } else {
                        v12 = v14 + 1;
                    }
                    if ((int32_t)v12 > (int32_t)v13) goto L_b20;
                }
            }
            if (v8 != NULL) {
                return 0;
            }
        }
    }
L_b20:
    v17 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&g_14ab83ec0;
    v18 = v1->f0x14_32;
    if (v18 == v1->f0x10_32) {
        v19 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v20 = sub_144d9c140(4, (uint64_t)v19 << 2);
        v21 = v1->f0x14_32;
        v22 = (void *)v1->f0x18_64;
        if (v21 != 0) {
            v23 = 0;
            do {
                v24 = (void *)(v20 + v23);
                if (v24 != NULL) {
                    *(uint32_u *)v24 = *(uint32_u *)(v22 + v23);
                }
                v23 = v23 + 4;
            } while ((uint64_t)v21 << 2 != v23);
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        v1->f0x18_64 = v20;
        v1->f0x10_32 = v19;
        v25 = v1->f0x14_32;
    } else {
        v25 = v18;
        v20 = v1->f0x18_64;
    }
    v1->f0x14_32 = v25 + 1;
    if (v20 != 0) {
        *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v25 << 2)) = v17;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    return 0;
}
