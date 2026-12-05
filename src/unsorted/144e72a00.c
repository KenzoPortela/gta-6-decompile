#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e72a00.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040120.h"
#include "unsorted/140051bc0.h"
#include "unsorted/140077fc0.h"
#include "unsorted/140445800.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1450e52e0.h"

void sub_144e72a00(struct s_144e72a00_0 *a1, struct s_140051bc0_1 *a2, struct s_144e72a00_2 *a3, void *a4)
{
    struct s_144e72a00_32 *v1;
    uint32_t v2, v5, v7, v8, v16, v17;
    uint8_t v3;
    void *v4, *v13, *v20;
    uint16_t v6, v11, v15, v19;
    uint64_t v9, v12, v21;
    struct s_144e72a00_34 *v10;
    struct s_144e72a00_35 *v14;
    struct s_144e72a00_36 *v18;
    struct s_144e72a00_37 *v22;

    sub_144e72b90(a1, a2, a3, a4);
    v1 = (struct s_144e72a00_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x1c_8 & 4) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a3->f0x8_32) - 3;
    if (v2 > 6) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_146472438 + ((uint64_t)v2 << 2));
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint32_t)1 << (v3 & 0x1f);
    v6 = *(uint16_u *)a4;
    v7 = ctz32((uint32_t)v6 & 0x1f);
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = v7;
        for (;;) {
            v10 = *(ptr_u *)(v4 + (v9 << 3) + 80);
            v11 = v10->f0x8_16;
            if (v11 == 0) {
                v12 = v11;
                goto continue_b13;
            }
            v13 = (void *)v10->f0x0_64;
            v12 = (uint64_t)v11 + 1;
            do {
                v14 = *(ptr_u *)(v13 + (v12 << 3) - 16);
                if ((v5 & v14->f0x34_8) != 0 && (v14->f0x14_16 != 0 || (v14->f0x35_8 & 1) != 0)) {
                    v15 = 0;
                    goto break_b16;
                }
                v12 = v12 - 1;
            } while (v12 > 1);
        continue_b13:
            v9 = v9 - 1;
            if ((uint16_t)v9 == 0) {
                v9 = 0;
                v15 = 0x4000;
                break;
            }
        }
    break_b16:
        if ((uint16_t)v9 != (uint16_t)v7) {
            v16 = v15 | ((uint32_t)v6 & 0xffff8000) | (uint8_t)((uint32_t)1 << ((uint8_t)v9 & 0x1f)) | 0x1fe0;
            *(uint16_u *)a4 = v16;
            v8 = v16;
        } else {
            v8 = v6;
        }
    }
    if (!((v8 >> 13) & 1)) {
        return;
    }
    v17 = v8 & 0x1f;
    v18 = *(ptr_u *)(v4 + ((uint64_t)ctz32(v17) << 3) + 88);
    v19 = v18->f0x8_16;
    if (v19 == 0) {
        *(uint16_u *)a4 = (v8 & 0xffff8000) + (uint64_t)(-v17 & v17) + 8160;
        return;
    }
    v20 = (void *)v18->f0x0_64;
    v21 = (uint64_t)v19 + 1;
    do {
        v22 = *(ptr_u *)(v20 + (v21 << 3) - 16);
        if ((v5 & v22->f0x34_8) != 0 && (v22->f0x14_16 != 0 || (v22->f0x35_8 & 1) != 0)) {
            return;
        }
        v21 = v21 - 1;
    } while (v21 > 1);
    *(uint16_u *)a4 = (v8 & 0xffff8000) + (uint64_t)(-v17 & v17) + 8160;
    return;
}

void sub_144e72b90(struct s_144e72b90_0 *a1, struct s_140051bc0_1 *a2, struct s_140051bc0_2 *a3, void *a4)
{
    if ((a1->f0x127_8 & 3) != 0) {
        sub_140051bc0(a1, a2, a3, a1->f0x8_64, a4);
    }
    return;
}
