#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360d340.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edb0d0.h"

void class_146477ff0__vf1_off1(struct s_14360d340_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_14360d340_32 *v1;
    struct s_14360d340_33 *v2;
    struct s_14360d340_34 *v3;
    void *v4;

    v1 = (struct s_14360d340_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14360d340_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14360d340_34 *)v2->f0x1888_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x2ab0_64;
            if (v4 != NULL) {
                VCALL(v4, 11)(v4, v3, a1->f0x10_32, 0); return;
            }
        }
    }
    return;
}
