#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439a9000.h"
#include "unsorted/140005030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14134bc10.h"
#include "unsorted/144f924c0.h"

int8_t sub_1439a9000(struct s_1439a9000_0 *a1, struct s_1439a9000_1 *a2)
{
    struct s_1439a9000_32 *v1;
    uint32_t v2, v4, v6, v9, v11;
    struct s_1439a9000_33 *v3, *v10;
    uint64_t v5, v12;
    void *v7, *v8;

    v1 = (struct s_1439a9000_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 117);
    if (v1 == NULL) {
        return *(uint8_t *)a1->f0x8_64;
    }
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = (struct s_1439a9000_33 *)a1->f0x0_64;
        v4 = v3->f0x4_32;
        if (v4 != v3->f0x0_32) {
            if (v4 != 0) {
                v5 = 0;
                do {
                    if (*(uint32_u *)((void *)v3 + v5 + 8) == v2) goto L_1439a9070;
                    v5 = v5 + 4;
                } while ((uint64_t)v4 << 2 != v5);
            }
            v3->f0x4_32 = v4 + 1;
            *(uint32_u *)((void *)v3 + ((uint64_t)v4 << 2) + 8) = v1->f0x8_32;
        } else {
            *(uint8_t *)a1->f0x8_64 = 1;
        }
    }
L_1439a9070:
    v6 = v1->f0x14_32;
    if (v6 == 0) {
        return *(uint8_t *)a1->f0x8_64;
    }
    v7 = (void *)v1->f0x18_64;
    v8 = v7;
    do {
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_1439a90cd;
        v10 = (struct s_1439a9000_33 *)a1->f0x0_64;
        v11 = v10->f0x4_32;
        if (v11 != v10->f0x0_32) {
            if (v11 != 0) {
                v12 = 0;
                do {
                    if (*(uint32_u *)((void *)v10 + v12 + 8) == v9) goto continue_1439a90cd;
                    v12 = v12 + 4;
                } while ((uint64_t)v11 << 2 != v12);
            }
            v10->f0x4_32 = v11 + 1;
            *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 2) + 8) = *(uint32_u *)v8;
        } else {
            *(uint8_t *)a1->f0x8_64 = 1;
        }
    continue_1439a90cd:
        v8 = v8 + 4;
    } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v6 << 2));
    return *(uint8_t *)a1->f0x8_64;
}
