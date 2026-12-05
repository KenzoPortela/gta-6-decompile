#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144676e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140126df0.h"
#include "unsorted/140417e80.h"
#include "unsorted/1407c32b0.h"
#include "unsorted/141027f30.h"
#include "unsorted/1436a5920.h"
#include "unsorted/144637000.h"
#include "unsorted/144668e10.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452cbb00.h"

void sub_144676e70(struct class_14665d050 *a1, struct s_144676e70_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11;
    struct s_145224ba0_1 *v3;
    struct s_144676e70_33 *v4;
    struct s_141029040_1 *v8;
    struct s_144676e70_34 *v9;
    struct s_144676e70_35 *v12;
    struct s_144676e70_36 *v13;
    uint8_t local_58[64];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3683) & 0x10) != 0) {
        return;
    }
    v2 = a1->f0x838_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145224ba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_145224aa0(local_58, v3);
    v7 = a1->f0x838_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141029040_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    sub_1436a5920(local_58, v8);
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x80796d28, local_58);
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x51733a31, local_58);
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xcbc4a251, local_58);
    if (*(uint8_t *)&g_14a4a0112 == 0) {
        sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x4be9d41a, local_58);
    }
    v12 = (struct s_144676e70_35 *)sub_144da6540(a2->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_144676e70_36 *)v12->f0x1080_64;
        if (v13 != NULL) {
            if (sub_1407c33d0(*(uint64_u *)&g_14a9b3e18, 0xcbc4a251) != 0) {
                v13->f0x101_8 = v13->f0x101_8 | 0x10;
            }
        }
    }
    return;
}
