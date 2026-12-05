#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142affe70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/144d9a260.h"

void sub_142affe70(struct s_142affe70_0 *a1, struct s_142affe70_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7;
    void *v6, *v8, *v9, *v10;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        v6 = (void *)a1->f0x8_64;
        if (v5 != 0) {
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = v6 + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
                }
                v7 = v7 + 16;
            } while ((uint64_t)v5 << 4 != v7);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(v6);
            v2 = a1->f0x4_32;
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v10 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 4));
        *(uint64_u *)v10 = a2->f0x0_64;
        *(uint64_u *)(v10 + 8) = a2->f0x8_64;
    }
    return;
}
