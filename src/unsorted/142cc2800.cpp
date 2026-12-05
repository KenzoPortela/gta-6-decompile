#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc2800.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/142cc2770.h"
#include "unsorted/144f02c90.h"

void class_1463671a0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v9, v11, v12;
    struct s_142cc2800_32 *v2;
    void *v5, *v13;
    struct s_144f02e30_0 *v6;
    uint64_t v7, v8;
    struct s_142cc2800_33 *v10;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (this->f0xc_32 == 0) {
        return;
    }
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = sub_144f02e30(v6, 0);
    if (v7 == 0) {
        return;
    }
    v8 = 64;
    do {
        v9 = *(uint32_u *)(v7 + v8);
        if (v9 == 0x1ffff) goto continue_b13;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b13;
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            sub_140d91ee0(((struct s_1400016d0_33 *)(((char *)(v13)) + v11 * v10->f0x8_32)), this->f0xc_32, 0);
        }
    continue_b13:
        v8 = v8 + 192;
    } while (v8 != 3904);
    return;
}
