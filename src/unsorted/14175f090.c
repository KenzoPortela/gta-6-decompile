#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175f090.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404adea0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1452ec100.h"

int32_t sub_14175f090(struct s_14175f090_0 *a1)
{
    uint32_t v1;
    void *v2;

    if ((uint8_t)sub_14175f0e0(*(uint64_u *)&g_14ab739c0, a1) != 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (void *)sub_145009180(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1452ec100(v2, 1) != 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_14175f0e0(struct s_14175f0e0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14175f0e0_32 *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_14175f0e0_33 *v5;

    sub_140004b40(&g_147bc8390);
    v1 = a1->f0xc00_32;
    if (v1 > 0) {
        v2 = (struct s_14175f0e0_32 *)a1->f0xb80_64;
        if ((uint8_t)sub_14175f190(v2->f0x78_64, v2->f0x80_16, a2) != 0) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            v4 = 0;
            for (;;) {
                if ((uint64_t)((int64_t)v1 - 1) == v4) {
                    v4 = v1;
                    break;
                }
                v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 2952);
                v6 = sub_14175f190(v5->f0x78_64, v5->f0x80_16, a2);
                v4 = v4 + 1;
                if ((uint8_t)v6 != 0) break;
            }
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v1);
        }
    } else {
        v3 = 0;
    }
    sub_144d9dab0(&g_147bc8390);
    return v3;
}

int8_t sub_14175f190(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    struct s_14175f190_33 *v3;
    bool v7;
    uint8_t v8;

    if (a3 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(*(uint64_u *)(a1 + (v1 << 3)) + 112);
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        } else {
            v6 = 0;
        }
        v7 = v6 == a3;
        v8 = v7;
        if (v7) break;
        if ((uint64_t)a2 - 1 != v1) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    return v8;
}
