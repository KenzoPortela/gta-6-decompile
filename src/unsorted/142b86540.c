#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b86540.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140193d70.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452c8460.h"

int8_t sub_142b86540(struct s_142b86540_0 *a1, struct s_145105fd0_1 *a2)
{
    uint64_t v1;
    struct s_142b86540_32 *v2;
    uint16_t v3, v4;
    uint8_t local_20[8];

    v1 = sub_1452c8460(a2);
    sub_144e25ab0(a1->f0x0_64, local_20, (uint32_t)v1);
    if (*(uint32_u *)local_20 == 0) {
        return 1;
    }
    v2 = (struct s_142b86540_32 *)a1->f0x0_64;
    v3 = (uint16_t)sub_140193d70(v2, *(uint64_u *)local_20, 1);
    if (v3 == 0xffff) {
        return 1;
    }
    v4 = *(uint16_u *)(*(uint64_u *)(v2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v3 * 5) << 4) + 72);
    if (v4 != 0xffff && (*(uint16_u *)a1->f0x8_64 == v4 || *(uint16_u *)a1->f0x10_64 == v4)) {
        sub_1409d7840(a1->f0x18_64, a2);
    }
    return 1;
}
