#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f0870.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1443f07d0.h"
#include "unsorted/144dd7690.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465feed0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1443f0870_32 *v1;
    struct s_1443f0870_33 *v2;
    uint32_t v3, v4, v5, v6;
    struct s_1443f0870_34 *v7;

    v1 = (struct s_1443f0870_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_1443f0870_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x6d8_32;
    v4 = this->f0x14_32;
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (v4 != -1 && v4 == v3) {
        return v5;
    }
    v6 = this->f0x18_32;
    if (v6 != 0) {
        v7 = (struct s_1443f0870_34 *)sub_144dd7690(v3);
        if (v7 != NULL && (v7->f0x28_32 & v6) != 0) {
            return v5;
        }
    }
    return 0;
}
