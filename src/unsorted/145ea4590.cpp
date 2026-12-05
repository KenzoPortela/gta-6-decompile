#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea4590.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141b20cc0.h"

struct class_146732990 *class_146732990::vf2(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146732990_vtbl *)((void *)&g_146732990));
    sub_140bd82d0(((char *)((void *)this)) + 240);
    sub_140bd82d0(((char *)((void *)this)) + 232);
    sub_140bd82d0(((char *)((void *)this)) + 224);
    sub_140bd82d0(((char *)((void *)this)) + 216);
    this->vt = ((struct class_146732990_vtbl *)((void *)&g_1467288e0));
    sub_140bd82d0(((char *)((void *)this)) + 208);
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
