#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf1370.h"
#include "unsorted/14046a430.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/142ba8860.h"
#include "unsorted/144d9a260.h"

void sub_145cf1370(void)
{
    struct class_14633dd80 *v1;

    v1 = (struct class_14633dd80 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633dd80_vtbl *)((void *)&g_14633dd80));
    }
    return;
}
