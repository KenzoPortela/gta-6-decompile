#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a95c30.h"
#include "unsorted/14056e730.h"
#include "unsorted/142a95d30.h"
#include "unsorted/142a95d60.h"
#include "unsorted/144d9a260.h"

void sub_142a95c30(uint64_t a1, struct s_142a95c30_1 *a2)
{
    uint16_t v1, v4, v7, v11;
    struct s_142a95c30_32 *v2, *v3;
    struct s_142a95c30_33 *v5, *v6;
    uint64_t v8, v9, v10;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142a95c30_32 *)a2->f0x10_64;
    v3 = v2;
    do {
        v4 = v3->f0x32_16;
        if (v4 != 0) {
            v5 = (struct s_142a95c30_33 *)v3->f0x28_64;
            v6 = v5;
            do {
                v7 = v6->f0xa_16;
                if (v7 == 0) goto continue_b9;
                v8 = v6->f0x0_64;
                v9 = 0;
                do {
                    sub_142a95d30(v8 + v9);
                    v9 = v9 + 40;
                } while ((uint64_t)v7 * 40 != v9);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b9:
                v6 = (void *)v6 + 64;
            } while ((uint64_t)v6 != ((uint32_t)v4 << 6) + (uint64_t)v5);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        }
        if (v3->f0x22_16 != 0) {
            v10 = v3->f0x18_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        v11 = v3->f0x12_16;
        if (v11 != 0) {
            sub_142a95d60(v3->f0x8_64, v11);
        }
        v3 = (void *)v3 + 96;
    } while ((uint64_t)v3 != (uint64_t)v1 * 96 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
