#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a4fe10.h"
#include "unsorted/1418b7760.h"
#include "unsorted/141cf04b0.h"
#include "unsorted/142252320.h"
#include "unsorted/144d9a260.h"

void sub_145a4fe10(void)
{
    struct class_146195ed0 *v1;

    v1 = (struct class_146195ed0 *)sub_144d9c160(248);
    if (v1 != NULL) {
        ((struct class_146195ed0 *)(v1))->ctor();
    }
    return;
}

struct class_146195ed0 *class_146195ed0::ctor()
{
    ((struct class_146196030 *)((struct class_146196030 *)this))->ctor_2();
    this->vt = ((struct class_146195ed0_vtbl *)((void *)&g_146195ed0));
    this->f0xe8_64 = 0;
    this->f0xf0_16 = 0;
    return this;
}
