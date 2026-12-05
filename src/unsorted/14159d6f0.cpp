#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159d6f0.h"
#include "unsorted/140066170.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/1418268c0.h"
#include "unsorted/141fbae20.h"
#include "unsorted/1429d1620.h"
#include "unsorted/143de05b0.h"

void class_146308290::vf10()
{
    uint8_t v1, v2, v3, v4, v5;

    v1 = this->f0x344_8;
    v2 = this->f0x3b0_8;
    ((struct class_14654fca0 *)((struct class_14654fca0 *)this))->vf10();
    if ((v2 & 2) == 0) {
        v3 = this->f0x344_8;
        v4 = this->f0x344_8;
        this->f0x344_8 = v3 == v4 ? v1 : v4;
        sub_1429d18b0(this);
        if (this->f0x344_8 == v1) {
            v5 = this->f0x344_8;
            this->f0x344_8 = v1 == v5 ? v3 : v5;
        }
        sub_1418268c0(((struct s_1418268c0_0 *)(((char *)((void *)this)) + 1064)));
        sub_141fbae20(((struct s_141fbae20_0 *)(((char *)((void *)this)) + 1208)));
        this->f0x3b0_8 = this->f0x3b0_8 | 2;
    }
    return;
}
