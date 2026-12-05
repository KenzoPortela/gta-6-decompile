#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f5b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14308a8b0.h"
#include "unsorted/1443f5b10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int32_t class_14661a290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f5b60_32 *v1;
    uint32_t v2, v4;
    struct s_1443f5b60_33 *v3;
    uint16_t v5;

    v1 = (struct s_1443f5b60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443f5b60_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x530_64;
        if (this->f0x14_8 != 1) {
            v5 = 266;
        } else {
            v5 = 274;
        }
        v2 = lshr32(v4, (uint8_t)v5) & (shl32(1, (uint8_t)(v5 >> 8)) - 1);
    }
    return v2;
}
