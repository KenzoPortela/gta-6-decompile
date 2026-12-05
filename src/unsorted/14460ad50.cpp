#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460ad50.h"
#include "unsorted/140c993c0.h"
#include "unsorted/14460a120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14583d290.h"

void sub_14460ad50(void)
{
    struct class_14664d710 *v1;

    v1 = (struct class_14664d710 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146644060 *)((struct class_146644060 *)v1))->ctor();
        v1->vt = ((struct class_14664d710_vtbl *)((void *)&g_14664d710));
    }
    return;
}
