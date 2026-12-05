#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e583a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1402bf8d0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1451889f0.h"

struct class_14663f010 *class_14663f010::deleting_dtor(uint32_t a2)
{
    struct s_145189ef0_0 *v1;
    void *v2;

    this->vt = ((struct class_14663f010_vtbl *)((void *)&g_14663f010));
    this->f0x18_64 = (uint64_t)&g_14663f3d0;
    v1 = (struct s_145189ef0_0 *)this->f0xd8_64;
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    ((struct class_146636050 *)((struct class_146636050 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
