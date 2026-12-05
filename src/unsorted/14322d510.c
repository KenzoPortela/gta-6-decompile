#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14322d510.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_14322d510(uint32_t a1, void *a2, struct s_14322d510_2 *a3)
{
    uint64_t v1, v2, v4, v8;
    uint32_t v3, v6, v7;
    void *v5;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a2 + v1 + 8);
        if (v2 == 0) goto continue_b11;
        v3 = a3->f0x4_32;
        if (v3 != a3->f0x0_32) {
            v4 = v3;
            v5 = (void *)a3->f0x8_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a3->f0x4_32;
            if (v7 != 0) {
                memcpy(v5, a3->f0x8_64, (uint64_t)v7 << 3);
            }
            v8 = a3->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a3->f0x8_64 = (uint64_t)v5;
            a3->f0x0_32 = v6;
            v4 = a3->f0x4_32;
        }
        a3->f0x4_32 = v4 + 1;
        *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    continue_b11:
        v1 = v1 + 16;
    } while ((uint64_t)a1 << 4 != v1);
    return;
}
