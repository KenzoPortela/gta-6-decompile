#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556e160.h"
#include "unsorted/140646db0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/145296600.h"

void class_14633ba60::vf3(uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5;
    void *v2;
    uint64_t v4;

    if (a2 != 3) {
        if (a2 != 5) {
            return;
        }
        v1 = this->f0x18_32;
        v2 = ((char *)((void *)this)) + 32;
        if (*(uint16_u *)(((char *)((void *)this)) + (uint64_t)v1 * 48 + 68) > 20) {
            v3 = v1 & 1;
            this->f0x18_32 = v3 ^ 1;
            sub_144dd1b90(((struct s_14003bdc0_0 *)(((char *)(v2)) + v3 * 48)));
            this->f0x80_8 = 0;
            v4 = this->f0x18_32;
        } else {
            v4 = v1;
        }
        sub_145296600(((struct s_14003bdc0_0 *)(((char *)(v2)) + v4 * 48)));
        sub_145296600(((struct s_14003bdc0_0 *)(((char *)(v2)) + (~this->f0x18_32 & 1) * 48))); return;
    }
    if (a3 == 3) {
        v5 = this->f0x18_32 & 1;
        this->f0x18_32 = v5 ^ 1;
        sub_144dd1b90(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + v5 * 48 + 32)));
        this->f0x80_8 = 0;
    }
    return;
}
