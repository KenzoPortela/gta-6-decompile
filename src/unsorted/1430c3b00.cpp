#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c3b00.h"
#include "unsorted/140049600.h"
#include "unsorted/140070400.h"
#include "unsorted/1400c1070.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/14154bd30.h"
#include "unsorted/1416d5420.h"
#include "unsorted/141ba5b90.h"
#include "unsorted/141ba5db0.h"
#include "unsorted/141ba6050.h"
#include "unsorted/142d75890.h"
#include "unsorted/14462f100.h"
#include "unsorted/144f59270.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"

void sub_1430c3b00(struct class_1466503a0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    struct class_146659830 *v2;
    struct s_141ba5b90_0 *v3;
    struct class_146659830 *v4;
    uint32_t local_ec;
    uint8_t local_e8[176];

    v1 = ((uint64_t)(sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    sub_1416d5420(((void *)(v1)), 1, 1, 0);
    if (*(int8_t *)(a1->f0x950_64 + 176) < 0) {
        if (a2 == 0) {
            v2 = (struct class_146659830 *)sub_144631af0(300, 8);
        } else {
            v2 = (struct class_146659830 *)sub_1446310d0(a3, 0xffffffff, -1.0f, 0);
        }
        v3 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v1)));
        sub_14154c5a0(local_e8);
        sub_141ba6050(v3, *(uint32_u *)local_e8, 1);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xa49bbd43, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xb35aba83, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0x3ec3bb37, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xafce3373, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0x52ea8fa, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xb409b89d, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0x3363e579, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0x295d8f8, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xaf6f89c0, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xd1bd2d01, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xfb61fbb5, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0xb13045dc, 0);
        sub_14154c5a0(local_e8);
        sub_142d8e5f0(v3, *(uint32_u *)local_e8);
    } else {
        v2 = (struct class_146659830 *)sub_1446310d0(a3, 0xffffffff, -1.0f, 0);
        v3 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v1)));
        sub_14154c5a0(local_e8);
        sub_141ba6050(v3, *(uint32_u *)local_e8, 0);
        sub_14154c5a0(local_e8);
        sub_141ba5db0(v3, *(uint32_u *)local_e8, 0x8133de19, 1);
        sub_14154c5a0(local_e8);
        sub_142d8eaa0(v3, *(uint32_u *)local_e8, 0x12c7328);
        sub_14154c5a0(local_e8);
        sub_141ba5b90(v3, *(uint32_u *)local_e8, -1.0f);
        sub_14154c5a0(local_e8);
        sub_142d8e5f0(v3, *(uint32_u *)local_e8);
        sub_14154c5a0(local_e8);
        sub_142d8d680(v3, *(uint32_u *)local_e8);
        sub_14154c5a0(local_e8);
        sub_142d8d430(v3, *(uint32_u *)local_e8);
        sub_14154c5a0(local_e8);
        sub_142d8d550(v3, *(uint32_u *)local_e8, 0.0);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    *(ptr_u *)local_e8 = (void *)&g_146714550;
    *(uint32_u *)&local_e8[16] = 344;
    *(uint16_u *)&local_e8[160] = 0;
    *(ptr_u *)&local_e8[168] = v2;
    sub_14154c5a0(&local_ec);
    sub_142d8d1d0(v3, local_ec, local_e8);
    v4 = ((struct class_146659830 *)(*(ptr_u *)&local_e8[168]));
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    class_146209880__dtor((struct class_146209880 *)local_e8);
    return;
}
