#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467a780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/140668d50.h"
#include "unsorted/140f20360.h"
#include "unsorted/1434298d0.h"
#include "unsorted/1443628c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145bde4f0.h"

void class_14665f830::vf77(uint32_t a2, struct class_1461bf888 *a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    void *v1;
    struct class_1466d09d0 *v2;
    struct class_14633d7c0 *v3;
    struct s_14467a780_32 *v4;
    uint32_t v5, v6;

    v1 = (void *)a5;
    if ((uint8_t)sub_14342c850(a4, a2) != 0) {
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 624)), a3); return;
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v2 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v2 != NULL) {
                ((struct class_1466d09d0 *)(v2))->ctor();
                v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v3 != NULL) {
                    v3->f0x8_64 = 0x100000001;
                    v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v3->f0x10_64 = (uint64_t)v2;
                }
            } else {
                v3 = NULL;
            }
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v4 != NULL) {
                v5 = v4->f0x8_32;
                v4->f0x8_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = v4->f0xc_32;
                    v4->f0xc_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v2;
            *(ptr_u *)&g_14abcdcb0 = v3;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    if ((uint8_t)sub_1443628c0(a2, 0x623aad01) != 0) {
        if ((uint32_t)sub_1406694f0(this->f0x240_32) == 3) {
            *(uint32_u *)v1 = 0x9072a713;
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 624)), a3);
            this->f0x268_8 = this->f0x268_8 | 2;
        }
    }
    return;
}
