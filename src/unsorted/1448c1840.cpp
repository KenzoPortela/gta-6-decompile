#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c1840.h"
#include "unsorted/144d9a260.h"

void sub_1448c1840(void)
{
    struct class_146691fb8 *v1;

    v1 = (struct class_146691fb8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146691fb8 *)(v1))->ctor();
    }
    return;
}

void sub_1448c1870(uint64_t a1, struct class_146691fb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691fb8 *)(a2))->ctor(); return;
}

struct class_146691fb8 *class_146691fb8::ctor()
{
    this->vt = ((struct class_146691fb8_vtbl *)((void *)&g_146691fb8));
    this->f0x8_32 = 0;
    return this;
}
