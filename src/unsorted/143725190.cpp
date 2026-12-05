#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143725190.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ad270.h"
#include "unsorted/141aea910.h"
#include "unsorted/142de6dc0.h"
#include "unsorted/143725140.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f3530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143725190_32 *v1;
    struct s_143725190_33 *v2;

    v1 = (struct s_143725190_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_143725190_32 *)sub_1401b01d0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143725190_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v1 = (struct s_143725190_32 *)VCALL(v2, 0)(v2, 4);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_143725190_32 *)sub_142de86a0(((void *)(v2->f0xe8_64)), v2->f0xf0_16);
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
