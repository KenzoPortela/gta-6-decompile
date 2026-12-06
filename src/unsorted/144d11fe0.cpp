#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d11fe0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141ac9710.h"

struct class_14672fdc0 *class_14672fdc0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = (void *)&g_14672fdc0;
    this->f0x40_64 = (uint64_t)&g_146730fe0;
    v1 = *(ptr_u *)&g_14abcc310;
    v1->vt->vf12__purecall(v1, this->f0x58_64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
