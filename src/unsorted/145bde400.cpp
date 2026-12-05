#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bde400.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14571f590.h"
#include "unsorted/145bde4f0.h"

void sub_145bde400(void)
{
    struct class_1463d1950 *v1;
    struct class_14633d7c0 *v2;
    struct s_145bde400_32 *v3;
    uint32_t v4, v5;

    v1 = (struct class_1463d1950 *)sub_144f97130(80);
    if (v1 == NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v2 = NULL;
    } else {
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1466d09d0 *)((struct class_1466d09d0 *)v1))->ctor();
        v1->vt = ((struct class_1463d1950_vtbl *)((void *)&g_1463d1950));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(ptr_u *)&g_14abcdca8 = v1;
    *(ptr_u *)&g_14abcdcb0 = v2;
    *(uint8_t *)&g_14abcdc80 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88))); return;
}
