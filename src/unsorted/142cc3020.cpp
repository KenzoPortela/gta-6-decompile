#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc3020.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142cc2fb0.h"
#include "unsorted/142cc3120.h"
#include "unsorted/1434544e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void class_146366d20::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc3020_32 *v2;
    void *v5, *v8;
    uint8_t v6, v7;
    struct s_142cc3020_33 *v9;
    struct s_143457d70_0 *v10;
    uint8_t local_48[10];
    uint8_t local_38[32];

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
    v6 = this->f0x8_8;
    v7 = this->f0x9_8;
    v8 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v9 = (struct s_142cc3020_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 != NULL) {
        v10 = (struct s_143457d70_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v9->f0x650_64)), 361);
        if (v10 != NULL) {
            sub_143457d70(v10, v7, v6); return;
        }
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_142cc3120;
    *(ptr_u *)local_48 = v8;
    *(uint8_t *)&local_48[8] = v6;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(uint8_t *)&local_48[9] = v7;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}
