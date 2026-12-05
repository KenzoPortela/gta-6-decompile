#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc1860.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141aadb90.h"
#include "unsorted/142cc1800.h"
#include "unsorted/142cc1930.h"
#include "unsorted/144da10f0.h"

void class_146367720::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_142cc1860_32 *v2;
    void *v5;
    struct s_142cc1860_33 *v6;
    uint64_t v7;
    uint8_t local_38[12];
    uint8_t local_28[32];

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
    v6 = (struct s_142cc1860_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_141aadbe0(((struct s_14019bd30_0 *)(v6->f0x650_64)));
    }
    v8 = this->f0xc_32;
    *(uint64_u *)local_38 = v7;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142cc1930;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_38[8] = v8;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}
