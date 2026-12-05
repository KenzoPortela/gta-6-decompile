#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145794740.h"
#include "unsorted/141307ff0.h"
#include "unsorted/14148cb80.h"
#include "unsorted/14148d010.h"
#include "unsorted/141653d20.h"
#include "unsorted/144d9a260.h"

struct class_1466ff250 *class_1466ff250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466ff250::dtor()
{
    this->vt = ((struct class_1466ff250_vtbl *)((void *)&g_1466ff250));
    if (this->f0x28_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 40);
    }
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->dtor(); return;
}
