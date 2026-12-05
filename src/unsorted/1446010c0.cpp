#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446010c0.h"
#include "unsorted/141a44f30.h"
#include "unsorted/141d31380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458582c0.h"

void sub_1446010c0(void)
{
    struct class_14664fff0 *v1;

    v1 = (struct class_14664fff0 *)sub_144d9c160(368);
    if (v1 != NULL) {
        ((struct class_146647120 *)((struct class_146647120 *)v1))->ctor();
        v1->vt = ((struct class_14664fff0_vtbl *)((void *)&g_14664fff0));
    }
    return;
}
