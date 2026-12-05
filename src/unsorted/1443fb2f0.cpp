#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fb2f0.h"
#include "unsorted/1405d1520.h"
#include "unsorted/1419130b0.h"
#include "unsorted/144d9a260.h"

void sub_1443fb2f0(void)
{
    struct class_1465fd210 *v1;

    v1 = (struct class_1465fd210 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465fd210 *)(v1))->ctor();
    }
    return;
}

void sub_1443fb320(uint64_t a1, struct class_1465fd210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fd210 *)(a2))->ctor(); return;
}

struct class_1465fd210 *class_1465fd210::ctor()
{
    ((struct class_1465fd150 *)((struct class_1465fd150 *)this))->ctor();
    this->vt = ((struct class_1465fd210_vtbl *)((void *)&g_1465fd210));
    this->f0x28_32 = 0;
    this->f0x2c_8 = 1;
    return this;
}
