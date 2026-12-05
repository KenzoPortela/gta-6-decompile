#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca33a0.h"
#include "unsorted/140049600.h"
#include "unsorted/141c9d4c0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145cc9da0.h"

void sub_141ca33a0(uint32_t a1)
{
    uint32_t v1, v2;
    struct class_1462b03e0 *v3;
    uint8_t local_b0[168];

    v1 = *(uint32_u *)&g_147bd1c98;
    v2 = ~a1 & v1;
    if (v2 != v1) {
        *(uint32_u *)&g_147bd1c98 = v2;
        ((struct class_146257900 *)((struct class_146257900 *)local_b0))->ctor(0, 0);
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v3->vt->vf1(v3, local_b0, 0);
        class_146209880__dtor((struct class_146209880 *)local_b0);
    }
    return;
}
