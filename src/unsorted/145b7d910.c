#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7d910.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/1402a8130.h"
#include "unsorted/140551300.h"
#include "unsorted/1410d4ba0.h"
#include "unsorted/145b7da30.h"

void sub_145b7d910(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_145b7d910_32 *v3;
    void *v7;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1 + v1);
        if (v2 == 0x1ffff) goto continue_b7;
        v3 = *(ptr_u *)&g_14ab83d70;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) goto continue_b7;
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            sub_145b7d990(v7 + v4 * v3->f0x8_32, a3);
        }
    continue_b7:
        v1 = v1 + 4;
    } while ((uint32_t)a2 << 2 != v1);
    return;
}

void sub_145b7d990(struct s_145b7d990_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_145b7d990_32 *v2;
    void *v5;
    struct s_145b7d990_33 *v6;

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        sub_145b7da30(a1, 1, 0.0, (uint8_t)a2);
        sub_145b7da30(a1, 0, 0.0, (uint8_t)a2); return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_145b7da30(a1, 1, 0.0, (uint8_t)a2);
        sub_145b7da30(a1, 0, 0.0, (uint8_t)a2); return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_145b7d990_33 *)sub_1410d4cd0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x10_8 = v6->f0x10_8 | 4;
            }
        }
    }
    sub_145b7da30(a1, 1, 0.0, (uint8_t)a2);
    sub_145b7da30(a1, 0, 0.0, (uint8_t)a2); return;
}
