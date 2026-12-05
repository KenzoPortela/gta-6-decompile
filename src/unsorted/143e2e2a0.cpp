#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2e2a0.h"
#include "unsorted/140057650.h"
#include "unsorted/14087a160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143e2e2a0(void)
{
    struct class_1465596c0 *v1;

    v1 = (struct class_1465596c0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465596c0 *)(v1))->ctor();
    }
    return;
}

void sub_143e2e2d0(uint64_t a1, struct class_1465596c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465596c0 *)(a2))->ctor(); return;
}

struct class_1465596c0 *class_1465596c0::ctor()
{
    this->vt = ((struct class_1465596c0_vtbl *)((void *)&g_1465596c0));
    this->f0x8_64 = 0x3f8000008451f94f;
    return this;
}

struct class_14659e650 *class_1465596c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c42b00));
}

void class_1465596c0::vf3()
{
    struct class_1465596c0 *v1;

    v1 = (struct class_1465596c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465596c0_vtbl *)((void *)&g_1465596c0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return;
}
