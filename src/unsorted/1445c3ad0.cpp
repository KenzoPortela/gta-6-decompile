#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c3ad0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141d08450.h"
#include "unsorted/1445bba60.h"
#include "unsorted/14587df60.h"

struct class_146638360 *class_146638348::vf0(uint32_t a2)
{
    struct class_146638360 *v1;
    struct class_14663bde0 *v2;

    v1 = (void *)this - 24;
    v1->vt = (void *)&g_146638358;
    *(ptr_u *)((void *)this - 8) = (void *)&g_146638320;
    this->vt = (void *)&g_146638348;
    ((struct class_146638360 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}
