#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145034e00.h"
#include "unsorted/140112f90.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1438e2300.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"

void sub_145034e00(struct class_14667b510 *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint8_t a6)
{
    int32_t v1, v8;
    bool v2;
    uint64_t v3, v6, v7, v9, v10;
    struct s_145034e00_32 *v4, *v5;

    v1 = a5;
    v2 = a6 != 0;
    if (v2) {
        sub_144ec6720();
    }
    v3 = (int64_t)v1 << 4;
    v4 = (struct s_145034e00_32 *)sub_144f97130(v1 > -1 ? v3 : 0xffffffffffffffff);
    if (v1 != 0 && v4 != NULL) {
        v5 = v4;
        do {
            v5->f0x4_16 = 0;
            v5->f0x0_32 = 0;
            v5->f0x6_64 = 0xffffffff00000000;
            v5->f0xe_16 = 0xffff;
            v5 = (void *)v5 + 16;
        } while ((uint64_t)v5 != (uint64_t)v4 + v3);
    }
    v6 = sub_144f97130((int64_t)v1);
    if (v2) {
        sub_144ec6670();
    }
    v7 = sub_144f97130((uint64_t)(uint32_t)(a4 > 4 ? a4 : 4) << 3);
    if (a3 > 0) {
        v8 = a3 * a2;
        v9 = sub_144f97130(v8 > -4 ? (int64_t)(int32_t)((uint32_t)(v8 + 3) & 0xfffffffc) << 2 : -1);
    } else {
        v9 = 0;
    }
    v10 = sub_144f97130(a2 > -1 ? (int64_t)(a2 * 3) << 1 : -1);
    sub_14029a060(a1, (uint32_t)a2, (uint8_t)a3, (uint8_t)a4, v1, v4, v6, v7, v9, v10);
    a1->f0xd8_8 = 0;
    return;
}
