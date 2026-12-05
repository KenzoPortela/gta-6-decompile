#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420df820.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465fee70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_1420df820_32 *v1;
    uint8_t v2, v4;
    struct s_1420df820_33 *v3;
    uint32_t v5;
    uint64_t v6, v7;

    v1 = (struct s_1420df820_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v3 = (struct s_1420df820_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = (uint8_t)(uint64_t)v3;
        } else {
            v5 = v3->f0x6d8_32;
            v6 = sub_144dd7660(v5, 17);
            if (v5 == 21) {
                v4 = 0;
            } else {
                v7 = sub_144dd7660(v5, 6);
                v4 = (uint8_t)v7 ^ 1;
            }
            rbx = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & v4);
        }
        v2 = (v3 != NULL) & (uint8_t)rbx;
    }
    return v2;
}
