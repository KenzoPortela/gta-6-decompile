#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c60910.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140a10bc0.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/141191450.h"
#include "unsorted/1416b49f0.h"
#include "unsorted/144de8000.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_1467068d0::vf16()
{
    struct s_144c60910_32 *v1, *v4;
    uint8_t v2, v3;
    void *v5;
    struct s_14062a410_0 *v6;
    uint64_t local_20;

    v1 = (struct s_144c60910_32 *)this->f0x8_64;
    v2 = v1->f0x245_8;
    if (v2 > 1) {
        v3 = v2;
    } else {
        sub_140629c60(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)));
        v4 = (struct s_144c60910_32 *)this->f0x8_64;
        v3 = v4->f0x245_8;
    }
    if (v3 == 2) {
        if (this->f0xf8_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 248)));
        }
        if (this->f0x108_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 264)));
        }
        if (this->f0x118_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 280)));
        }
        if (this->f0x128_64 != 0) {
            sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 296)));
        }
    }
    sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), ((char *)((void *)this)) + 316);
    v5 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v5)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v5)), &local_20);
        v6 = (struct s_14062a410_0 *)local_20;
        if (v6 != NULL) {
            sub_141191450(((struct s_141191450_0 *)(v6)), this);
            sub_14062a3f0(this, v6); return;
        }
    }
    return;
}
