#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcc780.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"

int8_t sub_142dcc780(struct s_142dcc780_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v7, v11, v13, v14;
    struct s_142dcc780_32 *v2;
    void *v4, *v6, *v10;
    uint64_t v5, v9, v12;
    struct s_142dcc780_33 *v8;

    v1 = *(uint32_u *)a2;
    if (((a1 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = (struct s_142dcc780_32 *)sub_140081d50(a1->f0x7d0_32, a1->f0x7d8_64, a3);
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = 0;
            do {
                v6 = v4 + v5;
                if (*(uint32_u *)(v6 + 192) == v1 && (*(uint8_t *)(v6 + 225) & 0x20) != 0) {
                    return 1;
                }
                v5 = v5 + 384;
            } while (((uint64_t)v3 << 7) + ((uint64_t)v3 << 8) != v5);
        }
    }
    v7 = a1->f0x34_32;
    if (v7 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x38_64;
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = 0;
    do {
        v10 = v4 + v9;
        if (*(uint32_u *)(v10 + 192) != v1) goto continue_142dcc879;
        v11 = *(uint32_u *)(v10 + 256);
        if (v11 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v8->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v13 * v8->f0x8_32 + v8->f0x0_64;
            }
        }
        if (v12 == (uint64_t)a3 && (*(uint8_t *)(v10 + 225) & 0x20) != 0) {
            return 1;
        }
    continue_142dcc879:
        v9 = v9 + 384;
    } while (((uint64_t)v7 << 7) + ((uint64_t)v7 << 8) != v9);
    return 0;
}
