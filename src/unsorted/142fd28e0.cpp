#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd28e0.h"
#include "unsorted/140ed0470.h"
#include "unsorted/140ed04b0.h"
#include "unsorted/144d9a260.h"

void sub_142fd28e0(void)
{
    struct class_1463b0980 *v1;

    v1 = (struct class_1463b0980 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463b0980 *)(v1))->ctor();
    }
    return;
}

void sub_142fd2910(uint64_t a1, struct class_1463b0980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b0980 *)(a2))->ctor(); return;
}

struct class_1463b0980 *class_1463b0980::ctor()
{
    ((struct class_1463b0810 *)((struct class_1463b0810 *)this))->ctor();
    this->vt = ((struct class_1463b0980_vtbl *)((void *)&g_1463b0980));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
