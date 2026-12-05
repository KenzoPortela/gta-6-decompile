#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b5aea0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140979ff0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/1410424f0.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141306ac0.h"
#include "unsorted/141585360.h"
#include "unsorted/1422d2be0.h"
#include "unsorted/1445ff910.h"
#include "unsorted/144618600.h"
#include "unsorted/144618610.h"
#include "unsorted/144618640.h"
#include "unsorted/14574f970.h"
#include "unsorted/14576efb0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14587e0c0.h"
#include "unsorted/145a82810.h"

uint64_t sub_145b5aea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6bf48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6bf48)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff910)), ((uint64_t)(sub_145a82810)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6bde9 = sub_141585360();
        *(uint64_u *)&g_146d6be45 = sub_145b5af30();
        *(uint64_u *)&g_146d6bee1 = sub_14587e0d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b5af30(void)
{
    return sub_145b5af40();
}

uint64_t sub_145b5af40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d434e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d434e0)), ((uint64_t)(sub_144618600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618610)), ((uint64_t)(sub_144618640)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d434a4 = sub_14576efb0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
