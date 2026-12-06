#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ae95f0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/14087f030.h"
#include "unsorted/14503d800.h"

void class_146637910::dtor()
{
    void *v1, *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;
    struct s_14503e5c0_0 *v5;

    this->vt = (void *)&g_146637910;
    v1 = (void *)(this->f0x30_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5); return;
    }
    return;
}
