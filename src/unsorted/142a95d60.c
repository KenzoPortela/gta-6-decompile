#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a95d60.h"
#include "unsorted/14056e730.h"
#include "unsorted/142a95d30.h"
#include "unsorted/144d9a260.h"

void sub_142a95d60(struct s_142a95d60_0 *a1, uint32_t a2)
{
    struct s_142a95d60_0 *v1;
    uint16_t v2, v5, v9;
    struct s_142a95d60_32 *v3, *v4;
    uint64_t v6, v7, v8;

    v1 = a1;
    do {
        v2 = v1->f0x2a_16;
        if (v2 != 0) {
            v3 = (struct s_142a95d60_32 *)v1->f0x20_64;
            v4 = v3;
            do {
                v5 = v4->f0xa_16;
                if (v5 == 0) goto continue_b8;
                v6 = v4->f0x0_64;
                v7 = 0;
                do {
                    sub_142a95d30(v6 + v7);
                    v7 = v7 + 40;
                } while ((uint64_t)((uint32_t)v5 << 3) * 5 != v7);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b8:
                v4 = (void *)v4 + 64;
            } while ((uint64_t)v4 != ((uint32_t)v2 << 6) + (uint64_t)v3);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        if (v1->f0x1a_16 != 0) {
            v8 = v1->f0x10_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        v9 = v1->f0xa_16;
        if (v9 != 0) {
            sub_142a95d60(v1->f0x0_64, v9);
        }
        v1 = (void *)v1 + 88;
    } while ((uint64_t)v1 != (uint64_t)a2 * 88 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
