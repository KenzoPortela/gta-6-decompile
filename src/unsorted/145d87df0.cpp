#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d87df0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14031c540.h"
#include "unsorted/1419696a0.h"
#include "unsorted/14370f5c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6380.h"

int8_t class_1464fd3d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d87df0_32 *v1;
    struct s_145d87df0_33 *v2;
    struct s_145d87df0_34 *v3;
    uint64_t v4, v7, v8;
    uint32_t v5;
    void *v6;

    v1 = (struct s_145d87df0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d87df0_33 *)sub_144ef6380(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145d87df0_34 *)v2->f0x40_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v4 == 0) {
        return v3->f0x34_32 != 0;
    }
    v5 = v3->f0x34_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v3->f0x38_64;
    v7 = 0;
    for (;;) {
        v8 = sub_1419696a0(*(uint32_u *)(((char *)(v6)) + v7 + 280), v4);
        if ((uint8_t)v8 != 0) break;
        v7 = v7 + 384;
        if (((uint64_t)v5 << 7) + ((uint64_t)v5 << 8) == v7) {
            return 0;
        }
    }
    return 1;
}
