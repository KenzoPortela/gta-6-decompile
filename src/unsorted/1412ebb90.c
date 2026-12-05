#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412ebb90.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/142e8bf50.h"
#include "unsorted/1437a2fe0.h"
#include "unsorted/144eda0b0.h"

void sub_1412ebb90(struct s_1412ebb90_0 *a1, struct s_1412ebb90_1 *a2, void *a3, struct s_1412ebb90_3 *a4)
{
    bool v1;
    struct s_1412ebb90_32 *v2;
    struct s_1412ebb90_34 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    if (a1 == NULL) {
        return;
    }
    v1 = a4 == NULL;
    local_39 = v1;
    sub_1437a2fe0(&local_34, a1, a2, a4, &local_39);
    v2 = (struct s_1412ebb90_32 *)sub_1404502a0(local_34);
    if (v2 == NULL) {
        return;
    }
    local_38 = 0;
    if (v1) {
        v3 = (struct s_1412ebb90_34 *)sub_144eda700(a1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x10c90_32;
            local_38 = v5;
            v4 = v5;
        }
    } else {
        v6 = *(uint32_u *)(sub_1400230a0((void *)a4 + 16) + 44);
        local_38 = v6;
        local_39 = local_39 | (a4->f0xc_32 != *(uint32_u *)a3);
        v4 = v6;
    }
    if (local_39 != 1) {
        return;
    }
    sub_1404500b0(v2->f0x0_64, v2->f0x8_64, &local_38, a3, a4);
    if (a2 == NULL || a2->f0x30_8 != 3) {
        a2 = NULL;
    }
    sub_142e8bf50(v2, v4, a1, a2);
    return;
}
