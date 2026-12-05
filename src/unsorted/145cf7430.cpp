#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf7430.h"
#include "unsorted/1416b6940.h"
#include "unsorted/1416b6980.h"
#include "unsorted/142c27ea0.h"
#include "unsorted/144d9a260.h"

void sub_145cf7430(void)
{
    struct class_14634cba0 *v1;

    v1 = (struct class_14634cba0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146347150 *)((struct class_146347150 *)v1))->ctor();
        v1->vt = ((struct class_14634cba0_vtbl *)((void *)&g_14634cba0));
        *(uint128_u *)(((char *)((void *)v1)) + 144) = 0;
    }
    return;
}
