#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142351d10.h"
#include "unsorted/14031f740.h"
#include "unsorted/142351940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14583d8f0.h"
#include "unsorted/145b82ca0.h"

void sub_142351d10(void)
{
    struct class_1461bc9d0 *v1;

    v1 = (struct class_1461bc9d0 *)sub_144d9c160(808);
    if (v1 != NULL) {
        ((struct class_1461b2890 *)((struct class_1461b2890 *)v1))->ctor();
        v1->vt = ((struct class_1461bc9d0_vtbl *)((void *)&g_1461bc9d0));
        sub_145b82ca0(((struct s_142397270_0 *)(((char *)((void *)v1)) + 128)));
        v1->f0x320_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 768) = v256(0, 0, 0, 0);
    }
    return;
}
