#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b3000.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14225e160.h"
#include "unsorted/1423895a0.h"
#include "unsorted/1457d2d90.h"

uint64_t sub_1458b3000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146879620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146879620)), ((uint64_t)(sub_142389f80)));
        *(uint64_u *)&g_14687950b = sub_1458b3040();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b3040(void)
{
    return sub_1458b3050();
}

uint64_t sub_1458b3050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146879878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146879878)), ((uint64_t)(sub_142389e80)));
        *(uint64_u *)&g_1468797d3 = sub_1458b30b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b30a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b30a0(void)
{
    return sub_1458b30c0();
}

uint64_t sub_1458b30b0(void)
{
    return sub_1458b3110();
}

uint64_t sub_1458b30c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31678)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b3110(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146879768;
    if (v1 != 0) {
        return v1;
    }
    return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146879768)), ((uint64_t)(sub_142389ed0)))));
}
