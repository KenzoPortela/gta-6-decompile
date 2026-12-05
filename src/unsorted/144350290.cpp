#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144350290.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140057650.h"
#include "unsorted/14016cf50.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1416e9a40.h"
#include "unsorted/1419469d0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144348e90.h"
#include "unsorted/144350340.h"

void sub_144350290(struct s_144350290_0 *a1, struct s_1440ab850_0 *a2)
{
    ((struct class_1465e7900 *)((struct class_1465e7900 *)a1))->vf2(a2);
    sub_1443502d0(a2, a1->f0x30_32); return;
}

struct class_14659e650 *class_1465e7a00__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce2218));
}

void sub_1443502d0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144350340;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x692a5a3c, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}
