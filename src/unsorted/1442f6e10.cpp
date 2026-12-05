#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f6e10.h"
#include "unsorted/144d9a260.h"

void sub_1442f6e10(void)
{
    struct class_1465ca530 *v1;

    v1 = (struct class_1465ca530 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465ca530 *)(v1))->ctor();
    }
    return;
}

void sub_1442f6e40(uint64_t a1, struct class_1465ca530 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca530 *)(a2))->ctor(); return;
}

struct class_1465ca530 *class_1465ca530::ctor()
{
    this->vt = ((struct class_1465ca530_vtbl *)((void *)&g_1465ca530));
    this->f0x8_32 = 0;
    return this;
}
