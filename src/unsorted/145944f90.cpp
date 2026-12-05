#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145944f90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1402bf8d0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1451889f0.h"

struct class_14663da30 *class_14663da30::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_14663da30::dtor()
{
    struct s_145944fc0_32 *v1;
    uint32_t v2;
    struct s_145189ef0_0 *v3;
    struct s_145189ef0_0 *v4;

    this->vt = ((struct class_14663da30_vtbl *)((void *)&g_14663da30));
    this->f0x18_64 = (uint64_t)&g_14663de28;
    v1 = (struct s_145944fc0_32 *)this->f0x120_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, ((uint64_t)(&g_14663de28)));
    }
    v3 = (struct s_145189ef0_0 *)this->f0x118_64;
    if (v3 != NULL) {
        sub_145189ef0(v3);
    }
    v4 = (struct s_145189ef0_0 *)this->f0x110_64;
    if (v4 != NULL) {
        sub_145189ef0(v4);
    }
    ((struct class_146635100 *)((struct class_146635100 *)this))->dtor(); return;
}
