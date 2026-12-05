#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452c95c0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001b0b0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144faf710.h"

void class_1465e67d0::dtor()
{
    struct s_1452c95c0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v1 = (struct s_1452c95c0_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
