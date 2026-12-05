#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c4300.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144e6d7e0.h"

void class_1465c7bd0::vf6()
{
    struct s_1420c4300_32 *v1;
    struct s_1420c4300_33 *v2;
    uint64_t v3;
    struct s_1400b25e0_0 *v4;

    v1 = (struct s_1420c4300_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c4300_33 *)v1->f0x10_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = sub_144e6ea40(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v3)));
            sub_1400b25e0(v4, 0x3675d22a0);
            sub_1400b25e0(v4, 0x38e2e41f9); return;
        }
    }
    return;
}
