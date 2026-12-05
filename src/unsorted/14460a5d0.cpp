#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460a5d0.h"
#include "unsorted/1407e9840.h"
#include "unsorted/14460a120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14583d290.h"

void sub_14460a5d0(void)
{
    struct class_14664d950 *v1;

    v1 = (struct class_14664d950 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146644060 *)((struct class_146644060 *)v1))->ctor();
        v1->vt = ((struct class_14664d950_vtbl *)((void *)&g_14664d950));
    }
    return;
}
