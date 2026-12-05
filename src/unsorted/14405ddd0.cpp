#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405ddd0.h"
#include "unsorted/140007210.h"
#include "unsorted/140087040.h"
#include "unsorted/1411a1c30.h"
#include "unsorted/14405ded0.h"

void class_1465a1900::vf2(uint64_t a2, uint64_t a3)
{
    struct s_14405ddd0_32 *v1;
    struct s_14405ddd0_33 *v2;
    uint32_t v3;
    void *v4;

    if ((uint8_t)this->vf4() == 0) {
        v1 = (struct s_14405ddd0_32 *)this->f0x30_64;
        v2 = (struct s_14405ddd0_33 *)this->f0x38_64;
        v3 = this->f0x40_32 + 1;
        for (;;) {
            this->f0x40_32 = v3;
            if ((uint8_t)this->vf4() != 0) break;
            v4 = *(ptr_u *)(v2->f0x0_64 + 8);
            if ((uint8_t)sub_144060300(v1->f0x8_64, *(uint8_t *)(((char *)(v4)) + 28), (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + 29), v2->f0x8_64, v3) != 0) {
                v3 = v3 + 1;
                a3 = __clobbered_r8;
            } else {
                break;
            }
        }
    }
    return;
}
