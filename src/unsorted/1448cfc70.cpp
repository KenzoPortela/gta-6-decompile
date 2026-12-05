#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cfc70.h"
#include "unsorted/1448c6350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a56280.h"

void sub_1448cfc70(void)
{
    struct class_14668e340 *v1;

    v1 = (struct class_14668e340 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14668e340 *)(v1))->ctor();
    }
    return;
}

void sub_1448cfca0(uint64_t a1, struct class_14668e340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e340 *)(a2))->ctor(); return;
}

struct class_14668e340 *class_14668e340::ctor()
{
    ((struct class_146690ca0 *)((struct class_146690ca0 *)this))->ctor();
    this->vt = ((struct class_14668e340_vtbl *)((void *)&g_14668e340));
    this->f0x48_16 = 0;
    return this;
}
