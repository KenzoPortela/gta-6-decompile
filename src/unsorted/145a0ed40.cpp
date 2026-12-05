#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0ed40.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c12c40.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141306ac0.h"
#include "unsorted/141513d20.h"
#include "unsorted/141b1d6f0.h"
#include "unsorted/141b37ba0.h"
#include "unsorted/142a43c50.h"
#include "unsorted/142a451f0.h"
#include "unsorted/142a45200.h"
#include "unsorted/142a45210.h"
#include "unsorted/142a45220.h"
#include "unsorted/142a45250.h"
#include "unsorted/142a45260.h"

uint64_t sub_145a0ed40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_20;
    uint64_t local_18;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146973c40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146973c40)), ((uint64_t)(class_14630f7a0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141513d20)), ((uint64_t)(sub_142a451f0)), ((uint64_t)(sub_142a45200)));
        *(uint64_u *)&g_146973aff = sub_145a0ee10();
        *(uint64_u *)&g_146973b9b = sub_145a0ee20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ba0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_18 = 0;
        local_20 = sub_145a0ee30(((uint64_t)(sub_141b1d6f0)), 0, &local_18);
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_20);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0ee10(void)
{
    return sub_145a0ee40();
}

uint64_t sub_145a0ee20(void)
{
    return sub_145a0ef00();
}

int32_t sub_145a0ee30(uint64_t a1, int32_t a2, void *a3)
{
    *(uint64_u *)a3 = a1;
    return a2;
}

uint64_t sub_145a0ee40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146973a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146973a98)), ((uint64_t)(sub_142a45250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a45220)), ((uint64_t)(sub_140c12c40)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a0eea0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0eea0(void)
{
    return sub_145a0eeb0();
}

uint64_t sub_145a0eeb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146973a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146973a68)), ((uint64_t)(sub_142a45260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a45220)), ((uint64_t)(sub_140c12c40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0ef00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146973ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146973ab8)), ((uint64_t)(sub_142a45210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a45220)), ((uint64_t)(sub_140c12c40)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a0eea0());
    }
    return (uint64_t)v1;
}
