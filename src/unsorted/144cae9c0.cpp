#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cae9c0.h"
#include "unsorted/144892980.h"
#include "unsorted/144d9a260.h"

void sub_144cae9c0(void)
{
    struct class_14671fa30 *v1;

    v1 = (struct class_14671fa30 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14671fa30 *)(v1))->ctor();
    }
    return;
}

void sub_144cae9f0(uint64_t a1, struct class_14671fa30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671fa30 *)(a2))->ctor(); return;
}

struct class_14671fa30 *class_14671fa30::ctor()
{
    this->vt = ((struct class_14671fa30_vtbl *)((void *)&g_14671fa30));
    this->f0x8_32 = 0x3f800000;
    return this;
}
