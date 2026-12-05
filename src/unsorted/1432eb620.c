#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432eb620.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1432eb5d0.h"
#include "unsorted/144f014b0.h"

void sub_1432eb620(struct s_1432eb620_0 *a1, void *a2, struct s_1432eb620_2 *a3)
{
    struct s_1432eb620_32 *v1;
    uint32_t v2, v3, v8, v10, v13, v14, v17, v20, v21, v24;
    void *v4, *v5, *v7, *v15, *v16, *v22, *v23;
    uint64_t v6, v9, v11, v18, v25;
    struct s_1432eb620_33 *v12;
    struct s_1432eb620_34 *v19;

    v1 = (struct s_1432eb620_32 *)sub_144f014b0(a1->f0x20_64);
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = a3->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x20_64;
            v5 = (void *)a3->f0x8_64;
            v6 = (uint64_t)v3 << 2;
            v7 = v4;
            do {
                v8 = *(uint32_u *)v7;
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)(v5 + v9) != v8) goto continue_1432eb669;
                    v10 = *(uint32_u *)(v7 + 4);
                    v11 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v5 + v11) == v10) {
                            *(uint32_u *)a2 = *(uint32_u *)(v7 + 8);
                            return;
                        }
                        v11 = v11 + 4;
                        if (v6 == v11) goto break_b10;
                    }
                continue_1432eb669:
                    v9 = v9 + 4;
                    if (v6 == v9) break;
                }
            break_b10:
                v7 = v7 + 12;
            } while ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v2 * 12);
        }
    }
    v12 = (struct s_1432eb620_33 *)sub_144f014b0(a1->f0x20_64);
    v13 = v12->f0x1c_32;
    if (v13 != 0) {
        v14 = a3->f0x4_32;
        if (v14 != 0) {
            v15 = (void *)v12->f0x20_64;
            v16 = (void *)a3->f0x8_64;
            v7 = v15;
            do {
                v17 = *(uint32_u *)v7;
                v18 = 0;
                do {
                    if (*(uint32_u *)(v16 + v18) == v17) {
                        if (*(uint32_u *)(v7 + 4) != 0) break;
                        *(uint32_u *)a2 = *(uint32_u *)(v7 + 8);
                        return;
                    }
                    v18 = v18 + 4;
                } while ((uint64_t)v14 << 2 != v18);
                v7 = v7 + 12;
            } while ((uint64_t)v7 != (uint64_t)v15 + (uint64_t)v13 * 12);
        }
    }
    v19 = (struct s_1432eb620_34 *)sub_144f014b0(a1->f0x20_64);
    v20 = v19->f0x1c_32;
    if (v20 == 0) {
        sub_1432eb5d0(a1->f0x20_64, a2); return;
    }
    v21 = a3->f0x4_32;
    if (v21 == 0) {
        sub_1432eb5d0(a1->f0x20_64, a2); return;
    }
    v22 = (void *)v19->f0x20_64;
    v23 = (void *)a3->f0x8_64;
    v7 = v22;
    do {
        v24 = *(uint32_u *)(v7 + 4);
        v25 = 0;
        do {
            if (*(uint32_u *)(v23 + v25) == v24) {
                if (*(uint32_u *)v7 != 0) break;
                *(uint32_u *)a2 = *(uint32_u *)(v7 + 8);
                return;
            }
            v25 = v25 + 4;
        } while ((uint64_t)v21 << 2 != v25);
        v7 = v7 + 12;
    } while ((uint64_t)v7 != (uint64_t)v22 + (uint64_t)v20 * 12);
    sub_1432eb5d0(a1->f0x20_64, a2); return;
}
