#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccd390.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1418532d0.h"
#include "unsorted/142ccd310.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1457617d0.h"

uint64_t class_14634fbc0::vf20(struct s_14055b390_1 *a2)
{
    struct s_142ccd390_32 *v1;
    struct s_142ccd390_33 *v2;
    struct s_1450caf90_0 *v3;
    uint8_t v4;
    uint32_t v5;
    struct s_142ccd390_34 *v6;
    uint64_t v7, v8, v9, v11;
    bool v10;
    void *v12, *v13;
    uint8_t local_28[16];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142ccd390_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_1450caf90_0 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x24_8;
    if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v5 = this->f0x20_32;
    }
    *(uint32_u *)local_28 = 1;
    *(uint32_u *)&local_28[4] = v5;
    *(uint32_u *)&local_28[8] = 0;
    *(uint8_t *)&local_28[12] = v4 ^ 1;
    *(uint16_u *)&local_28[13] = 0;
    *(uint8_t *)&local_28[15] = 0;
    sub_1457617d0(v3, ((struct s_1457617d0_1 *)(local_28)));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v13))->ctor(v3, 2, 0);
            return (uint64_t)v13;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
