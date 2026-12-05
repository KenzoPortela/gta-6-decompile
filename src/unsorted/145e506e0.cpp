#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e506e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14151d600.h"
#include "unsorted/14442b8e0.h"
#include "unsorted/14460ec10.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145311e80.h"

int8_t class_146601250::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e506e0_32 *v1;
    struct s_145e506e0_33 *v2, *v4, *v5, *v6, *v8;
    uint8_t v3;
    struct s_145e506e0_34 *v7;
    uint64_t v9;

    v1 = (struct s_145e506e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145e506e0_33 *)sub_144e6ea20(a2, this->f0x14_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v4 = (struct s_145e506e0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v4 == NULL) {
            v2 = v4;
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v5 = (struct s_145e506e0_33 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v4->f0x650_64)), 442);
        if (v5 == NULL) {
            v2 = v5;
        } else {
            v6 = (struct s_145e506e0_33 *)sub_14151de00(((struct s_14139f5f0_0 *)(v5)));
            if (v6 == NULL) {
                v2 = v6;
            } else {
                v7 = (struct s_145e506e0_34 *)VCALL(v6, 5)(v6);
                v8 = (struct s_145e506e0_33 *)sub_145311e80(v7);
                if ((uint8_t)(uint64_t)v8 != 0) {
                    v9 = sub_144dd0bd0(v7->f0x28_32);
                    v2 = (struct s_145e506e0_33 *)((v9 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v2 == v9));
                    v3 = 1;
                    return (uint8_t)(uint64_t)v2 & v3;
                }
                v2 = v8;
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}
