#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143719f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/14047ce60.h"
#include "unsorted/143719eb0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144ffa120.h"

int32_t class_1464f7bb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r15;
    struct s_143719f00_32 *v1;
    uint64_t v2;
    struct s_143719f00_33 *v3;
    uint32_t v4, v5;
    struct s_143719f00_34 *v6;
    struct s_144ffa120_0 *v7;
    struct s_143719f00_35 *v8;

    v1 = (struct s_143719f00_32 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        r15 = 0;
        return r15;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v2 == 0) {
        r15 = 0;
        return r15;
    }
    v3 = (struct s_143719f00_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v3 == NULL) {
        r15 = 0;
        return r15;
    }
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)sub_144db6280(v3->f0x8_64);
        r15 = (r15 & 0xffffffffffffff00) | (uint8_t)(v4 < v5);
        if (v4 >= v5) {
            return r15;
        }
        v6 = (struct s_143719f00_34 *)sub_144db6390(((char *)((void *)v3)) + 64, v4);
        if (v6 == NULL) goto continue_b10;
        v7 = (struct s_144ffa120_0 *)sub_144f20050(v6->f0x9c_32);
        if (v7 == NULL) goto continue_b10;
        v8 = (struct s_143719f00_35 *)sub_144ffa120(v7, ((void *)(v2)));
        if (v8 != NULL && (v8->f0x215_8 & 2) != 0 && (int32_t)v8->f0x208_32 <= (int32_t)this->f0x18_32) {
            return r15;
        }
    continue_b10:
        v4 = v4 + 1;
    }
}
