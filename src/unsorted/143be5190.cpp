#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be5190.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140adf130.h"
#include "unsorted/1413b7360.h"
#include "unsorted/1427043d0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/14529f910.h"

void sub_143be5190(struct s_143be5190_0 *a1, struct s_1413b7360_1 *a2, uint8_t a3)
{
    uint64_t v1, v5;
    struct class_1462b03e0 *v2;
    uint8_t v3;
    uint32_t v4;
    uint32_t local_f8;

    if (((a2 == NULL) | ((a3 & 2) == 0)) == 0) {
        sub_1413b7360(a1, a2, (uint8_t)(((*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 3) << 1) + 1), 0xffc528e4);
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((a1->f0x205_8 & 2) != 0) {
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146246900 *)((struct class_146246900 *)&local_f8))->ctor(((struct s_14003d350_38 *)(((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1 ? v1 : 0)), a2, 0);
        v2->vt->vf1(v2, &local_f8, 0);
        class_146209880__dtor((struct class_146209880 *)&local_f8);
    }
    v3 = *(uint8_t *)(v1 + 48);
    if ((uint8_t)sub_144dd12a0(v3, *(uint32_u *)(v1 + 156), &local_f8) != 0) {
        v4 = local_f8;
        v5 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 16) + ((uint64_t)(v4 >> 5) << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    }
    return;
}
