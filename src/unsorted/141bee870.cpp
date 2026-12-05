#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bee870.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1457f33a0.h"

void class_1463d8fe0::dtor(uint64_t a2)
{
    void *v1, *v2;
    struct s_1452e2b10_0 *v3;

    this->vt = ((struct class_1463d8fe0_vtbl *)((void *)&g_1463d8fe0));
    v1 = (void *)this->f0x2e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x2e8_64 = 0;
        a2 = __clobbered_rdx;
    }
    v2 = (void *)this->f0x2e0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x2e0_64 = 0;
        a2 = __clobbered_rdx;
    }
    v3 = (struct s_1452e2b10_0 *)this->f0x318_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x310_16);
        a2 = __clobbered_rdx;
    }
    this->f0x318_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}
