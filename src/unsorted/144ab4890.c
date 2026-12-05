#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab4890.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140115030.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141897770.h"

int8_t sub_144ab4890(uint32_t a1, void *a2)
{
    struct s_144ab4890_32 *v1;
    uint32_t v2, v6, v13, v14, v15;
    void *v3, *v4, *v9, *v10, *v20;
    uint64_t v5, v11, v12, v21;
    struct s_144ab4890_33 *v7;
    int32_t v8;
    struct s_144ab4890_34 *v16;
    uint16_t v17;
    struct s_144ab4890_35 *v18;
    uint8_t v19;
    struct s_144ab4890_36 *v22;
    struct s_144ab4890_37 *v23;

    v1 = *(ptr_u *)&g_14aae38b8;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    v16 = (struct s_144ab4890_34 *)sub_141899950(v7->f0x28_64);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x118_16;
    v18 = *(ptr_u *)a2;
    if (v18 != NULL) {
        if (v18->f0xc_32 >= v17) {
            v18->f0x8_32 = v17;
            goto L_b25;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v17, v17, &g_14abc4288));
    v18 = *(ptr_u *)a2;
    if (v18 == NULL) {
        return 0;
    }
L_b25:
    v19 = 1;
    if (v17 == 0) {
        return v19;
    }
    v20 = (void *)v16->f0x110_64;
    v21 = 0;
    do {
        v22 = *(ptr_u *)(v20 + (v21 << 3));
        if (v22 == NULL) goto continue_144ab49e6;
        v23 = (struct s_144ab4890_37 *)v22->f0x28_64;
        if (v23 != NULL) {
            *(uint32_u *)((void *)v18 + v18->f0x10_32 * (uint32_t)v21 + 40) = v23->f0x20_32;
        }
    continue_144ab49e6:
        v21 = v21 + 1;
    } while (v17 != v21);
    return v19;
}
