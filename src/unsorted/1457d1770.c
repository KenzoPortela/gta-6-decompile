#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d1770.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140260530.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"
#include "unsorted/1452d2e40.h"
#include "unsorted/145535110.h"

int8_t sub_1457d1770(struct s_1457d1770_0 *a1, int32_t a2)
{
    uint32_t v1;
    int32_t v2;
    struct s_1457d1770_32 *v3;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_u *)((void *)a1 + 8);
    sub_145258940(&local_28, &local_30);
    v1 = (uint32_t)sub_145535110(local_30);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14a922c10) + 24);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_1452d2e40(v3->f0x20_8) == 0) {
            v2 = 0;
        } else {
            v2 = a1->f0x20_16;
        }
    }
    return v2 < a2;
}
