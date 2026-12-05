#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f4130.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1434f41b0.h"
#include "unsorted/1434f4220.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14546c910.h"

int32_t class_146415e10::vf200()
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_1434f41b0(((struct s_1400016d0_33 *)(this->f0x10_64))))) + 156);
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3651) & 0x10) == 0) {
        if ((*(uint8_t *)(sub_144fa1860(v1) + 3681) & 4) == 0) {
            this->f0x41e_8 = 0;
            return 0;
        }
    }
    if ((uint8_t)sub_1434f4220(((struct class_146413570 *)(this)), 0, 1) == 0) {
        this->f0x41e_8 = 0;
        return 0;
    }
    this->f0x41e_8 = 1;
    sub_14546c910(((struct s_1401774e0_36 *)(this)), 20);
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
