#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142344a20.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/142344970.h"
#include "unsorted/144d9a260.h"

struct class_1461a9ca0 *class_1461bd918::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)this - 40;
    v1->vt = (void *)&g_1461bd840;
    *(ptr_u *)((void *)this - 32) = (void *)&g_1461bd8d8;
    *(ptr_u *)((void *)this - 24) = (void *)&g_1461bd8e8;
    *(ptr_u *)((void *)this - 16) = (void *)&g_1461bd8f8;
    *(ptr_u *)((void *)this - 8) = (void *)&g_1461bd908;
    this->vt = (void *)&g_1461bd918;
    sub_1403c9020((void *)this + 24);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 80);
    }
    return v1;
}
