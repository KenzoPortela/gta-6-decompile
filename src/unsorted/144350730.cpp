#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144350730.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140057650.h"
#include "unsorted/14016cf50.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1416e9a40.h"
#include "unsorted/1419469d0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144348e90.h"
#include "unsorted/14434a0e0.h"
#include "unsorted/144350800.h"

void sub_144350730(struct s_144350730_0 *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1;

    ((struct class_1465e7900 *)((struct class_1465e7900 *)a1))->vf2(a2);
    v1 = sub_1401b5d70(a1->f0x30_32);
    sub_144350770(a2, (uint32_t)v1); return;
}

struct class_14659e650 *class_1465e79c0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce2140));
}

void sub_144350770(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14434a0e0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_144350800;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    local_48 = v1;
    sub_14016cf50(a1, 0x38dd80f2, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
    return;
}
