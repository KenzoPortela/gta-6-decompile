#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cccae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/142ccca30.h"
#include "unsorted/1434651c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void class_146363050::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v8, v9, v10;
    struct s_142cccae0_32 *v2;
    void *v5;
    struct s_142cccae0_33 *v6;
    struct s_142cccae0_34 *v7;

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
    v6 = (struct s_142cccae0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142cccae0_34 *)sub_144eb7510(((struct s_14019bd30_0 *)(v6->f0x650_64)), 100);
    if (v7 == NULL) {
        return;
    }
    if (this->f0x8_8 == 1) {
        v7->f0x50e_8 = 1;
    }
    v8 = this->f0xc_32;
    if (v8 != 0) {
        sub_1434651c0(((struct s_1434651c0_0 *)(v7)), v8);
    }
    v9 = this->f0x10_32;
    if (v9 != 0) {
        v7->f0x19c_32 = v9;
    }
    v10 = this->f0x1c_32;
    if (v10 != 0) {
        v7->f0x410_32 = v10;
    }
    return;
}
