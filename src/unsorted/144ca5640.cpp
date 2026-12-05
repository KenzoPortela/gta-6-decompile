#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca5640.h"
#include "unsorted/144d9a260.h"

void sub_144ca5640(void)
{
    struct class_14671d180 *v1;

    v1 = (struct class_14671d180 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14671d180 *)(v1))->ctor();
    }
    return;
}

void sub_144ca5670(uint64_t a1, struct class_14671d180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d180 *)(a2))->ctor(); return;
}

struct class_14671d180 *class_14671d180::ctor()
{
    this->vt = ((struct class_14671d180_vtbl *)((void *)&g_14671d180));
    this->f0x8_64 = 0xbf800000bf800000;
    return this;
}
