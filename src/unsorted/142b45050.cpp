#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b45050.h"
#include "unsorted/142b44a00.h"
#include "unsorted/144d9a260.h"

void sub_142b45050(void)
{
    struct class_146333730 *v1;

    v1 = (struct class_146333730 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_146333730 *)(v1))->ctor();
    }
    return;
}

void sub_142b45080(uint64_t a1, struct class_146333730 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333730 *)(a2))->ctor(); return;
}

struct class_146333730 *class_146333730::ctor()
{
    ((struct class_1463336b0 *)((struct class_1463336b0 *)this))->ctor();
    this->vt = ((struct class_146333730_vtbl *)((void *)&g_146333730));
    this->f0x68_64 = 0xbf8000003e4ccccd;
    this->f0x70_32 = 0;
    return this;
}
