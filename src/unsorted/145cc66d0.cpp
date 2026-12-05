#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc66d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1408e9490.h"
#include "unsorted/140fac220.h"
#include "unsorted/140fac2b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14522f810.h"
#include "unsorted/145245810.h"

int32_t class_1462a00a0::vf8()
{
    struct s_145cc66d0_32 *v1, *v3;
    uint32_t v2;
    struct s_145cc66d0_33 *v4;

    v1 = (struct s_145cc66d0_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145cc66d0_32 *)sub_144de6230(v2);
    if (v3 == NULL) {
        v4 = (struct s_145cc66d0_33 *)sub_1450da490(v2);
        if (v4 != NULL) {
            v1 = (struct s_145cc66d0_32 *)sub_140fac2b0(v4->f0x1348_32, v1);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
