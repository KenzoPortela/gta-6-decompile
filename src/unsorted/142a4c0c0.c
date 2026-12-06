#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4c0c0.h"
#include "unsorted/140229980.h"
#include "unsorted/140502de0.h"
#include "unsorted/1416c32b0.h"
#include "unsorted/1419788d0.h"
#include "unsorted/142a46ec0.h"

int8_t class_146319040__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4c180(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319040__vf1(uint64_t a1, void *a2)
{
    sub_142a4c180(a2);
    return a2;
}

int32_t class_146319040__vf4(void)
{
    return *(uint32_u *)&g_147bc7d10;
}

int32_t class_146319040__vf7(uint64_t a1, struct s_142a4c120_1 *a2)
{
    return sub_1419788d0(*(uint64_u *)&g_147bc7e58 + 1368, a2->f0x140_32);
}

void class_146319040__vf8(uint64_t a1, struct s_142a4c140_1 *a2, uint64_t a3, uint8_t a4)
{
    if (a4 == 0) {
        return;
    }
    sub_1416c3360(*(uint64_u *)&g_147bc7e58 + 1368, a2->f0x140_32); return;
}

uint64_t class_146319040__vf11(uint64_t a1, struct s_142a4c160_1 *a2)
{
    return sub_1416c3360(*(uint64_u *)&g_147bc7e58 + 1368, a2->f0x140_32);
}

void sub_142a4c180(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f870;
    return;
}
