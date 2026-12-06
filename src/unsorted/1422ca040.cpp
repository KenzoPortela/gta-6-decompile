#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ca040.h"
#include "unsorted/140669c40.h"
#include "unsorted/14132b5d0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/1422c9f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_14630f060 *class_14619e0d0::vf0(uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = (void *)this - 360;
    v1->vt = (void *)&g_14619de90;
    *(ptr_u *)((void *)this - 352) = (void *)&g_14619e078;
    *(ptr_u *)((void *)this - 344) = (void *)&g_14619e088;
    *(ptr_u *)((void *)this - 336) = (void *)&g_14619e098;
    *(ptr_u *)((void *)this - 328) = (void *)&g_14619e0a8;
    *(ptr_u *)((void *)this - 320) = (void *)&g_14619e0b8;
    this->vt = (void *)&g_14619e0d0;
    sub_1419e9a40((void *)this + 8);
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 168);
    }
    return v1;
}
