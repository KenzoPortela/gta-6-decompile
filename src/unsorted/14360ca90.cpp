#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360ca90.h"
#include "unsorted/140007980.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1418eb270.h"
#include "unsorted/141941d10.h"
#include "unsorted/144621d10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/140057650.h"

void class_1464797f0__vf3(uint64_t a1, struct s_14360ca90_1 *a2, struct s_14360ca90_2 *a3)
{
    struct s_14360ca90_33 *v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_14360ca90_34 *v3;
    bool v7;
    void *v9, *v10;
    uint32_t local_28;
    uint8_t local_24[12];

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0) == 0) {
        return;
    }
    v1 = (struct s_14360ca90_33 *)sub_14360cbb0(*(uint64_u *)(a2->f0x20_64 + 128));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_146dd0aa8;
    *(uint32_u *)&local_24[8] = 0x3e800000;
    ((struct class_14659e650 *)(v2))->sub_141942a30(((void *)("fDefaultMinDuration")));
    ((struct class_14659e650 *)(v2))->sub_141942a30(((void *)("fDefaultMaxDuration")));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_24 = 0;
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
            local_28 = v1->f0x20_32;
            sub_144623d70(((struct class_146652e00 *)(v10)), &local_28, ((struct s_14001b020_1 *)(local_24)));
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v10)));
            a3->f0x68_8 = 1;
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void *sub_14360cbb0(uint64_t a1)
{
    struct s_14360cbb0_32 *v1;
    struct s_14360cbb0_33 *v2;
    struct s_14360cbb0_35 *v3;
    struct s_14360cbb0_36 *v4;
    uint32_t v5, v10;
    void *v6, *v8, *v11;
    uint64_t v7, v12;
    struct s_14360cbb0_34 *v9;

    v1 = (struct s_14360cbb0_32 *)sub_144f96a30(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14360cbb0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14360cbb0_35 *)v1->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = (struct s_14360cbb0_36 *)v3->f0x20_64;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v6)) + v7);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xe2ab3146)   != 0) {
                        return v8;
                    }
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b17:
            v4 = (struct s_14360cbb0_36 *)v4->f0x28_64;
        } while (v4 != NULL);
        return NULL;
    }
    v9 = (struct s_14360cbb0_34 *)v2->f0x20_64;
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b8;
        v11 = (void *)v9->f0x10_64;
        v12 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v11)) + v12);
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 0)(v8, 0xe2ab3146)   != 0) {
                    return v8;
                }
            }
            v12 = v12 + 8;
        } while ((uint64_t)v10 << 3 != v12);
    continue_b8:
        v9 = (struct s_14360cbb0_34 *)v9->f0x28_64;
    } while (v9 != NULL);
    return NULL;
}
