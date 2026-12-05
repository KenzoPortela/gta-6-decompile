#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd1250.h"
#include "unsorted/140001000.h"
#include "unsorted/1401eb880.h"
#include "unsorted/1412f6600.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"

int8_t class_146344b20::vf21(uint64_t a2)
{
    struct s_141fd1250_32 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_141fd1250_32 *)this->f0x10_64;
    v2 = this->f0xd0_32;
    v3 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    if ((v2 & 0x1fc0000) == 0) {
        if ((*(uint8_t *)(v3 + 99) & 2) == 0) {
            if ((uint8_t)sub_1401eb880(v1, (a2 & 0xffffffffffffff00) | this->f0x23c_8) != 0) {
                *(uint8_t *)(v3 + 98) = 1;
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}
