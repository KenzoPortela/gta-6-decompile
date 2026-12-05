#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144603260.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14026bae0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140b793c0.h"
#include "unsorted/144603200.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/145073c10.h"
#include "unsorted/1452340d0.h"

int32_t class_146646360::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144603260_32 *v1;
    struct s_144603260_34 *v2;
    uint32_t v3;
    struct s_145234ca0_0 *v4;
    uint64_t v5;
    uint128_t v6;
    struct s_144603260_35 *v7;

    v1 = (struct s_144603260_32 *)sub_144ea4d00();
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 3054) == 1) {
        if ((uint8_t)sub_140b79480(0) != 0 && (v1->f0x130_8 & 8) != 0) {
            return 0;
        }
    }
    v2 = (struct s_144603260_34 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if (this->f0x14_8 != 1) {
        v4 = (struct s_145234ca0_0 *)sub_144dd7540(v3);
        if (v4 == NULL) {
            return 0;
        }
        return sub_145234ca0(v4, 1);
    }
    v5 = sub_144e6ea40(v3);
    if (v5 == 0) {
        return 0;
    }
    v6 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x311ef6be);
    v7 = (struct s_144603260_35 *)sub_144ea4d00();
    return ((uint64_t)v7 & 0xffffffffffffff00) | ((as_f32((uint32_t)v6) >= this->f0x18_f32) & (v7->f0x12c_32 == 1));
}
