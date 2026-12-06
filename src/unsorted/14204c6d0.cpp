#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204c6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140117cd0.h"
#include "unsorted/14050e400.h"
#include "unsorted/140e7be90.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144feb630.h"
#include "unsorted/1452fec40.h"

int8_t class_1465ee3c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204c6d0_32 *v1;
    uint32_t v2;
    struct s_14204c6d0_33 *v3;
    uint64_t v4, v7, v9;
    uint8_t v5;
    struct s_14204c6d0_34 *v6;
    struct s_14204c6d0_35 *v8;

    v1 = (struct s_14204c6d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14204c6d0_33 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v3 != NULL) {
        v4 = sub_1452fec40(v3->f0xd0_32, v3->f0x1e0_64, 0);
        v5 = 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    }
    v6 = (struct s_14204c6d0_34 *)sub_144e23bb0(v2);
    if (v6 == NULL || (v6->f0x10_32 & 0xd) != 1) {
        return 0;
    }
    v7 = sub_144feb630(v6, 0);
    v8 = (struct s_14204c6d0_35 *)sub_144f1b9b0((uint16_t)v7);
    if (v8 != NULL) {
        v9 = VCALL(v8, 1)(v8, 0xa8d9022d);
        if ((uint8_t)v9 != 0) {
            v5 = 1;
            if (v8->f0xd8_32 == 6) {
                return v5;
            }
        }
    }
    return 0;
}
