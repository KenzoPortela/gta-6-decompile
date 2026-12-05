#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426459a0.h"
#include "unsorted/1412dd070.h"
#include "unsorted/141d1c110.h"
#include "unsorted/142645a40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145544830.h"

void sub_1426459a0(void)
{
    struct class_14665a2d0 *v1;

    v1 = (struct class_14665a2d0 *)sub_144d9c160(416);
    if (v1 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)v1))->ctor();
        v1->vt = ((struct class_14665a2d0_vtbl *)((void *)&g_14665a2d0));
        v1->f0xc8_32 = 0;
        sub_142645a40(((struct s_14036c0e0_0 *)(((char *)((void *)v1)) + 208)));
    }
    return;
}
