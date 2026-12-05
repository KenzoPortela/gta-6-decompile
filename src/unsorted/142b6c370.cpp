#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b6c370.h"
#include "unsorted/140001000.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140f975c0.h"
#include "unsorted/143064f90.h"
#include "unsorted/145726a50.h"
#include "unsorted/145a0dda0.h"
#include "unsorted/145a0ddc0.h"

void class_146333980::sub_142b6c370(struct s_1402f1740_32 *a2, struct s_140001550_33 *a3)
{
    uint32_t v1, v4, v5, v6, v9;
    struct s_142b6c370_32 *v2;
    void *v3, *v7;
    uint64_t v8;
    uint128_t local_48;

    sub_145726a50(this);
    v1 = this->f0xa8_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if (v1 != 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) goto L_142b6c3ce;
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0xa8_32 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
L_142b6c3ce:
    if (a3->f0x4_32 != 0) {
        v7 = ((char *)((void *)a3)) + 8;
        v8 = 0;
        do {
            local_48 = *(uint128_u *)v7;
            sub_143064f90(((struct s_140001550_33 *)(((char *)((void *)this)) + 888)), ((struct s_140007b80_0 *)(&local_48)));
            v8 = v8 + 1;
            v7 = ((char *)(v7)) + 16;
        } while (v8 < a3->f0x4_32);
    }
    this->f0x4b0_64 = 0;
    this->sub_145a0ddc0(a2->f0x9c_32);
    v9 = (uint32_t)sub_145a0dda0(a2->f0xf8_16);
    if (this->f0x48_32 != v9) {
        this->f0x48_32 = v9;
    }
    return;
}
