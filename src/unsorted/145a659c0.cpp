#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a659c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141306ac0.h"
#include "unsorted/141f7a640.h"
#include "unsorted/14222dd10.h"
#include "unsorted/14224a040.h"
#include "unsorted/1424a1250.h"
#include "unsorted/1424a1260.h"
#include "unsorted/1424a1270.h"
#include "unsorted/1424a12f0.h"
#include "unsorted/1424a1300.h"
#include "unsorted/1424a1330.h"
#include "unsorted/1424a1340.h"
#include "unsorted/1424a1350.h"

uint64_t sub_145a659c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a2a38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a2a38)), ((uint64_t)(sub_1424a1250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_1424a1260)));
        *(uint64_u *)&g_1468a29b7 = sub_145a65a60();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a65a70(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65a60(void)
{
    return sub_145a65a80();
}

void sub_145a65a70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1424a1270;
    return;
}

uint64_t sub_145a65a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a2930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a2930)), ((uint64_t)(sub_1424a12f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1300)), ((uint64_t)(sub_1424a1330)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_1468a28b3 = sub_145a65ae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65ae0(void)
{
    return sub_145a65af0();
}

uint64_t sub_145a65af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a25f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a25f8)), ((uint64_t)(sub_1424a1340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1350)), ((uint64_t)(sub_141f7a640)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
