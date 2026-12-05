#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143768a10.h"
#include "unsorted/1400959d0.h"
#include "unsorted/140095a70.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c6b030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145247960.h"

void class_1465053a0::vf11()
{
    struct s_143768a10_32 *v1;
    uint64_t v2, v3, v4, v5;

    class_146501de0__vf11((struct class_146501de0 *)this);
    v1 = (struct s_143768a10_32 *)this->f0x1b8_64;
    if (v1 != NULL) {
        sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)v1)) + 2128)));
        v2 = v1->f0x858_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x858_64 = 0;
        sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)v1)) + 2112)));
        v3 = v1->f0x848_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144d9c130(((uint64_t)(v1)));
        this->f0x1b8_64 = 0;
    }
    v4 = this->f0x280_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        this->f0x280_64 = 0;
    }
    v5 = this->f0x210_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
        this->f0x210_64 = 0;
    }
    return;
}
