#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142300f40.h"
#include "unsorted/144d9a260.h"

void sub_142300f40(void)
{
    struct class_1461a9110 *v1;

    v1 = (struct class_1461a9110 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461a9110 *)(v1))->ctor();
    }
    return;
}

void sub_142300f70(uint64_t a1, struct class_1461a9110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461a9110 *)(a2))->ctor(); return;
}

struct class_1461a9110 *class_1461a9110::ctor()
{
    this->f0xc_64 = 0x100000000;
    this->vt = ((struct class_1461a9110_vtbl *)((void *)&g_1461a9110));
    this->f0x14_32 = 0;
    this->f0x18_16 = 0;
    return this;
}
