#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fab240.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016a100.h"
#include "unsorted/1406d2230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14540c4c0.h"

uint64_t sub_144fab240(struct s_144fab240_0 *a1, struct s_144fab240_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_144e43940_1 *v1;
    struct s_144fab240_32 *v2;
    int32_t v3, v4;
    uint64_t local_20;

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return 0xffffffff00000000;
    }
    v1 = (struct s_144e43940_1 *)a2->f0x38_64;
    if (v1 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return 0xffffffff00000000;
    }
    if ((uint32_t)a3 != 0 && a2->f0x30_8 != 3) {
        a1->f0x0_64 = a3;
        return (uint64_t)v1;
    }
    sub_144e43930(v1, a1);
    if (a2->f0x30_8 == 3) {
        v2 = (struct s_144fab240_32 *)sub_1450f21c0(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = v2->f0x4ac_32 << 28;
            v1 = (struct s_144e43940_1 *)(((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 < 536870913));
        }
        v4 = a4;
    } else {
        v4 = a4;
        v1 = NULL;
    }
    if (v4 < 0 || (uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144e43940_1 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14540c4c0(v1, &local_20, a4);
    v1 = (struct s_144e43940_1 *)local_20;
    a1->f0x0_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
