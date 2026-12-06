#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438f9c80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1450bb4a0.h"

uint64_t class_14651c380::vf81()
{
    uint32_t v1;
    struct s_1438f9c80_32 *v2;

    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2) {
        v2 = (struct s_1438f9c80_32 *)(uint64_t)v1;
    } else {
        v2 = (struct s_1438f9c80_32 *)this->f0x48_64;
        if (((v2 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
            v2 = (struct s_1438f9c80_32 *)sub_1450bb780(v2->f0x9c_32);
            if (v2 != NULL) {
                return VCALL(v2, 16)(v2, this);
            }
        }
    }
    return (uint64_t)v2;
}
