#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420480f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450563d0.h"

int8_t class_1464f6290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420480f0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1420480f0_33 *v4;
    struct s_1420480f0_34 *v5;
    struct s_1420480f0_35 *v6;
    bool v7;
    int32_t v8, v9;

    v1 = (struct s_1420480f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x15_8;
    if (v2 == 0 && this->f0x16_8 != 1) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1420480f0_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if ((uint8_t)sub_144e52850(v3) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14501bf10(v4) == 0) {
            return 0;
        }
    }
    if ((v4->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v5 = (struct s_1420480f0_34 *)v4->f0x898_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1420480f0_35 *)sub_145056860(v5->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    if (v2 == 0) {
        v7 = (int32_t)v6->f0xe0_32 < (int32_t)v6->f0xd4_32;
    } else {
        v8 = v6->f0xd4_32;
        v9 = v6->f0xe0_32;
        if (this->f0x16_8 == 1) {
            return v9 != v8;
        }
        v6 = (struct s_1420480f0_35 *)(uint64_t)(uint32_t)v9;
        v7 = v9 < v8;
    }
    return v7;
}
