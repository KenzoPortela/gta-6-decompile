#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460ec10.h"
#include "unsorted/140001000.h"
#include "unsorted/140073530.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14315d8b0.h"
#include "unsorted/14460eb80.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1451036c0.h"
#include "unsorted/14520b510.h"

int8_t class_14664b7f0::vf4()
{
    struct s_14460ec10_32 *v1;
    struct s_14460ec10_33 *v2;
    uint8_t v3;
    struct s_144f3ea40_0 *v4;
    uint8_t local_28[16];
    uint8_t local_18[8];

    v1 = (struct s_14460ec10_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_14460ec10_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v4 = (struct s_144f3ea40_0 *)v2->f0x650_64;
        v2 = (struct s_14460ec10_33 *)sub_144f3ea40(v4, 1);
        if (v2 == NULL) {
            v2 = (struct s_14460ec10_33 *)sub_144f3ea40(v4, 141);
            if (v2 == NULL) {
                v3 = 0;
                return (uint8_t)(uint64_t)v2 & v3;
            }
        }
        VCALL(v2, 82)(v2, local_18);
        sub_140073530(((struct class_14670d520 *)(local_28)), *(uint32_u *)local_18, *(uint32_u *)&local_18[4]);
        v2 = (struct s_14460ec10_33 *)sub_144da3550(*(uint64_u *)&local_28[8]);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_14460ec10_33 *)sub_1451036c0(((struct class_14670d520 *)(local_28)));
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_14460ec10_33 *)sub_14315d8b0(((struct s_140014c20_0 *)(local_28)), this->f0x10_32);
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}
