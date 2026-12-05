#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b0f0.h"
#include "unsorted/140c81290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458c60b0.h"

void sub_145a8b0f0(void)
{
    struct class_1464a5a20 *v1;

    v1 = (struct class_1464a5a20 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1464a5a20 *)(v1))->ctor();
    }
    return;
}

struct class_1464a5a20 *class_1464a5a20::ctor()
{
    ((struct class_1464a59c0 *)((struct class_1464a59c0 *)this))->ctor();
    this->vt = ((struct class_1464a5a20_vtbl *)((void *)&g_1464a5a20));
    return this;
}
