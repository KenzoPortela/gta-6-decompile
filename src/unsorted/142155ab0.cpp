#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142155ab0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1409cfe30.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d078b0.h"

struct class_146728e60 *class_146728e60::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = (void *)&g_146728e60;
    sub_1409d0a30((void *)this + 224);
    this->vt = (void *)&g_1467288e0;
    sub_140bd82d0((void *)this + 208);
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
