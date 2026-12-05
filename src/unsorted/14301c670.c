#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301c670.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140613e80.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"

int8_t sub_14301c670(struct s_14301c670_0 *a1, void *a2, uint32_t a3)
{
    struct s_14301c670_32 *v1;
    uint32_t v2;
    uint64_t v3, v9;
    struct s_14301c670_33 *v4;
    struct s_14301c670_34 *v5;
    void *v6;
    uint128_t v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14301c670_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if ((v1->f0x1c_32 >> (a3 & 0x1f)) & 1) {
            return 1;
        }
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_14301c670_33 *)sub_144f1f810(*(uint32_u *)((void *)a1 + v3 + 8));
        if (v4 == NULL) goto continue_b10;
        v5 = (struct s_14301c670_34 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 49);
        if (v5 == NULL || (v5->f0x1c_32 & ((uint32_t)1 << ((uint8_t)a3 & 0x1f))) == 0) goto continue_b10;
        local_98 = *(uint128_t *)a2;
        v6 = (void *)v4->f0x18_64;
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint128_t *)((void *)v4 + 144);
        v8 = local_98;
        local_68 = *(uint128_t *)((void *)v4 + 160);
        local_58 = v7;
        local_78 = v8;
        local_88 = v8;
        if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) goto continue_b10;
        v9 = VCALL(v6, 8)(v6, &local_98, &local_78, &local_88);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_b10:
        v3 = v3 + 4;
    } while ((uint64_t)v2 << 2 != v3);
    return 0;
}
