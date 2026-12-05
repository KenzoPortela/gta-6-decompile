#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145983740.h"
#include "unsorted/14195c250.h"
#include "unsorted/141c8dd50.h"
#include "unsorted/144616e00.h"
#include "unsorted/144619730.h"
#include "unsorted/1457a1d50.h"
#include "unsorted/145813bd0.h"

void sub_145983740(uint64_t a1, struct class_146648ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648ac0 *)(a2))->ctor(); return;
}

struct class_146648ac0 *class_146648ac0::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146648ac0_vtbl *)((void *)&g_146648ac0));
    ((struct class_146641930 *)((struct class_146641930 *)((uint64_t)this + 48)))->ctor();
    sub_141c8dd50(((char *)((void *)this)) + 96);
    return this;
}
