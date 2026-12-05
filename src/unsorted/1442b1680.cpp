#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b1680.h"
#include "unsorted/1442b13c0.h"
#include "unsorted/1442b1430.h"
#include "unsorted/144d9a260.h"

void sub_1442b1680(void)
{
    struct class_1465d0600 *v1;

    v1 = (struct class_1465d0600 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465d0600 *)(v1))->ctor();
    }
    return;
}

void sub_1442b16b0(uint64_t a1, struct class_1465d0600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0600 *)(a2))->ctor(); return;
}

struct class_1465d0600 *class_1465d0600::ctor()
{
    ((struct class_1465d04e0 *)((struct class_1465d04e0 *)this))->ctor();
    this->vt = ((struct class_1465d0600_vtbl *)((void *)&g_1465d0600));
    this->f0x18_32 = 0;
    return this;
}
