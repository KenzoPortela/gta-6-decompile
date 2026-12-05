#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143998440.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144d9a260.h"

void sub_143998440(struct s_143998440_0 *a1, struct s_143998440_1 *a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5, v9;
    void *v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)((void *)a1 + v2 + 40);
        if (v3 == 0) goto continue_b11;
        v4 = a2->f0x4_32;
        if (v4 != a2->f0x0_32) {
            v5 = v4;
            v6 = (void *)a2->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                memcpy(v6, a2->f0x8_64, (uint64_t)v8 << 3);
            }
            v9 = a2->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v7;
            v5 = a2->f0x4_32;
        }
        a2->f0x4_32 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    continue_b11:
        v2 = v2 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v2);
    return;
}
