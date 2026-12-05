#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ded90.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1420ded50.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ef6ee0.h"

int8_t class_14661d9b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ded90_32 *v1;
    struct s_1420ded90_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5, v6;

    v1 = (struct s_1420ded90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1420ded90_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v3) == 0) {
        if ((uint8_t)sub_144e725b0(v3) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144efb010(v1->f0x9c_32) == 0) {
        v4 = 0;
    } else {
        v5 = sub_140082c90(v1, this->f0x18_32, v2);
        if (this->f0x1c_8 != 0) {
            if ((uint32_t)v5 < *(uint32_u *)&g_14abbef40) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        } else if ((uint32_t)v5 != 0) {
            v6 = sub_144dc06d0((uint32_t)v5, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v6 < this->f0x24_32) {
                v4 = 0;
            } else {
                v4 = 1;
                if (this->f0x1d_8 == 0 && (uint32_t)v6 > this->f0x20_32) {
                    v4 = 0;
                }
            }
        } else {
            v4 = 0;
        }
    }
    return v4;
}
