#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9ee70.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448d11e0.h"
#include "unsorted/144d9a260.h"

void sub_145a9ee70(void)
{
    struct class_14668dde0 *v1;

    v1 = (struct class_14668dde0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14668dde0 *)(v1))->ctor();
    }
    return;
}

struct class_14668dde0 *class_14668dde0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668dde0_vtbl *)((void *)&g_14668dde0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    return this;
}
