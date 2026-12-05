#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440568d0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141946160.h"
#include "unsorted/144d9a260.h"

void sub_1440568d0(struct s_1440568d0_0 *a1, uint32_t a2)
{
    struct s_1440568d0_32 *v1, *v2, *v4, *v5, *v23;
    uint64_t v3, v7, v9, v13, v15, v18, v21, v24, v26, v27;
    uint16_t v6, v11, v14, v16, v22, v25;
    struct s_14047eb00_0 *v8, *v12;
    void *v10, *v17;
    v256_t v19, v20;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1440568d0_32 *)a1->f0x0_64;
    v2 = (struct s_1440568d0_32 *)sub_144d9c140(8, 2304);
    v3 = a2;
    if (a2 != 0) {
        local_5c = a2;
        local_48 = (uint64_t)a1;
        local_58 = v3;
        local_50 = (uint64_t)v1;
        v4 = v2;
        v5 = v1;
        do {
            if (v4 == NULL) goto continue_b13;
            v4->f0x0_64 = v5->f0x0_64;
            v4->f0x8_64 = 0;
            v4->f0x10_32 = 0;
            v6 = v5->f0x10_16;
            if (v6 != 0) {
                v4->f0x10_16 = v6;
                v4->f0x12_16 = v6;
                v7 = (uint32_t)v6 << 4;
                v8 = (struct s_14047eb00_0 *)sub_144d9c140(8, v7);
                v9 = 0;
                do {
                    v10 = (void *)v8 + v9;
                    if (v10 != NULL) {
                        sub_1401bd1f0(v10, 0, 0);
                    }
                    v9 = v9 + 16;
                } while (v7 != v9);
                v4->f0x8_64 = (uint64_t)v8;
                v11 = v4->f0x10_16;
                if (v11 != 0) {
                    v12 = (struct s_14047eb00_0 *)v5->f0x8_64;
                    v13 = (uint32_t)v11 << 4;
                    do {
                        sub_14047eb00(v8, v12);
                        v8 = (void *)v8 + 16;
                        v12 = (void *)v12 + 16;
                        v13 = v13 - 16;
                    } while (v13 != 0);
                }
            }
            v4->f0x18_64 = 0;
            v4->f0x20_32 = 0;
            v14 = v5->f0x20_16;
            if (v14 != 0) {
                v4->f0x20_16 = v14;
                v4->f0x22_16 = v14;
                v15 = sub_144d9c140(8, (uint32_t)v14 << 3);
                v4->f0x18_64 = v15;
                v16 = v4->f0x20_16;
                if (v16 != 0) {
                    v17 = (void *)v5->f0x18_64;
                    v18 = 0;
                    for (;;) {
                        *(uint64_u *)(v15 + v18) = *(uint64_u *)(v17 + v18);
                        v18 = v18 + 8;
                        if ((uint32_t)v16 << 3 == v18) break;
                    }
                }
            }
            v4->f0x85_64 = v5->f0x85_64;
            v19 = *(v256_u *)((void *)v5 + 40);
            v20 = *(v256_u *)((void *)v5 + 72);
            *(v256_u *)((void *)v4 + 104) = *(v256_u *)((void *)v5 + 104);
            *(v256_u *)((void *)v4 + 72) = v20;
            *(v256_u *)((void *)v4 + 40) = v19;
        continue_b13:
            v5 = (void *)v5 + 144;
            v4 = (void *)v4 + 144;
        } while ((uint64_t)v5 != v3 * 144 + (uint64_t)v1);
        if (a2 == 16) goto L_b23;
    }
    v21 = (v3 << 4) + (v3 << 7);
    do {
        if (v2 != NULL) {
            sub_141946160((void *)v2 + v21);
        }
        v21 = v21 + 144;
    } while (v21 != 2304);
L_b23:
    v22 = a1->f0xa_16;
    if (v22 != 0) {
        v23 = v1;
        do {
            if (v23->f0x22_16 != 0) {
                v24 = v23->f0x18_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
            v25 = v23->f0x12_16;
            if (v25 == 0) goto continue_b33;
            v26 = v23->f0x8_64;
            v27 = 0;
            do {
                sub_1403c9020(v26 + v27);
                v27 = v27 + 16;
            } while ((uint32_t)v25 << 4 != v27);
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b33:
            v23 = (void *)v23 + 144;
        } while ((uint64_t)v23 != ((uint32_t)((uint64_t)v22 * 9) << 4) + (uint64_t)v1);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
