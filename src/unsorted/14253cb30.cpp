#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14253cb30.h"
#include "unsorted/140049600.h"
#include "unsorted/141c699a0.h"
#include "unsorted/14529f910.h"

void sub_14253cb30(struct s_14253cb30_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_146236be0 *)((struct class_146236be0 *)local_d8))->ctor(((struct s_14003d350_38 *)(a1->f0x0_64)), ((struct s_14003d350_38 *)(a1->f0x8_64)), *(uint32_u *)(a1->f0x10_64 + 32));
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    class_146209880__dtor((struct class_146209880 *)local_d8);
    return;
}
