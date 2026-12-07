#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14128a150.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14099ada0.h"
#include "unsorted/14128a220.h"
#include "unsorted/142dc5fd0.h"
#include "unsorted/142dc6080.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455ba040.h"

void class_1463786a0::sub_14128a150(uint32_t a2)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = sub_144e6ea40(a2);
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_21 = 255;
        sub_14128a220(v2, 0xafed9921, ((uint64_t)(sub_142dc5fd0)), this, ((uint64_t)(&local_21)));
        local_22 = 255;
        sub_14128a220(v2, 0x70fad7ec, ((uint64_t)(sub_142dc5fd0)), this, ((uint64_t)(&local_22)));
        local_23 = 255;
        sub_14128a220(v2, 0x1093eba, ((uint64_t)(sub_142dc6080)), this, ((uint64_t)(&local_23)));
        local_24 = 255;
        sub_14128a220(v2, 0x8cfa884c, ((uint64_t)(sub_142dc5fd0)), this, ((uint64_t)(&local_24)));
        this->f0x1626_8 = this->f0x1626_8 & 0xef;
    }
    return;
}
