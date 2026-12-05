#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450bb0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/144eae470.h"
#include "unsorted/1450bb240.h"

uint64_t sub_1450bb0c0(void *a1)
{
    void *v1, *v4, *v10, *v11;
    uint32_t v2, v5, v6, v7, v8, v12, v14, v15, v16;
    uint64_t v3, v17, v18;
    uint16_t v9, v13;

    v1 = (void *)((uint64_t)a1 + 0x102cbc);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = v2;
        *(uint16_u *)((uint64_t)a1 + 0x103c60) = 0;
        return v3;
    }
    v4 = (void *)((uint64_t)a1 + 0x103c60);
    v5 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint16_u *)v4;
    v6 = v2 < 200 ? v2 : 200;
    for (;;) {
        v7 = *(uint32_u *)v1;
        if (v7 <= (uint16_t)v3) {
            v8 = v7;
            break;
        }
        v9 = *(uint16_u *)((uint64_t)a1 + ((uint64_t)(uint16_t)v3 << 1) + 0x102cc0);
        v10 = a1 + 16 + (uint64_t)v9 * 528;
        if ((uint8_t)sub_1450bb1f0(v10) == 0 || v5 - *(uint32_u *)(v10 + 488) < 3000) goto continue_b4;
        sub_1401f5c60(v10, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v11 = (void *)((uint64_t)a1 + 0x101d14);
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 + 1;
        *(uint16_u *)((uint64_t)a1 + ((uint64_t)v12 << 1) + 0x101d18) = v9;
        v13 = *(uint16_u *)v4;
        v14 = *(uint32_u *)v1 - 1;
        if (v14 == v13) {
            v15 = v13;
        } else {
            *(uint16_u *)((uint64_t)a1 + ((uint64_t)v13 << 1) + 0x102cc0) = *(uint16_u *)((uint64_t)a1 + ((uint64_t)v14 << 1) + 0x102cc0);
            v15 = *(uint16_u *)v4;
        }
        *(uint32_u *)v1 = v14;
        *(uint16_u *)v4 = v15 - 1;
    continue_b4:
        v16 = *(uint32_u *)v4 + 1;
        *(uint16_u *)v4 = v16;
        if (v6 == 1) {
            v8 = *(uint32_u *)v1;
            v3 = v16;
            break;
        }
        v3 = v16;
        v6 = v6 - 1;
    }
    if (v8 != 0) {
        v17 = (uint16_t)v3;
        v18 = v8;
        v3 = v17 / v18;
        *(uint16_u *)v4 = v17 % v18;
        return v3;
    }
    *(uint16_u *)((uint64_t)a1 + 0x103c60) = 0;
    return v3;
}

int8_t sub_1450bb1f0(struct s_1450bb1f0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144eae720((void *)a1 + 336);
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = sub_1450bb240(a1->f0x178_64, a1->f0x1fc_32);
        if ((uint8_t)v3 != 0) {
            v2 = 0;
        } else {
            v2 = a1->f0x200_32 == 0;
        }
    }
    return v2;
}
