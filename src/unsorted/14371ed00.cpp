#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371ed00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/142df06d0.h"
#include "unsorted/14371ec90.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

int8_t class_1464f5390::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ed00_32 *v1;
    struct s_140d6ced0_0 *v2;
    uint64_t v3, v4;
    int32_t v5;

    v1 = (struct s_14371ed00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140d6ced0_0 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140d6ced0(v2, this->f0x14_8);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
            v4 = sub_142df06d0(v2, this->f0x14_8);
            v5 = this->f0x1c_32;
            return ((int32_t)v4 >= (int32_t)this->f0x18_32) & (((int32_t)v4 <= v5) | (v5 < 0));
        }
    }
    return 0;
}
