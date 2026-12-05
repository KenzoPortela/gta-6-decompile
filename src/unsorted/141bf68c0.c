#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf68c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14037f560.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141aa1d90.h"
#include "unsorted/1430c7ef0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/1442cdb60.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f99480.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145402560.h"

void sub_141bf68c0(struct s_141bf68c0_0 *a1, struct s_141bf68c0_1 *a2)
{
    uint64_t v1, v4, v10;
    struct s_141bf68c0_32 *v2;
    struct class_1462e6510 *v3;
    uint8_t v5;
    struct s_141bf68c0_34 *v6;
    struct s_141bf68c0_33 *v7;
    uint32_t v8;
    void *v9;
    struct s_1440ab790_0 *v11;
    uint64_t local_48;

    v1 = sub_144d9e2f0(a2->f0x8_64, 0xfab5fa2b);
    if (v1 == 0) {
        sub_145402560((void *)a1 + 80);
        return;
    }
    v2 = (struct s_141bf68c0_32 *)a1->f0x10_64;
    v3 = (struct class_1462e6510 *)sub_144db7a60(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = class_1462e6510__vf36(v3);
    if (v4 == 0) {
        return;
    }
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v5 == 255) {
        return;
    }
    if (*(uint64_u *)(v4 + ((uint64_t)v5 << 3) + 16) == 0) {
        return;
    }
    if (v2 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_141bf68c0_33 *)v2->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b12;
            v9 = (void *)v7->f0x10_64;
            v10 = 0;
            do {
                v6 = *(ptr_u *)(v9 + v10);
                if (v6 != NULL) {
                    if ((uint8_t)VCALL(v6, 0)(v6, 0xc5a55dbb)   != 0) goto break_b15;
                }
                v10 = v10 + 8;
            } while ((uint64_t)v8 << 3 != v10);
        continue_b12:
            v7 = (struct s_141bf68c0_33 *)v7->f0x28_64;
            if (v7 == NULL) {
                v6 = NULL;
                break;
            }
        }
    }
break_b15:
    if ((v6->f0x68_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_1430c7ef0((void *)v6 + 72, v3, 0x275822c4) != 0) {
        sub_144debac0(&local_48, v1);
        v11 = (struct s_1440ab790_0 *)sub_144f99560(local_48);
        if (v11 == NULL) {
            return;
        }
        sub_1440ab790(v11, sub_1442d17d0, a1);
    }
    sub_145402560((void *)a1 + 80);
    return;
}
