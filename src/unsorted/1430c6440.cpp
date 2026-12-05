#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c6440.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140462760.h"
#include "unsorted/140c34a60.h"

void class_1463cc000::vf1()
{
    struct s_1430c6440_32 *v1;
    struct s_1430c6440_33 *v2;
    uint32_t v3, v4;

    sub_140c353c0(((struct s_140813260_0 *)(((char *)((void *)this)) + 16)));
    this->f0x50_32 = 0;
    this->f0x58_32 = 0x3f800000;
    v1 = (struct s_1430c6440_32 *)this->f0x2a0_64;
    if (v1 != NULL) {
        v2 = (struct s_1430c6440_33 *)v1->f0x18_64;
        v3 = v1->f0x10_32;
        v1->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = v2->f0x10_32;
            v2->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        this->f0x2a0_64 = 0;
    }
    this->f0x388_64 = 0;
    this->f0x39c_32 = 0;
    this->f0x340_8 = this->f0x340_8 & 0xfc;
    sub_140c35400(((struct s_140463520_32 *)(this))); return;
}
