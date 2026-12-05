#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141653b90.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140486630.h"
#include "unsorted/140557b60.h"
#include "unsorted/140e28840.h"
#include "unsorted/141307ff0.h"
#include "unsorted/14148cb80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145515410.h"
#include "unsorted/145bbbe70.h"

struct class_1466ff390 *class_1466ff390::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466ff390::dtor()
{
    void *v1;
    struct s_145bbbe70_0 *v2;
    struct s_141653bc0_32 *v3;

    this->vt = ((struct class_1466ff390_vtbl *)((void *)&g_1466ff390));
    v1 = (void *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_145bbbe70_0 *)this->f0xa0_64;
    if (v2 != NULL) {
        sub_145bbbe70(v2);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v3, v2);
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v2);
        }
    }
    this->f0xa0_64 = 0;
    if (this->f0xac_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 172);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
