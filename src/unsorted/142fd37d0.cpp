#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd37d0.h"
#include "unsorted/140ed0470.h"
#include "unsorted/140ed04b0.h"
#include "unsorted/144d9a260.h"

void sub_142fd37d0(void)
{
    struct class_1463b0840 *v1;

    v1 = (struct class_1463b0840 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463b0840 *)(v1))->ctor();
    }
    return;
}

void sub_142fd3800(uint64_t a1, struct class_1463b0840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b0840 *)(a2))->ctor(); return;
}

struct class_1463b0840 *class_1463b0840::ctor()
{
    ((struct class_1463b0810 *)((struct class_1463b0810 *)this))->ctor();
    this->vt = ((struct class_1463b0840_vtbl *)((void *)&g_1463b0840));
    this->f0x18_32 = 0;
    return this;
}
