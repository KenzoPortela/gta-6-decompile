#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bd710.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448bd710(void)
{
    struct class_146692640 *v1;

    v1 = (struct class_146692640 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146692640 *)(v1))->ctor();
    }
    return;
}

void sub_1448bd740(uint64_t a1, struct class_146692640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692640 *)(a2))->ctor(); return;
}

struct class_146692640 *class_146692640::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692640_vtbl *)((void *)&g_146692640));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0x41700000;
    return this;
}
