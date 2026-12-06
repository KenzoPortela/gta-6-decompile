#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b51240.h"
#include "unsorted/140003c30.h"
#include "unsorted/14180e8a0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f51a90.h"
#include "unsorted/1453fb7b0.h"
#include "unsorted/145862870.h"

uint64_t class_1465c86d0::vf6()
{
    struct s_141b51240_32 *v1;
    uint32_t v2;

    v1 = (struct s_141b51240_32 *)this->f0x8_64;
    if (v1->f0x10_8 != 1) {
        return (uint64_t)v1;
    }
    sub_145862870(this);
    v1 = (struct s_141b51240_32 *)sub_144db7a60(this->f0x10_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b51240_32 *)sub_144dd7540(*(uint32_u *)((void *)v1 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b51240_32 *)sub_1453fb7b0(v1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)((void *)v1 + 156);
        v1 = (struct s_141b51240_32 *)sub_144f51a90(v2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_141b51240_32 *)sub_144e67180(v2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_141b51240_32 *)sub_144ec2d10(v2);
                *(uint32_u *)((void *)v1 + 236) = 0;
                *(uint16_u *)((void *)v1 + 240) = 0;
            }
        }
    }
    return (uint64_t)v1;
}
