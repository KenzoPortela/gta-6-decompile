#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c5060.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141589d40.h"
#include "unsorted/14383a400.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465c6840::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1420c5060_32 *v2;
    uint64_t v6;

    if (this->f0x10_32 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1420c5060_32 *)sub_144e6ea00(a2, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = this->f0x10_32;
        v4 = v2->f0x9c_32;
        v5 = v3 != 3 ? (uint32_t)(v3 == 2) : 2;
        if (this->f0x14_8 == 1) {
            v6 = sub_14383a400(v4);
        } else {
            v6 = sub_14158dd30(v4);
        }
        v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint32_t)v6);
    }
    return v1;
}
