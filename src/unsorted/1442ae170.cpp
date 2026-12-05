#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ae170.h"
#include "unsorted/140004850.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1442adb00.h"
#include "unsorted/1442ae100.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145f06670.h"

void class_1465d9400::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442ae170_32 *v1;
    struct s_1442ae170_33 *v2;
    struct s_1442ae170_34 *v3;

    v1 = (struct s_1442ae170_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442ae170_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_1442ae170_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_1442ae170_34 *)sub_145f06670(((struct s_145f06670_0 *)(v2->f0x20_64)));
    if (v3 != NULL) {
        v3->f0x5c_32 = this->f0x18_32;
    }
    return;
}
