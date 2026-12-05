#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e26db0.h"
#include "unsorted/140057650.h"
#include "unsorted/14151ffc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143e26db0(void)
{
    struct class_146559a70 *v1;

    v1 = (struct class_146559a70 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146559a70 *)(v1))->ctor();
    }
    return;
}

void sub_143e26de0(uint64_t a1, struct class_146559a70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559a70 *)(a2))->ctor(); return;
}

struct class_146559a70 *class_146559a70::ctor()
{
    this->vt = ((struct class_146559a70_vtbl *)((void *)&g_146559a70));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0;
    return this;
}

struct class_14659e650 *class_146559a70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c50e50));
}

void class_146559a70::vf3()
{
    struct class_146559a70 *v1;

    v1 = (struct class_146559a70 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559a70_vtbl *)((void *)&g_146559a70));
        v1->f0x8_64 = this->f0x8_64;
    }
    return;
}
