#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142551070.h"
#include "unsorted/140005030.h"
#include "unsorted/140049600.h"
#include "unsorted/1404bf860.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1454e5ef0.h"

void sub_142551070(struct s_1454e5ef0_1 *a1, uint32_t a2)
{
    struct s_142551070_32 *v1;
    int32_t v2;
    void *v3, *v4, *v13, *v14;
    uint64_t v5, v6, v15;
    uint32_t v7, v8, v10, v12, v16;
    struct s_142551070_33 *v9, *v11;

    v1 = *(ptr_u *)&g_14a922f88;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        sub_141017e80(a1, 0); return;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            sub_141017e80(a1, 0); return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a2) {
                if (v9 == NULL) {
                    sub_141017e80(a1, 0); return;
                }
                v11 = v9->f0x19_8 != 0 ? v9 : NULL;
                sub_141017e80(a1, v11); return;
            }
            if (v10 > a2) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        sub_141017e80(a1, 0); return;
    }
    v12 = v1->f0x14_32;
    if (v12 == 0) {
        sub_141017e80(a1, 0); return;
    }
    v13 = (void *)v1->f0x18_64;
    v14 = *(ptr_u *)&g_14ab83ec0;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v13 + v15);
        v9 = v14 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a2) goto continue_1425510d4;
        if (v9 == NULL) {
            sub_141017e80(a1, 0); return;
        }
        v11 = v9->f0x19_8 != 0 ? v9 : NULL;
        sub_141017e80(a1, v11); return;
    continue_1425510d4:
        v15 = v15 + 4;
    } while ((uint64_t)v12 << 2 != v15);
    sub_141017e80(a1, 0); return;
}
