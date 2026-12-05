#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f9f870.h"
#include "unsorted/140007210.h"
#include "unsorted/1406ec9c0.h"
#include "unsorted/144f9f8d0.h"
#include "unsorted/144f9f8e0.h"

void class_14659e8a0::vf2(uint64_t a2, uint64_t a3)
{
    struct s_144f9f870_32 *v1;
    struct s_144f9f870_33 *v2;
    uint32_t v3;
    void *v4;

    if ((uint8_t)this->vf5() == 0) {
        v1 = (struct s_144f9f870_32 *)this->f0x30_64;
        v2 = (struct s_144f9f870_33 *)this->f0x38_64;
        v3 = this->f0x40_32 + 1;
        for (;;) {
            this->f0x40_32 = v3;
            if ((uint8_t)this->vf5() != 0) break;
            v4 = *(ptr_u *)(v2->f0x0_64 + 8);
            if ((uint8_t)sub_144f9f8e0(v1->f0x8_64, *(uint8_t *)(((char *)(v4)) + 28), (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + 29), v2->f0x8_64, v3) != 0) {
                v3 = v3 + 1;
                a3 = __clobbered_r8;
            } else {
                break;
            }
        }
    }
    return;
}
