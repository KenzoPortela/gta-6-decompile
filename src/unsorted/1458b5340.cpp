#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b5340.h"
#include "unsorted/140049600.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1402150f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_14624a320 *class_14624a320::vf1()
{
    struct class_14624a320 *v1;

    v1 = (struct class_14624a320 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14624a320 *)(v1))->ctor_2(((struct s_1402150f0_33 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

struct class_14624a320 *class_14624a320::ctor_2(struct s_1402150f0_33 *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xa0_32 = 0;
    this->f0x10_32 = 671;
    this->vt = ((struct class_14624a320_vtbl *)((void *)&g_14624a320));
    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_64 = a2->f0x4_64;
    return this;
}
