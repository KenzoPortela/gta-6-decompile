#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d86ec0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1445ede70.h"
#include "unsorted/145af49f0.h"

struct class_146736300 *class_146736300::vf2(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146736300_vtbl *)((void *)&g_146736300));
    sub_145af4ac0(((char *)((void *)this)) + 152);
    ((struct class_14672a790 *)((struct class_14672a790 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
