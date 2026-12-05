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
    uint64_t v4, v6, v8;
    struct s_14204c6d0_34 *v5;
    struct s_14204c6d0_35 *v7;

    v1 = (struct s_14204c6d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14204c6d0_33 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v3 != NULL) {
        v4 = sub_1452fec40(v3->f0xd0_32, ((struct class_1463c0040 *)(v3->f0x1e0_64)), 0);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    v5 = (struct s_14204c6d0_34 *)sub_144e23bb0(v2);
    if (v5 == NULL || (v5->f0x10_32 & 0xd) != 1) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144feb630(v5, 0)));
    v7 = (struct s_14204c6d0_35 *)sub_144f1b9b0((uint16_t)v6);
    if (v7 != NULL) {
        v8 = VCALL(v7, 1)(v7, 0xa8d9022d);
        if ((uint8_t)v8 != 0) {
            if (v7->f0xd8_32 == 6) {
                return 1;
            }
        }
    }
    return 0;
}
