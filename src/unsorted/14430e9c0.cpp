#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430e9c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402d95b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457dd010.h"

void sub_14430e9c0(void)
{
    struct class_1465d3c30 *v1;

    v1 = (struct class_1465d3c30 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14647d050 *)((struct class_14647d050 *)v1))->ctor();
        v1->vt = ((struct class_1465d3c30_vtbl *)((void *)&g_1465d3c30));
        v1->f0x48_32 = 0;
    }
    return;
}
