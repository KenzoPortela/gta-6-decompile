#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b01820.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/141a3f400.h"
#include "unsorted/1422f91f0.h"
#include "unsorted/14232e340.h"
#include "unsorted/14232e350.h"
#include "unsorted/14232e360.h"
#include "unsorted/1458d5f70.h"

uint64_t sub_145b01820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468689a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468689a8)), ((uint64_t)(class_1461b9f10__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a3f400)), ((uint64_t)(sub_14232e350)), ((uint64_t)(sub_14232e360)));
        *(uint64_u *)&g_1468687bd = sub_145b018a0();
        sub_141293be0(&g_146868825, 0xf45b030d);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5f70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b018a0(void)
{
    return sub_145b018b0();
}

uint64_t sub_145b018b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ab18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ab18)), ((uint64_t)(sub_1422f9210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f9220)), ((uint64_t)(sub_1422f9250)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
