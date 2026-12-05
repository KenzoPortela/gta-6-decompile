#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a1c40.h"
#include "unsorted/140040120.h"
#include "unsorted/140fca020.h"
#include "unsorted/143789ca0.h"

int32_t class_146505a00::vf12(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_1437a1c40_32 *v5;

    v1 = this->f0x58_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x50_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            v2 = sub_14378c0e0(((void *)(v5->f0x0_64)), v5->f0x8_16, a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (((uint64_t)v1 << 3) - 8 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}
