#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aade10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142331c20.h"
#include "unsorted/142331c30.h"
#include "unsorted/145890da0.h"
#include "unsorted/1458d5e00.h"

uint64_t sub_145aade10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468682a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468682a8)), ((uint64_t)(class_1461be7f0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142331c30)), ((uint64_t)(sub_142331c60)), ((uint64_t)(sub_142331c70)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aade70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aade70(void)
{
    return sub_145aade80();
}

uint64_t sub_145aade80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868288)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146868249 = sub_145890da0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5f20());
    }
    return (uint64_t)v1;
}
