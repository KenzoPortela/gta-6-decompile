#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144617d30.h"
#include "unsorted/140b1f770.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/144279cb0.h"
#include "unsorted/144d9a260.h"

void sub_144617d30(void)
{
    struct class_146648c90 *v1;

    v1 = (struct class_146648c90 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1466415a0 *)((struct class_1466415a0 *)v1))->ctor();
        v1->vt = ((struct class_146648c90_vtbl *)((void *)&g_146648c90));
    }
    return;
}
