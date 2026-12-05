#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a89e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a0b0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1436307b0.h"
#include "unsorted/14364c880.h"

uint64_t sub_1458a89e0(void)
{
    return sub_1458a89f0();
}

uint64_t sub_1458a89f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68b20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68b20)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_146b68ae1 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a8a40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a8a40(void)
{
    return sub_1458a8a50();
}

uint64_t sub_1458a8a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b674c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b674c0)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_146b67483 = sub_1458a8a90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a8a90(void)
{
    return sub_1458a8aa0();
}

uint64_t sub_1458a8aa0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b67440;
    if (v1 != 0) {
        return v1;
    }
    return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67440)), ((uint64_t)(sub_140979f70)))));
}
