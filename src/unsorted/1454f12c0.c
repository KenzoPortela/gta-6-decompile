#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f12c0.h"
#include "unsorted/140076200.h"

uint64_t sub_1454f12c0(struct s_1454f12c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v9, v10, v13, v17, v18, v20;
    uint16_t v2, v19, v21;
    uint32_t v3, v5, v7, v11, v14, v15;
    bool v8, v16, v22;
    void *v12;

    v1 = (uint64_t)(uint16_t)a2 << 1;
    v2 = *(uint16_u *)(a1->f0x8_64 + v1);
    v3 = a1->f0x14_32;
    v4 = a1->f0x18_64;
    if (v2 < (uint16_t)v3 && *(uint32_u *)(v4 + ((uint64_t)v2 << 2)) == a2) {
        return v3;
    }
    v5 = a1->f0x10_32;
    v6 = a1->f0x14_32;
    for (;;) {
        if ((uint32_t)v6 == v5) {
            return v6;
        }
        v7 = a1->f0x14_32;
        v8 = (uint32_t)v6 == v7;
        a1->f0x14_32 = v8 ? (uint32_t)(v6 + 1) : v7;
        v9 = v8 ? v6 : (uint64_t)v7;
        if ((uint32_t)v6 != v7) {
            v6 = v9;
        } else {
            break;
        }
    }
    v10 = (uint32_t)v9;
    if (v4 == 0) {
        v11 = v5;
    } else {
        *(uint32_u *)(v4 + (v10 << 2)) = 0;
        v11 = a1->f0x10_32;
    }
    if ((uint32_t)v9 == v11) {
        return v9;
    }
    v12 = (void *)a1->f0x18_64;
    v13 = (uint64_t)v12 + (v10 << 2);
    v14 = (uint32_t)v13 - (uint32_t)v4;
    if (v2 == (uint16_t)(v14 >> 2)) {
        v6 = a1->f0x14_32;
        for (;;) {
            if ((uint32_t)v6 == v11) {
                return v6;
            }
            v15 = a1->f0x14_32;
            v16 = (uint32_t)v6 == v15;
            a1->f0x14_32 = v16 ? (uint32_t)(v6 + 1) : v15;
            v17 = v16 ? v6 : (uint64_t)v15;
            if ((uint32_t)v6 != v15) {
                v6 = v17;
            } else {
                break;
            }
        }
        v18 = (uint64_t)(uint32_t)v17 << 2;
        *(uint32_u *)(v12 + v18) = 0;
        if ((uint32_t)v17 == a1->f0x10_32) {
            return v17;
        }
        v13 = v18 + a1->f0x18_64;
        v19 = ((uint32_t)v13 - (uint32_t)v4) >> 2;
    } else {
        v19 = v14 >> 2;
    }
    *(uint32_u *)v13 = a2;
    v20 = a1->f0x8_64 + v1;
    v21 = *(uint16_u *)v20;
    v22 = v2 == v21;
    *(uint16_u *)v20 = v22 ? v19 : v21;
    v6 = v22 ? (uint64_t)v2 : (uint64_t)v21;
    if (v2 != v21) {
        *(uint32_u *)v13 = 0;
    }
    return v6;
}
