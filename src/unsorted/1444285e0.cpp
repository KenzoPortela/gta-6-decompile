#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444285e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040580.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140b1e4b0.h"
#include "unsorted/1444284f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452efd90.h"

int8_t class_146603230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444285e0_32 *v1;
    struct s_1444285e0_33 *v2;
    struct s_1444285e0_34 *v3;
    uint64_t v4, v7, v8;
    uint16_t v5;
    void *v6;
    uint8_t v9;
    bool v10;

    v1 = (struct s_1444285e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444285e0_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444285e0_34 *)sub_1452efd90(v2->f0x48_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_140b1e4b0(v3->f0x58_32, v3->f0x5c_32);
    v5 = this->f0x20_16;
    if (v5 == 0) {
        return (uint32_t)v4 == this->f0x14_32;
    }
    v6 = (void *)this->f0x18_64;
    v7 = (uint64_t)v5 - 1;
    v8 = 0;
    v9 = v4;
    for (;;) {
        v10 = (uint32_t)v4 == *(uint32_u *)(v6 + (v8 << 2));
        v9 = v10;
        if (v10) {
            return v9;
        }
        if (v7 != v8) {
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    return v9;
}
