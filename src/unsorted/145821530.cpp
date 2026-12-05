#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145821530.h"
#include "unsorted/140006410.h"
#include "unsorted/140048b50.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406af050.h"
#include "unsorted/144037ae0.h"
#include "unsorted/1453896f0.h"

struct class_146568c90 *class_146568c90::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146568c90::dtor()
{
    struct s_140048b50_0 *v1;

    this->vt = ((struct class_146568c90_vtbl *)((void *)&g_146568c90));
    v1 = (struct s_140048b50_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140048b50(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
