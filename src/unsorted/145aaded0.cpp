#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aaded0.h"
#include "unsorted/142bea620.h"
#include "unsorted/144d9a260.h"

void sub_145aaded0(void)
{
    struct class_1463408c0 *v1;

    v1 = (struct class_1463408c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14633f1f0 *)((struct class_14633f1f0 *)v1))->ctor();
        v1->vt = ((struct class_1463408c0_vtbl *)((void *)&g_1463408c0));
    }
    return;
}

struct class_14633f1f0 *class_14633f1f0::ctor()
{
    this->vt = ((struct class_14633f1f0_vtbl *)((void *)&g_14633f1f0));
    this->f0x8_16 = 0;
    this->f0xa_8 = 0;
    this->f0xc_64 = 0;
    return this;
}
