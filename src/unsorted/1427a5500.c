#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427a5500.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140868540.h"
#include "unsorted/1427717f0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1427a5500(uint32_t a1, struct s_1427a5500_1 *a2)
{
    struct s_1427a5500_32 *v1;
    void *v2, *v7;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1427a5500_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0x6c_32 = 0;
    if (v1->f0x68_32 == 0) {
        v2 = (void *)sub_144d9c140(4, 12);
        v3 = v1->f0x6c_32;
        if (v3 != 0) {
            memcpy(v2, v1->f0x70_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        }
        v4 = v1->f0x70_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0x70_64 = (uint64_t)v2;
        v1->f0x68_32 = 1;
        v5 = v1->f0x6c_32;
    } else {
        v5 = 0;
        v2 = (void *)v1->f0x70_64;
    }
    v6 = (uint32_t)v5;
    v1->f0x6c_32 = v5 + 1;
    v7 = v2 + v6 * 12;
    *(uint32_u *)(v7 + 8) = a2->f0x8_32;
    *(uint64_u *)v7 = a2->f0x0_64;
    return v6 * 3;
}
