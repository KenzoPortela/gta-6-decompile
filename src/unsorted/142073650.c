#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142073650.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/14023a120.h"
#include "unsorted/140250850.h"
#include "unsorted/140358c00.h"
#include "unsorted/140681530.h"
#include "unsorted/1406815b0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/1452f0710.h"

void sub_142073650(struct s_142073650_0 *a1)
{
    struct s_142073650_32 *v1;
    struct s_142073650_34 *v2;
    struct s_142073650_33 *v3;
    uint64_t v4, v5, v6;
    uint8_t v7;
    void *v8, *v9, *v10;

    if (a1->f0x1cc_16 < 2048) {
        return;
    }
    v1 = (struct s_142073650_32 *)sub_144de7c70(a1->f0x90_32);
    if (v1 != NULL) {
        if ((v1->f0xb0_8 & 0x20) != 0) {
            a1->f0x1cc_16 = 0xfffe;
            return;
        }
        v2 = (struct s_142073650_34 *)v1->f0x20_64;
        if (v2 != NULL && (v2->f0x53_8 & 0x10) != 0) {
            a1->f0x1cc_16 = 0xfffe;
            return;
        }
    }
    v3 = *(ptr_u *)&g_14924f9a0;
    if (v3->f0x30_32 != 2048) {
        v4 = 0x4fe96;
        v5 = 192;
        for (;;) {
            v6 = v3->f0x20_64 + v4;
            v7 = *(uint8_t *)v6;
            *(uint8_t *)v6 = v7 == 0 ? 1 : v7;
            if ((uint8_t)-v7 == 0) break;
            if (v5 == 2047) {
                a1->f0x1cc_16 = 0xfffe;
                return;
            }
            v4 = v4 + 1696;
            v5 = v5 + 1;
        }
        v3->f0x30_32 = v3->f0x30_32 + 1;
        v8 = (void *)(v3->f0x20_64 + (uint64_t)(uint16_t)v5 * 1696);
        sub_1406815b0(v8);
        v9 = v8 + 672;
        sub_1410d2390(v9, a1, v8);
        sub_1452f1170(v8 + 32, v9);
        sub_1452f1180(v8);
        *(uint32_u *)(v8 + 16) = 0;
        v10 = v8 + 1664;
        *(uint64_u *)v10 = *(uint64_u *)v10 | 0x140008000;
        a1->f0x1cc_16 = v5;
        sub_140681530(*(uint64_u *)&g_14924f9a0 + 32, v8); return;
    }
    a1->f0x1cc_16 = 0xfffe;
    return;
}
