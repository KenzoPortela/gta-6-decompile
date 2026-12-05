#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae59e0.h"
#include "unsorted/142ae5770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145886140.h"

void sub_142ae59e0(void)
{
    struct class_146323d90 *v1;

    v1 = (struct class_146323d90 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146323d90 *)(v1))->ctor();
    }
    return;
}

void sub_142ae5a10(uint64_t a1, struct class_146323d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323d90 *)(a2))->ctor(); return;
}

struct class_146323d90 *class_146323d90::ctor()
{
    ((struct class_146323d10 *)((struct class_146323d10 *)this))->ctor();
    this->vt = ((struct class_146323d90_vtbl *)((void *)&g_146323d90));
    this->f0x18_32 = 1;
    this->f0x1c_16 = 257;
    return this;
}
