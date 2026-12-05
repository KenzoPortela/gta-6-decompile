#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c5a80.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448c5a80(void)
{
    struct class_146691040 *v1;

    v1 = (struct class_146691040 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146691040 *)(v1))->ctor();
    }
    return;
}

void sub_1448c5ab0(uint64_t a1, struct class_146691040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691040 *)(a2))->ctor(); return;
}

struct class_146691040 *class_146691040::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691040_vtbl *)((void *)&g_146691040));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_8 = 0;
    return this;
}
