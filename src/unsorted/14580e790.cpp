#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580e790.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141585360.h"
#include "unsorted/141a3ee80.h"
#include "unsorted/1446022b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b4e990.h"

uint64_t sub_14580e790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5f700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5f700)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446022b0)), ((uint64_t)(sub_145b4e990)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5f2e1 = sub_141585360();
        *(uint64_u *)&g_146d5f374 = sub_141a3ee80();
        *(uint64_u *)&g_146d5f3d0 = sub_141a3ee80();
        *(uint64_u *)&g_146d5f42c = sub_141a3ee80();
        *(uint64_u *)&g_146d5f488 = sub_141a3ee80();
        *(uint64_u *)&g_146d5f4e4 = sub_141a3ee80();
        *(uint64_u *)&g_146d5f6a0 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
