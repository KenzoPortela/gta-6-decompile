#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582fe20.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14582fe20(void)
{
    return sub_14582fe30();
}

uint64_t sub_14582fe30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d13b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d13b8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582fe80());
    }
    return (uint64_t)v1;
}

uint64_t sub_14582fe80(void)
{
    return sub_14582fe90();
}

uint64_t sub_14582fe90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469d1398;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1398)), ((uint64_t)(sub_140a982a0)))));
    }
    return v1;
}
