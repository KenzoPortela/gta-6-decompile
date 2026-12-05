#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5c630.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016be90.h"
#include "unsorted/14016cf40.h"
#include "unsorted/140acba60.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1453589d0.h"
#include "unsorted/145358a00.h"

void class_1467236a0::sub_141a5c630(uint32_t a2, struct s_140015390_0 *a3, float a4, uint64_t a5, uint8_t a6)
{
    struct s_140acbb80_1 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140acbb80_1 *)a5;
    v2 = a6;
    v3 = sub_145028490(((struct s_14016dc20_32 *)(this->f0x4b0_64)));
    if (!(a4 > 0.0f)) {
        if ((uint8_t)v3 != 0) {
            this->sub_141a5c700(); return;
        }
        return;
    }
    if ((uint8_t)v3 == 0) {
        this->sub_140acbc80(((char *)((void *)this)) + 1200, 14);
    } else if (v2 == 0) {
        sub_1450283f0(((char *)((void *)this)) + 1200, a3, a2); return;
    }
    sub_140acbb80(((char *)((void *)this)) + 1200, v1);
    sub_1450283f0(((char *)((void *)this)) + 1200, a3, a2); return;
}

void class_1467236a0::sub_141a5c700()
{
    sub_1453589d0(((char *)((void *)this)) + 1200);
    sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)this->f0x604_32 | 0x2deefadd00000000, 2); return;
}
