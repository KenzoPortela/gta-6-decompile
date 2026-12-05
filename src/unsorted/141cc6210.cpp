#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc6210.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006a130.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140f0a5e0.h"
#include "unsorted/141cc6310.h"

void sub_141cc6210(struct class_1463ba0c0 *a1, uint32_t a2)
{
    struct s_141cc6210_32 *v1;
    struct s_141cc6210_33 *v2;
    struct s_141cc6210_34 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;

    if ((uint8_t)sub_1408fe640(a1, a2) == 0) {
        return;
    }
    v1 = (struct s_141cc6210_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 322) {
        return;
    }
    v2 = (struct s_141cc6210_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 4) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146330040 *)((struct class_146330040 *)v10))->ctor(((struct s_1400016d0_33 *)(a1)), 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
