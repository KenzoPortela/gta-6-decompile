#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc6780.h"
#include "unsorted/140001000.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/14121f370.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"

int32_t class_146330ab0::vf28()
{
    struct s_141fc6780_32 *v1;
    struct s_141fc6780_33 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_141fc6780_32 *)this->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_141fc6780_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x223_8 = v2->f0x223_8 | 0x20;
        }
    }
    sub_144ecf9b0();
    return 0;
}
