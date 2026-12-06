#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb0840.h"
#include "unsorted/140049600.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/1426fcad0.h"
#include "unsorted/14529f910.h"

void sub_142cb0840(struct s_142cb0840_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_146234860 *)((struct class_146234860 *)local_d0))->ctor(a1->f0x0_64, a1->f0x8_64, 0);
    v1 = *(ptr_u *)&g_14ab7f658;
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}
