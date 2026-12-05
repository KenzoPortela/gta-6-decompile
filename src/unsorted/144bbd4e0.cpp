#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bbd4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/140da3d50.h"
#include "unsorted/141d28d60.h"
#include "unsorted/1426f4850.h"
#include "unsorted/142b808e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/14529f910.h"

void sub_144bbd4e0(uint64_t a1, struct s_144bbd4e0_1 *a2, void *a3, uint128_t a4, uint8_t a5)
{
    struct class_1462b03e0 *v1;
    uint8_t local_118[224];

    if (a5 != 0) {
        sub_142b84920(a2);
        sub_142b84a70(a2->f0x9c_32);
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        sub_140b2cb00(0x6aa9e86f, 0, 0, 1.0f, 0);
        sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x8d54393f, 0xc39b8368, 1, 0, 0xc2c80000);
    }
    ((struct class_1462261a0 *)((struct class_1462261a0 *)local_118))->ctor(a1, a2, a3, (uint32_t)a4);
    sub_140da3d50(a2, ((struct class_14626b050 *)(local_118)));
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_118, 0);
    class_146209880__dtor((struct class_146209880 *)local_118);
    return;
}
