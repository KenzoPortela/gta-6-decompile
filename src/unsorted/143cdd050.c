#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdd050.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

int32_t sub_143cdd050(struct s_143cdd050_0 *a1, struct s_143cdd050_1 *a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v8, *v9;
    uint64_t v4, v5, v6, v10;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v1 * 3;
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(4, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v7 = a2->f0x4_32;
            if (v7 == 0) {
                v2 = 0;
                goto L_b14;
            }
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v7 * 3;
        }
        v8 = (void *)a1->f0x8_64;
        v9 = v3;
        do {
            if (v8 != NULL) {
                *(uint32_u *)v8 = *(uint32_u *)v9;
                *(uint128_u *)(v8 + 4) = *(uint128_u *)(v9 + 4);
                *(uint32_u *)(v8 + 20) = *(uint32_u *)(v9 + 20);
            }
            v9 = v9 + 24;
            v8 = v8 + 24;
        } while ((uint64_t)v9 != (uint64_t)v3 + (v4 << 3));
        v2 = a2->f0x4_32;
    }
L_b14:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
