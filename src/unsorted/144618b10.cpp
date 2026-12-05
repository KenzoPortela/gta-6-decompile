#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618b10.h"
#include "unsorted/141d3d180.h"
#include "unsorted/14419c460.h"
#include "unsorted/1441a81f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145873b10.h"

void sub_144618b10(void)
{
    struct class_146648bb0 *v1;

    v1 = (struct class_146648bb0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146640800 *)((struct class_146640800 *)v1))->ctor();
        v1->vt = ((struct class_146648bb0_vtbl *)((void *)&g_146648bb0));
    }
    return;
}
