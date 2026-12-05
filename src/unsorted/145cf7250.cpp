#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf7250.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142c20060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e6b00.h"

void sub_145cf7250(void)
{
    struct class_14634cdb0 *v1;

    v1 = (struct class_14634cdb0 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_146347e10 *)((struct class_146347e10 *)v1))->ctor();
        v1->vt = ((struct class_14634cdb0_vtbl *)((void *)&g_14634cdb0));
        sub_1457e6b00(((struct s_1402150f0_33 *)(((char *)((void *)v1)) + 208)));
    }
    return;
}
