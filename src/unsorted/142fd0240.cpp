#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd0240.h"
#include "unsorted/1410a4260.h"
#include "unsorted/1410a42c0.h"
#include "unsorted/144d9a260.h"

void sub_142fd0240(void)
{
    struct class_1463b4320 *v1;

    v1 = (struct class_1463b4320 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463b4320 *)(v1))->ctor();
    }
    return;
}

void sub_142fd0270(uint64_t a1, struct class_1463b4320 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b4320 *)(a2))->ctor(); return;
}

struct class_1463b4320 *class_1463b4320::ctor()
{
    ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->ctor();
    this->vt = ((struct class_1463b4320_vtbl *)((void *)&g_1463b4320));
    this->f0x38_32 = 0;
    return this;
}
