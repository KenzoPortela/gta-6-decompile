#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459693a0.h"
#include "unsorted/1422517c0.h"
#include "unsorted/142251820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457fa690.h"

void sub_1459693a0(void)
{
    struct class_146196620 *v1;

    v1 = (struct class_146196620 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146196620 *)(v1))->ctor();
    }
    return;
}

struct class_146196620 *class_146196620::ctor()
{
    ((struct class_1461961a0 *)((struct class_1461961a0 *)this))->ctor();
    this->vt = ((struct class_146196620_vtbl *)((void *)&g_146196620));
    return this;
}
