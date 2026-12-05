#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371e2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140b1f2e0.h"
#include "unsorted/14371e240.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"

int32_t class_1464f5750::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14371e2b0_32 *v1;
    uint64_t v2;
    struct s_14371e2b0_33 *v3;
    struct s_14371e2b0_34 *v4;
    uint32_t v5, v6;
    struct s_140b1f2e0_0 *v7;

    v1 = (struct s_14371e2b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140b1f2e0(v1, this->f0x14_8, 1, this->f0x16_8) != 0) {
        return v2;
    }
    if (this->f0x15_8 != 1) {
        return 0;
    }
    v3 = (struct s_14371e2b0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14371e2b0_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = 0;
    for (;;) {
        v6 = (uint32_t)sub_144db6280(v4->f0x8_64);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v6);
        if (v5 >= v6) {
            return v2;
        }
        v7 = (struct s_140b1f2e0_0 *)sub_144db6390(((char *)((void *)v4)) + 64, v5);
        if (v7 != NULL) {
            if ((uint8_t)sub_140b1f2e0(v7, this->f0x14_8, 1, this->f0x16_8) != 0) {
                return v2;
            }
        }
        v5 = v5 + 1;
    }
}
