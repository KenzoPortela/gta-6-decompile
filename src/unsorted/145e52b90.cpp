#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e52b90.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141bf4540.h"

void sub_145e52b90(void *a1, int32_t a2)
{
    struct class_1463bbf80 *v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint32_t local_68;
    uint8_t local_60;
    uint8_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint8_t local_38[24];

    if (((a2 != -1) & (a2 < 1)) != 0) {
        return;
    }
    v1 = (struct class_1463bbf80 *)sub_14130ca10();
    if (v1 == NULL) {
        v2 = *(uint128_u *)a1;
        local_68 = 0;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        v3 = (uint64_t)local_38;
        v1 = NULL;
        v4 = 0;
    } else {
        ((struct class_1463bbf80 *)(v1))->ctor((uint32_t)a2, 0, 1, a2 == -1);
        v2 = *(uint128_u *)a1;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        v3 = (uint64_t)local_38;
        v4 = 0;
    }
    *(uint128_t *)v3 = v2;
    sub_141a5f680(((struct s_141322e40_0 *)(v3)), ((struct s_1400016d0_33 *)(v1)), 180, v4, local_68, __noarg, local_58, local_50, local_48);
    return;
}
