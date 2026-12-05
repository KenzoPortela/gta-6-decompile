#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142009030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/1410348d0.h"
#include "unsorted/141034900.h"
#include "unsorted/141395650.h"
#include "unsorted/141395680.h"
#include "unsorted/1417c4350.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456cf170.h"

void sub_142009030(struct s_142009030_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v5;
    struct s_142009030_32 *v2;
    uint16_t v3;
    struct s_142009030_33 *v4;
    void *v6;
    struct class_1463da658 *v7;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_142009030_32 *)a1->f0x28_64;
        v3 = v2->f0x8_16;
        v4 = ((struct s_14002b5a0_0 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (v3 == v2->f0xa_16) {
            sub_1456cf170(v2, (uint64_t)v3 + 16, v3);
            v5 = v2->f0x8_16;
        } else {
            v5 = v3;
        }
        v6 = (void *)v2->f0x0_64;
        v2->f0x8_16 = v5 + 1;
        if (v4 == NULL || v4->f0x10_32 - 3 >= 2) {
            v7 = (struct class_1463da658 *)sub_144f97130(24);
            ((struct class_1463da658 *)(v7))->ctor();
        } else {
            v7 = (struct class_1463da658 *)sub_144f97130(80);
            ((struct class_1463da668 *)((struct class_1463da668 *)v7))->ctor();
        }
        v1 = v1 + 8;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v7;
        v7->f0x10_32 = v4->f0x10_32;
        v7->f0x8_64 = v4->f0x8_64;
    } while ((uint32_t)a3 << 3 != v1);
    return;
}
