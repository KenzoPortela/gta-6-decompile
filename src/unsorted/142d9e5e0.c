#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9e5e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1456a7c40.h"

void *sub_142d9e5e0(struct s_142d9e5e0_0 *a1, struct s_1456a7c40_1 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v3, v4, v10;
    uint64_t v5, v6, v7;
    struct s_142d9e5e0_32 *v8;
    struct s_142d9e5e0_33 *v9;

    v1 = (void *)a1 + 128;
    v2 = a1->f0x70_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 == v5) {
        return NULL;
    }
    v7 = v6 + 16;
    do {
        v8 = (struct s_142d9e5e0_32 *)sub_144f1f810(*(uint32_u *)(v1 + v7));
        if (v8 != NULL) {
            v9 = (struct s_142d9e5e0_33 *)sub_144f93d60(v8->f0x24_32, v8->f0x28_64, 138);
            if (v9 != NULL) {
                if ((uint8_t)sub_1402f4220(v9->f0xc_32, v9->f0x10_64, a3) != 0) {
                    if ((uint8_t)sub_1401300c0(v9, a2) != 0) {
                        return (void *)v8;
                    }
                }
            }
        }
        if (v3 == v2) {
            v10 = v2;
            goto continue_b20;
        }
        v10 = v3 + 1;
        for (;;) {
            if (v10 >= v2) {
                if (v10 == v2) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) goto continue_b20;
            v10 = v10 + 1;
        }
        v10 = v2;
    continue_b20:
        v7 = (uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2) + 16;
        v3 = v10;
    } while (v7 != v5 + 16);
    return NULL;
}
