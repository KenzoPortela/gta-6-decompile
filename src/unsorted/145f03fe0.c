#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f03fe0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141750880.h"
#include "unsorted/144ed39d0.h"

int8_t sub_145f03fe0(void *a1, struct s_145f03fe0_1 *a2)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v5, v6;
    struct class_1465b08e0 *v4;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = (uint64_t)v4->vt->vf4__purecall;
        if (v5 != (uint64_t)class_1465b08e0__vf4) {
            if (v5 != (uint64_t)sub_144ed3c10) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = sub_144ed3c10(v4);
            }
        } else {
            v6 = class_1465b08e0__vf4(v4);
        }
        if ((uint8_t)sub_144ed3c20(v6) != 0) {
            v7 = *(ptr_u *)a1;
            *(uint8_t *)v7 = 1;
            return 1;
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return 0;
}
