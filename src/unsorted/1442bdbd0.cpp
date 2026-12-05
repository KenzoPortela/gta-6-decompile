#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bdbd0.h"
#include "unsorted/1414dc4f0.h"
#include "unsorted/1414dc500.h"
#include "unsorted/141993520.h"
#include "unsorted/144d9a260.h"

void sub_1442bdbd0(void)
{
    struct class_1465d8168 *v1;

    v1 = (struct class_1465d8168 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_1465ce788 *)((struct class_1465ce788 *)v1))->ctor();
        v1->vt = ((struct class_1465d8168_vtbl *)((void *)&g_1465d8168));
        sub_141993520(((struct s_141993520_0 *)(((char *)((void *)v1)) + 24)));
    }
    return;
}
