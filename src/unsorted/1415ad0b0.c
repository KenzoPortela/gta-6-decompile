#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415ad0b0.h"
#include "unsorted/14026bb10.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140f18ce0.h"
#include "unsorted/140f18e80.h"
#include "unsorted/14108e940.h"
#include "unsorted/1415618b0.h"
#include "unsorted/1415acfd0.h"
#include "unsorted/1415ad1e0.h"
#include "unsorted/143a01440.h"

void sub_1415ad0b0(struct s_1415ad0b0_0 *a1)
{
    uint32_t v1, v2, v4, v8, v9, v14, v16, v17, v21;
    void *v3, *v6, *v15;
    int16_t v5;
    struct s_143a03970_0 *v7;
    uint8_t v10, v18;
    uint64_t v11, v12, v13, v19, v20;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        a1->f0x2c_32 = 0;
        return;
    }
    v2 = v1;
    do {
        v3 = (void *)a1->f0x30_64;
        v4 = v2 - 1;
        a1->f0x2c_32 = v4;
        v5 = *(uint16_u *)(v3 + ((uint64_t)v4 << 1));
        if (v5 > -1) {
            v6 = (void *)(*(uint64_u *)&g_14ab4e820 + (int64_t)v5 * 288);
            v7 = *(ptr_u *)(v6 + 192);
            if (v7 != NULL) {
                sub_143a03970(v7, v6);
                goto continue_b8;
            }
            sub_140f18e80(v6);
            v8 = (uint32_t)(((uint64_t)v6 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
            if (*(uint32_u *)&g_14ab4e840 > v8) {
                v9 = v8;
            } else {
                v9 = 0xffffffff;
            }
            v10 = (uint8_t)v9 & 0x1f;
            v11 = v9 >> 5 << 2;
            v12 = *(uint64_u *)&g_14ab4e828 + v11;
            *(uint32_u *)v12 = *(uint32_u *)v12 & rol32(0xfffffffe, v10);
            v13 = *(uint64_u *)&g_14ab4e830;
            v14 = shl32(1, v10);
        } else {
            v15 = (void *)(((uint32_t)(uint16_t)v5 & 0x7fff) * 288 + *(uint64_u *)&g_14ab4e8a0);
            sub_1415ad1e0(v15, 0);
            v16 = (uint32_t)(((uint64_t)v15 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
            if (*(uint32_u *)&g_14ab4e8c0 > v16) {
                v17 = v16;
            } else {
                v17 = 0xffffffff;
            }
            v18 = (uint8_t)v17 & 0x1f;
            v11 = v17 >> 5 << 2;
            v19 = *(uint64_u *)&g_14ab4e8a8 + v11;
            *(uint32_u *)v19 = *(uint32_u *)v19 & rol32(0xfffffffe, v18);
            v13 = *(uint64_u *)&g_14ab4e8b0;
            v14 = shl32(1, v18);
        }
        v20 = v13 + v11;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v14;
    continue_b8:
        v21 = a1->f0x2c_32;
        v2 = v21;
    } while (v2 != 0);
    a1->f0x2c_32 = 0;
    return;
}
