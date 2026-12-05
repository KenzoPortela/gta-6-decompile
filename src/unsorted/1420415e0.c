#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420415e0.h"
#include "unsorted/140003730.h"
#include "unsorted/140114490.h"
#include "unsorted/144ac6b70.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/145126410.h"
#include "unsorted/145203960.h"
#include "unsorted/1452f7410.h"

int32_t class_1464a2fb0__vf74(uint64_t a1, void *a2)
{
    uint32_t v1;
    struct s_1420415e0_33 *v2;
    uint64_t v3;
    struct s_1420415e0_34 *v4;
    struct s_1420415e0_35 *v5;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1420415e0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1452f7410((void *)v2 + 7536) != 0) {
        return 923;
    }
    if (v2->f0x18_32 != 0) {
        return 980;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 138) & 0x10) != 0 || (*(uint8_t *)(v3 + 278) & 0x10) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_145126e40((void *)v2 + 8144) != 0) {
        return 1;
    }
    v4 = (struct s_1420415e0_34 *)sub_144da10f0(v1);
    v5 = (struct s_1420415e0_35 *)sub_145203960(v4->f0x650_64, v4->f0x660_64, 459, 1);
    if (v5 == NULL) {
        return 906;
    }
    if ((uint8_t)sub_144ac6b70(v5->f0x20_64, v5->f0x68_32) == 0) {
        return 906;
    }
    return 1;
}
