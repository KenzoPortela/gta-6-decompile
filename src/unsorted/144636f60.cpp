#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144636f60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140439a60.h"
#include "unsorted/140a10c00.h"
#include "unsorted/1412f1610.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eda0b0.h"

void class_146660100::vf12()
{
    uint32_t v1;
    struct s_144636f60_33 *v2;
    struct s_144636f60_34 *v3;
    struct s_144636f60_35 *v4;

    if ((this->f0xd0_32 & 0x1fc0000) != 0x240000) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_144636f60_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144636f60_34 *)sub_140a111f0(v2->f0x14c_32, ((void *)(v2->f0x150_64)), 0xd691ed3a);
    if (v3 != NULL) {
        v4 = (struct s_144636f60_35 *)sub_144eda700(v1);
        if (v4 != NULL && (*(uint8_t *)(((char *)((void *)v4)) + (int64_t)(int32_t)v4->f0xfaa0_32 * 1744 + 0xfaff) & 2) != 0) {
            sub_1412f1610(v2, 0xd691ed3a);
            v4->f0x600_64 = v3->f0x38_64;
        }
    }
    return;
}
