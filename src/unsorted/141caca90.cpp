#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141caca90.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140d761f0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/143546770.h"
#include "unsorted/143854460.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14529f340.h"

void sub_141caca90(struct class_146663950 *a1)
{
    struct s_141caca90_32 *v1;
    uint32_t v2, v4, v10, v11, v12;
    uint64_t v3;
    struct s_141caca90_33 *v5;
    struct s_141caca90_34 *v6;
    void *v7, *v15;
    struct s_141caca90_35 *v8;
    uint128_t v9;
    struct s_14529f360_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint64_t local_470;
    uint64_t local_440;
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_141caca90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144dd7540(v2);
    v4 = a1->f0x140_32;
    v5 = (struct s_141caca90_33 *)sub_140d761f0(v4);
    if (v5 == NULL) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x400000) {
        v6 = (struct s_141caca90_34 *)sub_144d9f7c0(v5->f0x9c_32);
        if (v6 != NULL && (v6->f0x173_8 & 0x10) != 0) {
            v7 = (void *)(v3 + 1358);
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xef;
            return;
        }
    }
    if ((*(uint8_t *)(v3 + 1383) & 6) != 0) {
        return;
    }
    v8 = (struct s_141caca90_35 *)sub_144d9f7c0(v2);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x14a0_32;
    }
    if ((uint8_t)sub_143856610(v1, ((struct s_14003d350_38 *)(sub_1450fb340(v4))), v9) != 0) {
        return;
    }
    if ((uint8_t)sub_143856f40(v1, ((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32)))) == 0) {
        return;
    }
    v10 = a1->f0x318_32;
    v11 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x140_32))) + 156);
    if (v10 != (uint32_t)*(int8_t *)(sub_144eb3780(v11) + 64)) {
        return;
    }
    v12 = v5->f0x9c_32;
    if (sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v12) + 1632))), 249) != 0) {
        return;
    }
    v13 = (struct s_14529f360_0 *)sub_144dd79f0(v12);
    if (v13 != NULL) {
        ((struct class_14666d4f0 *)((struct class_14666d4f0 *)&local_470))->ctor(v1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
        ((struct class_14641c458 *)(local_3a8))->sub_143548bf0(19, ((struct s_142d72d70_0 *)(&local_470)));
        sub_140f20540(v13, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        class_14641c458__dtor((struct class_14641c458 *)local_3a8);
        local_470 = (uint64_t)&g_14666d4f0;
        v14 = (struct s_1450cb0e0_0 *)local_440;
        if (v14 != NULL) {
            sub_1450cb0e0(v14, &local_440);
        }
    }
    v15 = (void *)(v3 + 1358);
    *(uint8_t *)v15 = *(uint8_t *)v15 | 0x10;
    if (a1->f0x470_8 == 0) {
        a1->f0x470_8 = 1;
    }
    return;
}
