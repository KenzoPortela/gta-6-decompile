#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d6b70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c212b0.h"
#include "unsorted/140c212c0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143789ca0.h"
#include "unsorted/1437a0140.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b4bd90.h"

uint64_t sub_1458d6b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbcc00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbcc00)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a0140)), ((uint64_t)(sub_145b4bd90)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d6bd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d6bd0(void)
{
    return sub_1458d6be0();
}

uint64_t sub_1458d6be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc2930)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d6c20());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d6c20(void)
{
    return sub_1458d6c30();
}

uint64_t sub_1458d6c30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146bc2828;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc2828)), ((uint64_t)(class_1463985b0__vf23)))));
    }
    return v1;
}
