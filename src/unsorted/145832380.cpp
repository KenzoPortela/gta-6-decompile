#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145832380.h"
#include "unsorted/1412790a0.h"
#include "unsorted/141279100.h"
#include "unsorted/141e297a0.h"
#include "unsorted/141e32360.h"
#include "unsorted/144d9a260.h"

void sub_145832380(void)
{
    struct class_14634d970 *v1;

    v1 = (struct class_14634d970 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14634d970 *)(v1))->ctor_2();
    }
    return;
}

struct class_14634d970 *class_14634d970::ctor_2()
{
    this->vt = ((struct class_14634d970_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0;
    sub_141279100(this, 0, 4);
    this->vt = ((struct class_14634d970_vtbl *)((void *)&g_14634d970));
    return this;
}
