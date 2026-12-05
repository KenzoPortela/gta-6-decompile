#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142145ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140d35050.h"
#include "unsorted/1414a1c90.h"
#include "unsorted/1419db5c0.h"
#include "unsorted/1419db670.h"
#include "unsorted/141a5f680.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145305070.h"

void sub_142145ef0(struct s_142145ef0_0 *a1, struct s_142145ef0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v9, v10, v14, v15, v16, v18;
    struct s_142145ef0_32 *v3;
    uint8_t v6;
    struct s_142145ef0_33 *v8;
    uint32_t v11;
    struct s_142145ef0_35 *v12;
    struct s_142145ef0_34 *v13;
    bool v17;
    void *v19, *v20;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142145ef0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_58)));
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_58 = v4;
    *(uint64_u *)&local_58[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = sub_14526e340(((struct s_1404372d0_0 *)(local_58))) != 0;
    }
    v7 = sub_1414a1c90(v3, 1);
    if (v3 == NULL) {
        return;
    }
    if (v6 == 0 || (uint8_t)v7 == 0) {
        return;
    }
    v8 = (struct s_142145ef0_33 *)sub_144eb3780(v3->f0x9c_32);
    if (a3 == -2) {
        v9 = v8->f0x8_64;
        v10 = sub_144db6280(v9);
        v11 = 0;
        for (;;) {
            if ((uint32_t)v10 == v11) {
                return;
            }
            if (v11 == (uint32_t)(int8_t)v8->f0x40_8) goto continue_b25;
            v12 = (struct s_142145ef0_35 *)sub_145305110(v9, v11);
            if (v12 != NULL && (v12->f0x31_8 & 8) != 0) goto continue_b25;
            if (sub_144db6390(((char *)((void *)v8)) + 64, v11) == 0) break;
        continue_b25:
            v11 = v11 + 1;
        }
    } else {
        v9 = v8->f0x8_64;
        v11 = a3 + 1;
    }
    if ((int32_t)v11 >= (int32_t)sub_144db6280(v9)) {
        return;
    }
    if (sub_144db6390(((char *)((void *)v8)) + 64, v11) != 0) {
        return;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = v13->f0x20_64;
        v17 = v14 == v16;
        v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
        if (v14 == v16) {
            v13->f0x10_32 = v13->f0x10_32 + 1;
            v18 = v13->f0x28_64 + v15;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
            v19 = (void *)v13->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v20);
            }
            ((struct class_14666a670 *)((struct class_14666a670 *)v20))->ctor(v3, v11, 0x200000010);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v20)), 255, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v14 = v17 ? v14 : v16;
    }
    __trap("bp");
}
