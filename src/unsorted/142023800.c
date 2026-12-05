#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142023800.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003a110.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140b7da00.h"
#include "unsorted/141729080.h"
#include "unsorted/141729450.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144fe0120.h"

void sub_142023800(void *a1, struct s_142023800_1 *a2)
{
    void *v1, *v8;
    struct s_142023800_33 *v2;
    uint32_t v3, v11;
    uint64_t v4, v9;
    struct s_142023800_34 *v5;
    struct s_144ef62d0_0 *v6;
    struct s_144ef62d0_0 *v7;
    struct s_142023800_35 *v10;
    uint8_t local_c8[48];
    uint8_t local_98[88];

    v1 = a1 + 0x3be4;
    sub_144dc4620(v1, a2->f0x9c_32);
    if (*(uint8_t *)&g_149e39e51 != 1) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_141729450(v2, a2, local_98, 10, 0);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(local_c8 + (v4 << 3) + 48);
            if (v5 == NULL) goto continue_b8;
            v6 = (struct s_144ef62d0_0 *)sub_144e59150(v5->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v6, 0) == 0) {
                sub_144dc4620(v1, v5->f0x9c_32);
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    v7 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v7, 0) != 0) {
        return;
    }
    if (v2->f0x8_32 == 0) {
        return;
    }
    v8 = (void *)v2 + 24;
    v9 = 0;
    do {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) goto continue_b14;
        if ((uint8_t)sub_144fe0120(a2, v10, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            sub_144dc4620(v1, v10->f0x9c_32);
        }
    continue_b14:
        v11 = v2->f0x8_32;
        v9 = v9 + 1;
        v8 = v8 + 16;
    } while (v9 < (v11 > 63 ? 64 : v11));
    return;
}
