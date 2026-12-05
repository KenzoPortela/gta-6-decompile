#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141653c60.h"
#include "unsorted/140c41c40.h"
#include "unsorted/141307ff0.h"
#include "unsorted/14148cb80.h"
#include "unsorted/14148d350.h"
#include "unsorted/141653d20.h"
#include "unsorted/144d9a260.h"

struct class_1466ff1b0 *class_1466ff1b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1466ff2f0 *sub_141653c90(struct class_1466ff2f0 *a1, uint32_t a2)
{
    ((struct class_1466ff2f0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_1466ff1b0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466ff1b0_vtbl *)((void *)&g_1466ff1b0));
    if (this->f0x110_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 272);
    }
    v1 = (void *)this->f0xa0_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 136)));
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->dtor(); return;
}
