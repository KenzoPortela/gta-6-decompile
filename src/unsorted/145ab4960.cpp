#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab4960.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a986b0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/141158c00.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141306ac0.h"
#include "unsorted/1417ac600.h"
#include "unsorted/141fa9230.h"
#include "unsorted/14224a8a0.h"
#include "unsorted/142cde2a0.h"
#include "unsorted/142e58dc0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457d9f70.h"
#include "unsorted/145a88dd0.h"

uint64_t sub_145ab4960(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f7150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f7150)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cde2a0)), ((uint64_t)(sub_145a88dd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469f6f81 = sub_1417ac600();
        *(uint64_u *)&g_1469f6fdd = sub_145ab4a20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141158c00());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1457d9f70(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab4a20(void)
{
    return sub_145ab4a30();
}

uint64_t sub_145ab4a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3fd90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3fd90)), ((uint64_t)(sub_142e58dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
