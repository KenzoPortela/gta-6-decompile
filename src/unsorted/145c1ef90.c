#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c1ef90.h"
#include "unsorted/14087acf0.h"
#include "unsorted/1413b6800.h"
#include "unsorted/141dcda90.h"
#include "unsorted/141e0f4a0.h"
#include "unsorted/141e0f520.h"
#include "unsorted/141faff00.h"
#include "unsorted/1427fa340.h"
#include "unsorted/14281d7e0.h"
#include "unsorted/14281d870.h"
#include "unsorted/14281dad0.h"
#include "unsorted/144d9a260.h"

void sub_145c1ef90(void)
{
    uint32_t v1, v21, v27, v33, v39, v43, v47;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22, *v24, *v28, *v30, *v34, *v36, *v48, *v50;
    uint64_t v3, v23, v25, v29, v31, v35, v41, v45, v49, v51;
    struct s_145c1ef90_32 *v20, *v26, *v32, *v38, *v42, *v46;
    uint16_t v37;
    struct s_14281d7f0_0 *v40;
    struct s_14281dad0_0 *v44;

    sub_141e0f4a0(*(uint64_u *)&g_1478b0d88);
    sub_141e0f520(*(uint64_u *)&g_1478b0db0);
    v1 = *(uint32_u *)&g_1478b0dc0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1478b0dc8;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
            if ((uint64_t)v1 * 272 == v3) break;
        }
    }
    v20 = *(ptr_u *)&g_1478b0db8;
    *(uint32_u *)&g_1478b0dc4 = 0;
    v21 = v20->f0x6c_32;
    if (v21 != 0) {
        v22 = (void *)v20->f0x70_64;
        v23 = 0;
        do {
            v24 = v22 + v23;
            if (*(uint16_u *)(v24 + 18) == 0) goto continue_b47;
            v25 = *(uint64_u *)(v24 + 8);
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
        continue_b47:
            v23 = v23 + 24;
        } while (((uint64_t)v21 << 3) + ((uint64_t)v21 << 4) != v23);
        v26 = *(ptr_u *)&g_1478b0db8;
    } else {
        v26 = v20;
    }
    v20->f0x6c_32 = 0;
    v27 = v26->f0x7c_32;
    if (v27 != 0) {
        v28 = (void *)v26->f0x80_64;
        v29 = 0;
        do {
            v30 = v28 + v29;
            if (*(uint16_u *)(v30 + 18) == 0) goto continue_b53;
            v31 = *(uint64_u *)(v30 + 8);
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        continue_b53:
            v29 = v29 + 24;
        } while (((uint64_t)v27 << 3) + ((uint64_t)v27 << 4) != v29);
        v32 = *(ptr_u *)&g_1478b0db8;
    } else {
        v32 = v26;
    }
    v26->f0x7c_32 = 0;
    v33 = v32->f0x8c_32;
    if (v33 != 0) {
        v34 = (void *)v32->f0x90_64;
        v35 = 0;
        do {
            v36 = v34 + v35;
            v37 = *(uint16_u *)(v36 + 18);
            if (v37 != 0) {
                sub_14281d890(*(uint64_u *)(v36 + 8), v37);
            }
            v35 = v35 + 24;
        } while (((uint64_t)v33 << 3) + ((uint64_t)v33 << 4) != v35);
        v38 = *(ptr_u *)&g_1478b0db8;
    } else {
        v38 = v32;
    }
    v32->f0x8c_32 = 0;
    v39 = v38->f0x9c_32;
    if (v39 != 0) {
        v40 = (struct s_14281d7f0_0 *)(v38->f0xa0_64 + 8);
        v41 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
        do {
            sub_14281d7f0(v40);
            v40 = (void *)v40 + 24;
            v41 = v41 - 24;
        } while (v41 != 0);
        v42 = *(ptr_u *)&g_1478b0db8;
    } else {
        v42 = v38;
    }
    v38->f0x9c_32 = 0;
    v43 = v42->f0xbc_32;
    if (v43 != 0) {
        v44 = (struct s_14281dad0_0 *)v42->f0xc0_64;
        v45 = (uint64_t)v43 * 432;
        do {
            sub_14281dad0(v44);
            v44 = (void *)v44 + 432;
            v45 = v45 - 432;
        } while (v45 != 0);
        v46 = *(ptr_u *)&g_1478b0db8;
    } else {
        v46 = v42;
    }
    v42->f0xbc_32 = 0;
    v47 = v46->f0xac_32;
    if (v47 == 0) {
        v46->f0xac_32 = 0;
        return;
    }
    v48 = (void *)v46->f0xb0_64;
    v49 = 0;
    for (;;) {
        v50 = v48 + v49;
        if (*(uint16_u *)(v50 + 18) != 0) {
            v51 = *(uint64_u *)(v50 + 8);
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
        }
        v49 = v49 + 24;
        if (((uint64_t)v47 << 3) + ((uint64_t)v47 << 4) == v49) break;
    }
    v46->f0xac_32 = 0;
    return;
}
