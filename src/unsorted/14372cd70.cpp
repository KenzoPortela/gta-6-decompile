#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372cd70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14372cd00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"

int32_t class_1464f06f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372cd70_32 *v1;
    uint32_t v2, v10, v12;
    uint64_t v3, v5, v7, v9;
    struct s_14372cd70_33 *v4;
    int32_t v6, v8;
    bool v11;

    v1 = (struct s_14372cd70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144fab120(v2)));
    v4 = (struct s_14372cd70_33 *)sub_144da10f0(v2);
    if (v3 == 0) {
        return 0;
    }
    v5 = v4->f0x3c0_64;
    if ((v5 >> 59) & 1) {
        v6 = v4->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v7 << 2) + 850) << 16 == 0x7b0000) {
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if (!((v5 >> 60) & 1)) {
        return 0;
    }
    v8 = v4->f0x3b8_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = 0;
    for (;;) {
        v10 = (uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v9 << 2) + 850) << 16;
        v11 = v10 == 0x7c0000;
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v11;
        if (v11) {
            return v12;
        }
        if ((uint64_t)((int64_t)v8 - 1) != v9) {
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    return v12;
}
