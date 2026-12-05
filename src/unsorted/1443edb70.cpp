#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443edb70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140b1e4b0.h"
#include "unsorted/1443eda80.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e6d7e0.h"

int32_t class_14661d2f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443edb70_32 *v1;
    struct s_1443edb70_33 *v2;
    uint32_t v3;
    uint64_t v4, v7, v8;
    uint16_t v5;
    void *v6;
    bool v9;

    v1 = (struct s_1443edb70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443edb70_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xe80_32;
    v4 = sub_140b1e4b0(v3, v2->f0xe84_32);
    v5 = this->f0x20_16;
    if (v5 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == this->f0x14_32);
    }
    v6 = (void *)this->f0x18_64;
    v7 = 0;
    v8 = v3;
    for (;;) {
        v9 = (uint32_t)v4 == *(uint32_u *)(((char *)(v6)) + (v7 << 2));
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)v9;
        if (v9) {
            return v8;
        }
        if ((uint64_t)v5 - 1 != v7) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return v8;
}
