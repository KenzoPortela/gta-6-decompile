#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb1200.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141d77e10.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1422210c0.h"
#include "unsorted/144d9a260.h"

void sub_142bb1200(void)
{
    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bde3e8))->ctor_18(); return;
}

void class_14658fe50::ctor_18()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14633cb50));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

struct class_14658fe50 *sub_142bb1260(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_18();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
