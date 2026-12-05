#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589b850.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140765e40.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412bba70.h"
#include "unsorted/141f7aef0.h"
#include "unsorted/141fccb80.h"
#include "unsorted/143804c00.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d96480.h"

uint64_t sub_14589b850(void)
{
    return sub_14589b860();
}

uint64_t sub_14589b860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9eb48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9eb48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1412bba70)), ((uint64_t)(sub_145d96480)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc9cb4 = sub_14589b8e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589b8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14589b8d0(void)
{
    return sub_14589b8f0();
}

uint64_t sub_14589b8e0(void)
{
    return sub_14589b910();
}

uint64_t sub_14589b8f0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146bc9c30;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc9c30)), ((uint64_t)(sub_14067edf0)))));
    }
    return v1;
}

uint64_t sub_14589b910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9ba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc9ba8)), ((uint64_t)(sub_143806280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
