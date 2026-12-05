#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142beabb0.h"
#include "unsorted/140057650.h"
#include "unsorted/141430b30.h"
#include "unsorted/141905970.h"
#include "unsorted/144d9a260.h"

struct class_14633ed90 *class_14633ed90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14633ed90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c9428));
}

void class_14633ed90::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14633ed90_vtbl *)((void *)&g_14633ed90));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
