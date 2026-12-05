#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ae060.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/14002dec0.h"
#include "unsorted/141777370.h"
#include "unsorted/1442adb00.h"
#include "unsorted/1442adff0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145f06670.h"

void class_1465d9440::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442ae060_32 *v1;
    struct s_1442ae060_33 *v2;
    struct s_1442ae060_34 *v3;
    struct s_141777370_1 *v4;
    uint32_t v5, v6, v7, v8;
    uint32_t local_1c;

    v1 = (struct s_1442ae060_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442ae060_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_1442ae060_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_1442ae060_34 *)sub_145f06670(((struct s_145f06670_0 *)(v2->f0x20_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141777370_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v4 == NULL) {
        v5 = this->f0x18_32;
        v6 = v5;
    } else {
        sub_141777370(&local_1c, v4);
        v7 = local_1c;
        v8 = this->f0x18_32;
        v5 = v7 == 0 ? v8 : v7;
        v6 = v8;
    }
    v3->f0x5c_32 = v5 != 0 ? v5 : v6;
    return;
}
