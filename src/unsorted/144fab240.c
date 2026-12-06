#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fab240.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016a100.h"
#include "unsorted/1406d2230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14540c4c0.h"

void sub_144fab240(struct s_144fab240_0 *a1, struct s_144fab240_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_144e43940_1 *v1;
    struct s_144fab240_32 *v2;
    uint8_t v3;
    int32_t v4, v5;
    struct s_144e25a70_0 *v6;
    uint64_t local_20;

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v1 = (struct s_144e43940_1 *)a2->f0x38_64;
    if (v1 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    if ((uint32_t)a3 != 0 && a2->f0x30_8 != 3) {
        a1->f0x0_64 = a3;
        return;
    }
    sub_144e43930(v1, a1);
    if (a2->f0x30_8 == 3) {
        v2 = (struct s_144fab240_32 *)sub_1450f21c0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = v2->f0x4ac_32 << 28;
            v3 = v4 < 536870913;
        }
        v5 = a4;
    } else {
        v5 = a4;
        v3 = 0;
    }
    if (v5 < 0 || v3 != 0) {
        return;
    }
    v6 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
    if (v6 == NULL) {
        return;
    }
    sub_14540c4c0(v6, &local_20, a4);
    a1->f0x0_64 = local_20;
    return;
}
