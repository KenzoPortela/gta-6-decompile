#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142afc330.h"
#include "unsorted/140049600.h"
#include "unsorted/14270b4d0.h"
#include "unsorted/142ace170.h"
#include "unsorted/14529f910.h"

void sub_142afc330(uint32_t a1)
{
    uint64_t v1;
    struct class_1462b03e0 *v2;
    uint8_t local_c0[176];

    v1 = sub_142ace170(a1);
    if (v1 != 0 && *(uint8_t *)v1 == 0) {
        *(uint8_t *)v1 = 1;
        ((struct class_146258650 *)((struct class_146258650 *)local_c0))->ctor(0, a1, 1);
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2->vt->vf1(v2, local_c0, 0, 1);
        class_146209880__dtor((struct class_146209880 *)local_c0);
    }
    return;
}
