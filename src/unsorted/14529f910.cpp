#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14529f910.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"

void class_146209880__dtor(struct class_146209880 *self)
{
    struct s_1452e2b10_0 *v1;

    self->vt = ((struct class_146209880_vtbl *)((void *)&g_146209880));
    sub_140481790(self);
    v1 = (struct s_1452e2b10_0 *)self->f0x88_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, self->f0x80_16);
    }
    self->f0x88_64 = 0;
    self->vt = ((struct class_146209880_vtbl *)((void *)&g_146622e80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)self))->dtor(); return;
}
