#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993130.h"
#include "unsorted/140ee7c20.h"
#include "unsorted/1417386c0.h"
#include "unsorted/142cb1410.h"
#include "unsorted/144d9a260.h"

void sub_145993130(void)
{
    struct class_146353b30 *v1;

    v1 = (struct class_146353b30 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_146353b30 *)(v1))->ctor();
    }
    return;
}

struct class_146353b30 *class_146353b30::ctor()
{
    ((struct class_146353ac0 *)((struct class_146353ac0 *)this))->ctor();
    this->vt = ((struct class_146353b30_vtbl *)((void *)&g_146353b30));
    this->f0x80_8 = 0;
    return this;
}
