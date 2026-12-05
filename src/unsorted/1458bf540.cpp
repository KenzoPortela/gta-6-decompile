#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bf540.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/141621e80.h"
#include "unsorted/141622030.h"
#include "unsorted/141bd63b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14513cab0.h"

uint64_t class_14662faf0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1458bf540_32 *v1;
    struct class_14662a5e0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2d158)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2d150));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662a5e0 *)sub_141bd63b0();
        if (v2 != NULL) {
            ((struct class_14662a5e0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d158)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d158)));
    return (uint64_t)v2;
}

struct class_14662a5e0 *class_14662a5e0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662a5e0_vtbl *)((void *)&g_14662a5e0));
    this->f0x6e_8 = this->f0x6e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    return this;
}
