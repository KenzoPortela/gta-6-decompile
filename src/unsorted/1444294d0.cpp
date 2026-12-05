#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444294d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140cea900.h"
#include "unsorted/141ca7430.h"
#include "unsorted/1420ecd10.h"
#include "unsorted/142b461b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145d27c10.h"

int8_t class_146602810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444294d0_32 *v1;
    struct s_1444294d0_33 *v2;
    uint32_t v3;
    struct s_1444294d0_34 *v4;
    struct s_140cebb50_0 *v5;
    struct s_142b4d070_0 *v6;
    uint64_t v7;

    v1 = (struct s_1444294d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_1444294d0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_145d27c10(v1, v2) == 0) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 == 0) {
        return 1;
    }
    if (v1->f0x30_8 != 3) {
        return v3 == 1;
    }
    v4 = (struct s_1444294d0_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_140cebb50_0 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v4->f0x668_64)), 298);
        if (v5 != NULL) {
            v6 = (struct s_142b4d070_0 *)sub_141ca7430(v5, v2);
            if (v6 != NULL) {
                v7 = sub_142b4d070(v6);
                return (this->f0x18_32 == 2) ^ (uint8_t)v7;
            }
        }
    }
    return 0;
}
