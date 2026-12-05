#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eaf30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144fe0ba0.h"

int8_t class_146606770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eaf30_32 *v1;
    struct s_1420eaf30_33 *v2;
    uint32_t v3;
    struct s_144fe0ba0_0 *v4;
    uint64_t v5, v6;
    uint8_t v7;

    v1 = (struct s_1420eaf30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1420eaf30_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (((v3 != 0) & (((uint8_t)v3 & 1) == 0)) != 0) {
        if (((uint8_t)v3 & 2) == 0) {
            return 0;
        }
    } else {
        v4 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_144fe0ba0(v4, v2->f0x9c_32);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
        if ((((uint8_t)v3 & 2) == 0) ^ (v3 == 0)) {
            return 0;
        }
    }
    v6 = sub_144fe0a80(v1, v2);
    if ((uint8_t)v6 != 0) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    return v7;
}
