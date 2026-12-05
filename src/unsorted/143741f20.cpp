#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143741f20.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140117cd0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140a87450.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144feb630.h"

int32_t class_1465ef380::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143741f20_32 *v1;
    struct s_143741f20_33 *v2;
    uint64_t v3;
    struct s_143741f20_34 *v4;
    struct s_143741f20_35 *v5;
    uint32_t v6;
    struct s_143741f20_36 *v7;

    v1 = (struct s_143741f20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143741f20_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 0 && (v2->f0x10_8 & 3) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144feb630(v2, 0)));
    v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v5 = (struct s_143741f20_35 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), (uint16_t)v3);
    if (v5 != NULL) {
        v6 = (uint32_t)sub_140a875d0(v2);
        if (v6 < v5->f0x78_16) {
            v7 = ((struct s_1402ca950_32 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v6 << 3))));
            if (v7 != NULL) {
                return sub_1402f4220(v7->f0xec_32, ((void *)(v7->f0xf0_64)), this->f0x18_32);
            }
        }
    }
    return 0;
}
