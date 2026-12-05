#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d20aa0.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/142f01990.h"
#include "unsorted/144d9a260.h"

void sub_145d20aa0(void)
{
    struct class_1463acfb0 *v1;

    v1 = (struct class_1463acfb0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463acfb0_vtbl *)((void *)&g_1463acfb0));
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 36) = v256(0, 0, 0, 0);
    }
    return;
}
