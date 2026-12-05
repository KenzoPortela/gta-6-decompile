#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb2d70.h"
#include "unsorted/1415dd550.h"

uint32_t sub_145eb2d70(struct s_145eb2d70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13;
    bool v10;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = v1 << 1;
    v4 = -v2;
    v5 = (uint32_t)(v2 + (uint64_t)(a1->f0x0_32 + v3) - 1) & v4;
    v6 = 1024;
    for (;;) {
        if (v6 < 3) {
            v7 = v5;
            v8 = v6;
            break;
        }
        v9 = (v5 - 1 + v6) / v6;
        v10 = v9 < 512;
        v8 = lshr32(v6, (uint8_t)v10);
        if (!v10) {
            v7 = v9 * v6;
            break;
        }
        v6 = v8;
    }
    v11 = v7 - v3;
    v12 = v2 * 0xffffff;
    a1->f0x0_32 = v11 < v12 ? v11 : v12;
    a1->f0x18_32 = v8;
    v13 = a1->f0x10_32;
    a1->f0x4_32 = (((v13 > v2 >> 1 ? v13 - v1 : 0) + (v2 - 1)) & v4) + v7;
    return v13;
}
