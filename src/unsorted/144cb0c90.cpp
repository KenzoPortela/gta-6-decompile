#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0c90.h"
#include "unsorted/144cb0ae0.h"
#include "unsorted/144cb0b50.h"
#include "unsorted/144d9a260.h"

void sub_144cb0c90(void)
{
    struct class_14671ec98 *v1;

    v1 = (struct class_14671ec98 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671ec98 *)(v1))->ctor();
    }
    return;
}

void sub_144cb0cc0(uint64_t a1, struct class_14671ec98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ec98 *)(a2))->ctor(); return;
}

struct class_14671ec98 *class_14671ec98::ctor()
{
    ((struct class_14671ec28 *)((struct class_14671ec28 *)this))->ctor();
    this->vt = ((struct class_14671ec98_vtbl *)((void *)&g_14671ec98));
    this->f0x10_8 = 0;
    return this;
}
