#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b240.h"
#include "unsorted/1418e6d80.h"
#include "unsorted/1418e6db0.h"
#include "unsorted/1443971b0.h"
#include "unsorted/144d9a260.h"

void sub_145a8b240(void)
{
    struct class_1465ecbe0 *v1;

    v1 = (struct class_1465ecbe0 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_1465ecbe0 *)(v1))->ctor();
    }
    return;
}

struct class_1465ecbe0 *class_1465ecbe0::ctor()
{
    ((struct class_1465ecbb0 *)((struct class_1465ecbb0 *)this))->ctor();
    this->vt = ((struct class_1465ecbe0_vtbl *)((void *)&g_1465ecbe0));
    return this;
}
