#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb0050.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1405274e0.h"
#include "unsorted/14087acf0.h"
#include "unsorted/145401320.h"

int32_t sub_141fb0050(uint32_t a1)
{
    struct s_141fb0050_32 *v1;
    uint32_t v2, v5, v11, v12, v13, v14, v16;
    void *v3, *v6, *v9, *v10, *v15;
    uint64_t v4;
    struct s_141fb0050_33 *v7;
    int32_t v8;

    v1 = *(ptr_u *)&g_1478b0db8;
    v2 = v1->f0xac_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xb0_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v3 + v4;
            if (*(uint32_u *)v6 != 0) {
                v5 = v5 + (uint8_t)sub_145401320(*(uint64_u *)(v6 + 8), *(uint16_u *)(v6 + 16), a1);
            }
            v4 = v4 + 24;
            if (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) == v4) break;
        }
    } else {
        v5 = 0;
    }
    v7 = *(ptr_u *)&g_1478b0db0;
    v8 = v7->f0xc_32;
    if (v8 < 1) {
        return v5;
    }
    v9 = (void *)v7->f0x0_64;
    if (v9 == NULL) {
        return v5;
    }
    v10 = (void *)v7->f0x28_64;
    v11 = v7->f0x30_32;
    v12 = v7->f0x8_32;
    v13 = 0;
    do {
        v14 = v13 & 0xffffff;
        if ((~*(uint32_u *)(v10 + ((uint64_t)v14 << 2)) & v11) != 0) goto continue_b7;
        v15 = v9 + v14 * v12;
        if (*(uint32_u *)v15 != 0) {
            v5 = v5 + (uint8_t)sub_145401320(*(uint64_u *)(v15 + 8), *(uint16_u *)(v15 + 16), a1);
        }
    continue_b7:
        v16 = v13 + 1;
        v13 = v16;
    } while ((uint32_t)v8 != v13);
    return v5;
}
