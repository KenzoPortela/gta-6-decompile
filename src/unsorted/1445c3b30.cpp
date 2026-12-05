#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c3b30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140a57820.h"
#include "unsorted/141d08450.h"
#include "unsorted/1445bba60.h"
#include "unsorted/1445c3ad0.h"
#include "unsorted/14587df60.h"

void class_146638320::vf1(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_146638358;
    this->vt = ((struct class_146638320_vtbl *)((void *)&g_146638320));
    this->f0x8_64 = (uint64_t)&g_146638348;
    ((struct class_146638360 *)((struct class_146638360 *)v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    return;
}
