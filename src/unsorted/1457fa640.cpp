#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457fa640.h"
#include "unsorted/142251820.h"
#include "unsorted/142252320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457fa690.h"

void sub_1457fa640(void)
{
    struct class_146196260 *v1;

    v1 = (struct class_146196260 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146196260 *)(v1))->ctor();
    }
    return;
}

struct class_146196260 *class_146196260::ctor()
{
    ((struct class_1461961a0 *)((struct class_1461961a0 *)this))->ctor();
    this->vt = ((struct class_146196260_vtbl *)((void *)&g_146196260));
    return this;
}
