#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a15400.h"
#include "unsorted/1413e0dc0.h"
#include "unsorted/1416a9670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14573bc70.h"
#include "unsorted/1459f1c50.h"

void sub_145a15400(void)
{
    struct class_146393690 *v1;

    v1 = (struct class_146393690 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146393690 *)(v1))->ctor_3();
    }
    return;
}

struct class_146393690 *class_146393690::ctor_3()
{
    this->vt = ((struct class_146393690_vtbl *)((void *)&g_146393690));
    sub_14573bc70(((char *)((void *)this)) + 8);
    sub_1459f5320(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}
