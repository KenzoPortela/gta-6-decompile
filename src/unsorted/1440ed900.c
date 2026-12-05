#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ed900.h"
#include "unsorted/1400738c0.h"

void class_1465a7060__vf5(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v11;
    uint32_t v3, v4;
    uint16_t v8;
    void *v9, *v10, *v12;

    v1 = (uint64_t)(((uint32_t)a2 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    v5 = 0;
    v6 = 8;
    v7 = a2;
    do {
        v8 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v4 * ((uint32_t)a2 & 0x1ffff) + (uint32_t)v5) << 1));
        if (v8 == 0xffff) goto continue_b3;
        v9 = *(ptr_u *)(g_14abbf3e0 + v1);
        v10 = v9 + v6;
        v11 = *(uint64_u *)(v10 - 8);
        if (v11 != 0) {
            v12 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v1) + (v5 << 3));
            VCALL(v12, 2)(v12, v7, v11 + v8 * *(uint64_u *)v10, v9);
            v4 = *(uint32_u *)v2;
            v7 = (uint32_t)v7;
        }
    continue_b3:
        v5 = v5 + 1;
        v6 = v6 + 16;
    } while (v5 < v4);
    return;
}
