#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8b440.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/14372a770.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edc710.h"

int8_t class_1464f1710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8b440_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_140140130_0 *v5;
    int64_t v7;
    uint32_t local_14;

    v1 = (struct s_145d8b440_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        return 0;
    }
    if (*(uint32_u *)(sub_144edcaf0(((void *)(v3))) + 12) != 0) {
        return 0;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v4)));
    local_14 = 0;
    if ((uint8_t)sub_140140130(v5, 0x179dc4f9, &local_14) != 0) {
        v6 = local_14;
        if ((uint8_t)sub_144db7770(v6) != 0) {
            v7 = (uint32_t)sub_144dc06c0(v6);
            if ((float)v7 > this->f0x14_f32 * 1000.0f) {
                return 1;
            }
        }
    }
    return 0;
}
