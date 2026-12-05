#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437421c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1433cfd50.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int8_t class_1465ef9e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437421c0_32 *v1;
    uint32_t v2;
    struct s_1437421c0_33 *v3;
    struct s_1437421c0_35 *v4;
    uint64_t v5;

    v1 = (struct s_1437421c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1437421c0_33 *)sub_144e23bb0(v2);
    if (v3 != NULL) {
        if ((v3->f0x10_8 & 1) != 0) {
            v4 = (struct s_1437421c0_35 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 114);
            if (v4 != NULL) {
                v5 = sub_1433d16e0(((struct s_14050c730_0 *)(v4->f0x630_64)), (uint16_t)v4->f0x6a0_32);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
