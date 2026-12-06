#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421028a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452340d0.h"

int8_t class_1466463c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1421028a0_32 *v1;
    struct s_145234b10_0 *v2;
    struct s_1421028a0_33 *v3;
    uint16_t v4;
    void *v5;
    uint8_t v6;
    uint64_t v7, v8;
    bool v9;

    v1 = (struct s_1421028a0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145234b10_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1421028a0_33 *)sub_145234b10(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)this->f0x18_64;
    v6 = v3->f0xfa_8;
    v7 = ((uint64_t)v4 << 2) - 4;
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(v5 + v8) == v6;
        v3 = (struct s_1421028a0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v9);
        if (v9) {
            return (uint64_t)v3;
        }
        if (v7 != v8) {
            v8 = v8 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v3;
}
