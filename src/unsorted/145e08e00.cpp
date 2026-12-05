#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e08e00.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141cb75a0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14523f8e0.h"

void class_1465c89f0::vf4()
{
    struct s_145e08e00_32 *v1;
    struct s_145e08e00_33 *v2;
    uint32_t v3, v4, v6;
    struct s_145e08e00_35 *v5;

    if (sub_14523f8e0(((void *)(this->f0x10_64))) == 0) {
        return;
    }
    v1 = (struct s_145e08e00_32 *)sub_14523f8e0(((void *)(this->f0x10_64)));
    if ((uint8_t)VCALL(v1, 0)(v1, 0xa2e57123)   == 0) {
        return;
    }
    v2 = (struct s_145e08e00_33 *)sub_1401bcfe0(v1);
    v3 = v2->f0x224_32;
    this->f0x30_8 = v3 != 0;
    this->f0x31_8 = v2->f0x1d4_32 != 0;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v5 = (struct s_145e08e00_35 *)sub_144dd7540(v4);
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
        if (((uint8_t)v6 & 2) == 0) {
            v5->f0x14_32 = v6 | 2;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 33); return;
            }
        }
    }
    return;
}
