#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc60a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140955a90.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/14296c5a0.h"
#include "unsorted/142cc6030.h"

void class_1463659d0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_142cc60a0_32 *v2;
    void *v5;
    struct s_142cc60a0_33 *v6;
    uint8_t v8, v9, v10, v11;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142cc60a0_33 *)sub_14100fa50(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((v6->f0x130_8 & 2) == 0) {
        return;
    }
    if (this->f0x9_8 != 0) {
        v7 = 2;
    } else if (this->f0xa_8 != 0) {
        v7 = 3;
    } else {
        v7 = this->f0x8_8 == 0 ? v6->f0x4c_32 : 1;
    }
    v8 = this->f0xb_8;
    v9 = v6->f0x50_8;
    if (this->f0xc_8 == 1) {
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = (uint8_t)sub_140955a90(((struct s_140955a90_0 *)(((char *)((void *)v6)) + 56)), 0, 0, 0);
        }
        sub_14296f1d0(v6, v7, (v10 | this->f0xd_8) & 1, v8); return;
    }
    if (v9 == 0) {
        v11 = 0;
    } else {
        v11 = (uint8_t)sub_140955a90(((struct s_140955a90_0 *)(((char *)((void *)v6)) + 56)), 0, 0, 0);
    }
    sub_14296eea0(v6, v7, (v11 | this->f0xd_8) & 1, v8, 0xbf800000);
    return;
}
