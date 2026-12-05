#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e1050.h"
#include "unsorted/141223250.h"
#include "unsorted/141223280.h"
#include "unsorted/144396f90.h"
#include "unsorted/144d9a260.h"

void sub_1459e1050(void)
{
    struct class_1465ecc40 *v1;

    v1 = (struct class_1465ecc40 *)sub_144d9c160(400);
    if (v1 != NULL) {
        ((struct class_1465ecc40 *)(v1))->ctor();
    }
    return;
}

struct class_1465ecc40 *class_1465ecc40::ctor()
{
    ((struct class_1465ec970 *)((struct class_1465ec970 *)this))->ctor();
    this->vt = ((struct class_1465ecc40_vtbl *)((void *)&g_1465ecc40));
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    return this;
}
