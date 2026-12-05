#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144160470.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1441603a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

struct class_1465adc00 *class_1465adc00::deleting_dtor(uint32_t a2)
{
    struct s_144160470_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;

    v1 = (struct s_144160470_32 *)this->f0x9e0_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x9d4_32 = 0;
    v3 = this->f0x9d8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x9d0_32 = 0;
    this->f0x9d8_64 = 0;
    sub_140424e30(((struct s_1400fbd40_0 *)(((char *)((void *)this)) + 32)));
    v4 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
