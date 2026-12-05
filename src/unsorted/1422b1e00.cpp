#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b1e00.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1401dd720.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/144d9a260.h"

void class_14619c180::class_14619c010__vf0_off1152(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x178_64;
    v2 = ((char *)((void *)this)) - 1152;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 295) & 0xfffffffffffffff0);
    }
    *(ptr_u *)v2 = (void *)&g_14619c0e0;
    this->vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)((struct class_146186550 *)v2))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}
